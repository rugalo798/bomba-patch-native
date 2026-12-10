#!/usr/bin/env python3
"""Register a mid-function guest entry in an already generated recompiled function.

The PS2Recomp output only creates labels for intra-function branch targets, so
indirect calls that land inside another function (state-machine tables, callbacks)
are missing from each function's pc dispatch switch. This tool adds:

  * a `case 0xADDRu: goto label_ADDR;` to the owner function switch,
  * a `label_ADDR:` before the instruction comment,
  * a slot assignment in custom_entry_overrides.cpp.

Usage: register_mid_entry.py 0x16a208 [0x16a900 ...]
"""

import re
import sys
import pathlib

ROOT = pathlib.Path(__file__).resolve().parent.parent
RUNNER = ROOT / "engine/ps2xRuntime/src/runner"
OVERRIDES = RUNNER / "custom_entry_overrides.cpp"
TABLE_BASE = 0x100008


def find_owner(addr: int):
    needle = f"// 0x{addr:x}:"
    for path in RUNNER.glob("*.cpp"):
        if path.name in ("custom_entry_overrides.cpp", "register_functions.cpp"):
            continue
        text = path.read_text(errors="surrogateescape")
        if needle in text:
            return path, text
    return None, None


def register(addr: int) -> bool:
    path, text = find_owner(addr)
    if path is None:
        print(f"0x{addr:08x}: owner not found")
        return False

    case = f"case 0x{addr:x}u: goto label_{addr:x};"
    label = f"label_{addr:x}:"
    comment = f"// 0x{addr:x}:"
    changed = False

    if case not in text:
        m = re.search(r"switch \(ctx->pc\) \{\n", text)
        if not m:
            print(f"0x{addr:08x}: no pc switch in {path.name}")
            return False
        text = text[: m.end()] + "        " + case + "\n" + text[m.end() :]
        changed = True

    if label not in text:
        idx = text.find(comment)
        if idx < 0:
            print(f"0x{addr:08x}: comment vanished in {path.name}")
            return False
        line_start = text.rfind("\n", 0, idx) + 1
        text = text[:line_start] + label + "\n" + text[line_start:]
        changed = True

    if changed:
        path.write_text(text)

    func = path.stem
    slot = (addr - TABLE_BASE) // 4
    overrides = OVERRIDES.read_text()
    marker = "        // BEGIN AUTO-GENERATED ENTRIES\n"
    line = f"        g_ps2RecompiledFunctionTable[{slot}] = {func}; // 0x{addr:x} (mid-function entry)\n"
    if line not in overrides:
        if marker not in overrides:
            print("custom_entry_overrides.cpp: marker not found")
            return False
        overrides = overrides.replace(marker, marker + line, 1)
        OVERRIDES.write_text(overrides)
        changed = True

    print(f"0x{addr:08x}: {'registered via ' + path.name if changed else 'already registered'}")
    return True


def main():
    if len(sys.argv) < 2:
        print(__doc__)
        return 1
    ok = True
    for arg in sys.argv[1:]:
        try:
            addr = int(arg, 0)
        except ValueError:
            print(f"invalid address: {arg}")
            ok = False
            continue
        ok = register(addr) and ok
    return 0 if ok else 1


if __name__ == "__main__":
    raise SystemExit(main())
