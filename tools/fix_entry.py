#!/usr/bin/env python3
"""Register missing guest entry points in the generated recompiled runner.

The recompiler emits one C++ function per analyzer function. Some real guest
entry points (vtable slots, callback tables) land in the middle of an emitted
function. The runtime dispatches those addresses through
g_ps2RecompiledFunctionTable, so each one needs a table slot plus a switch
case/label in the generated function.

Usage:
    tools/fix_entry.py 0x134a50 [0x1424d0 ...] [--dry-run]
"""

from __future__ import annotations

import argparse
import re
import sys
from pathlib import Path

PROJECT = Path(__file__).resolve().parent.parent
RUNNER = PROJECT / "engine/ps2xRuntime/src/runner"
REGISTER = RUNNER / "register_functions.cpp"
OVERRIDES = RUNNER / "custom_entry_overrides.cpp"
TABLE_BASE = 0x100008
OVERRIDE_BEGIN = "        // BEGIN AUTO-GENERATED ENTRIES"
OVERRIDE_END = "        // END AUTO-GENERATED ENTRIES"

HEADER_RE = re.compile(
    r"// Function: (\S+)\n// Address: 0x([0-9a-fA-F]+) - 0x([0-9a-fA-F]+)"
)


def build_index() -> list[tuple[int, int, str, Path, str]]:
    entries = []
    for path in RUNNER.glob("*.cpp"):
        if path.name == "register_functions.cpp":
            continue
        head = None
        with path.open(errors="ignore") as fh:
            head = fh.read(400)
        m = HEADER_RE.search(head)
        if not m:
            continue
        entries.append(
            (
                int(m.group(2), 16),
                int(m.group(3), 16),
                m.group(1),
                path,
                m.group(0),
            )
        )
    entries.sort(key=lambda item: item[0])
    return entries


def table_index(address: int) -> int:
    if (address - TABLE_BASE) % 4 != 0:
        raise ValueError(f"0x{address:x} is not 4-byte aligned")
    return (address - TABLE_BASE) // 4


def add_table_entry(text: str, address: int, function: str, dry_run: bool) -> str:
    index = table_index(address)
    pattern = re.compile(
        rf"^\s*g_ps2RecompiledFunctionTable\[{index}\]\s*=\s*{re.escape(function)};.*$",
        re.MULTILINE,
    )
    if pattern.search(text):
        print(f"  table: entry {index} already present")
        return text

    same_fn = list(
        re.finditer(
            rf"^\s*g_ps2RecompiledFunctionTable\[\d+\]\s*=\s*{re.escape(function)};.*$",
            text,
            re.MULTILINE,
        )
    )
    line = (
        f"        g_ps2RecompiledFunctionTable[{index}] = {function}; "
        f"// 0x{address:x}"
    )
    if same_fn:
        last = same_fn[-1]
        insert_at = last.end()
        text = text[:insert_at] + "\n" + line + text[insert_at:]
    else:
        ctor = text.find("GeneratedFunctionTableInitializer()")
        brace = text.find("{", ctor)
        if ctor < 0 or brace < 0:
            raise RuntimeError("function table initializer not found")
        insert_at = text.find("\n", brace) + 1
        text = text[:insert_at] + line + "\n" + text[insert_at:]
    print(f"  table: added entry {index} -> {function}")
    return text


def add_override_entry(address: int, function: str, dry_run: bool) -> None:
    text = OVERRIDES.read_text()
    index = table_index(address)
    line = f"        g_ps2RecompiledFunctionTable[{index}] = {function}; // 0x{address:x}"
    if re.search(rf"^\s*g_ps2RecompiledFunctionTable\[{index}\]\s*=", text, re.MULTILINE):
        print(f"  table: override {index} already present")
        return
    if OVERRIDE_BEGIN not in text or OVERRIDE_END not in text:
        raise RuntimeError("override marker block not found")
    text = text.replace(OVERRIDE_BEGIN, OVERRIDE_BEGIN + "\n" + line, 1)
    if not dry_run:
        OVERRIDES.write_text(text)
    print(f"  table: override entry {index} -> {function}")


def add_switch_case(text: str, address: int, dry_run: bool) -> str:
    label = f"label_{address:x}"
    case_re = re.compile(
        rf"^\s*case\s+0x{address:x}u\s*:\s*goto\s+{label};", re.IGNORECASE | re.MULTILINE
    )
    if case_re.search(text):
        print(f"  switch: case 0x{address:x} already present")
        return text

    start = text.find("switch (ctx->pc)")
    if start < 0:
        raise RuntimeError("switch (ctx->pc) not found")
    brace = text.find("{", start)
    end = text.find("default: break;", brace)
    if brace < 0 or end < 0:
        raise RuntimeError("switch body not found")
    insert_at = text.rfind("\n", brace, end) + 1
    indent = "        "
    text = text[:insert_at] + f"{indent}case 0x{address:x}u: goto {label};\n" + text[insert_at:]
    print(f"  switch: added case 0x{address:x}")
    return text


def add_label(text: str, address: int, dry_run: bool) -> str:
    label = f"label_{address:x}"
    label_re = re.compile(rf"^{re.escape(label)}:\s*$", re.MULTILINE)
    if label_re.search(text):
        print(f"  label: {label} already present")
        return text

    comment_re = re.compile(
        rf"^(\s*)//\s*0x{address:x}:\s*(.*)$", re.IGNORECASE | re.MULTILINE
    )
    matches = list(comment_re.finditer(text))
    if not matches:
        raise RuntimeError(f"instruction comment for 0x{address:x} not found")
    m = matches[0]
    if "delay slot" in m.group(2).lower():
        raise RuntimeError(f"0x{address:x} is a delay slot; refusing to create entry")
    insert_at = m.start()
    text = text[:insert_at] + f"{label}:\n" + text[insert_at:]
    print(f"  label: added {label}")
    return text


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("addresses", nargs="+", help="guest entry addresses, e.g. 0x134a50")
    parser.add_argument("--dry-run", action="store_true")
    args = parser.parse_args()

    addresses = [int(value, 0) for value in args.addresses]
    index = build_index()
    known_register = REGISTER.read_text()
    known_overrides = OVERRIDES.read_text()

    for address in addresses:
        print(f"[0x{address:x}]")
        candidates = [item for item in index if item[0] <= address < item[1]]
        if not candidates:
            print(f"  ERROR: no generated function contains 0x{address:x}", file=sys.stderr)
            return 1
        start, end, function, path, _ = candidates[0]
        symbol = f"{function}_0x{start:x}"
        print(f"  function: {function} ({path.name}) 0x{start:x}-0x{end:x}")

        slot = table_index(address)
        known = known_register + "\n" + known_overrides
        if re.search(rf"^\s*g_ps2RecompiledFunctionTable\[{slot}\]\s*=", known, re.MULTILINE):
            print(f"  table: slot {slot} already present")
        else:
            add_override_entry(address, symbol, args.dry_run)

        if address == start:
            print("  function start: table entry only")
            continue

        text = path.read_text()
        text = add_switch_case(text, address, args.dry_run)
        text = add_label(text, address, args.dry_run)
        if not args.dry_run:
            path.write_text(text)

    return 0


if __name__ == "__main__":
    raise SystemExit(main())
