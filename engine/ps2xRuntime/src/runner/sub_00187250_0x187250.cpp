#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00187250
// Address: 0x187250 - 0x1873b0
void sub_00187250_0x187250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00187250_0x187250");
#endif

    switch (ctx->pc) {
        case 0x187280u: goto label_187280;
        case 0x187288u: goto label_187288;
        case 0x187290u: goto label_187290;
        case 0x1872b8u: goto label_1872b8;
        case 0x1872c0u: goto label_1872c0;
        case 0x1872c8u: goto label_1872c8;
        case 0x1872d0u: goto label_1872d0;
        case 0x1872d8u: goto label_1872d8;
        case 0x1872e0u: goto label_1872e0;
        case 0x1872e8u: goto label_1872e8;
        case 0x187334u: goto label_187334;
        case 0x187354u: goto label_187354;
        case 0x18736cu: goto label_18736c;
        case 0x187374u: goto label_187374;
        case 0x187388u: goto label_187388;
        case 0x187390u: goto label_187390;
        default: break;
    }

    ctx->pc = 0x187250u;

    // 0x187250: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x187250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x187254: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x187254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x187258: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x187258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x18725c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x18725cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x187260: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x187260u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187264: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x187264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x187268: 0x24130008  addiu       $s3, $zero, 0x8
    ctx->pc = 0x187268u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x18726c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18726cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x187270: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x187270u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187274: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x187274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x187278: 0x27b10060  addiu       $s1, $sp, 0x60
    ctx->pc = 0x187278u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x18727c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x18727cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_187280:
    // 0x187280: 0xc05f4c8  jal         func_17D320
    ctx->pc = 0x187280u;
    SET_GPR_U32(ctx, 31, 0x187288u);
    ctx->pc = 0x187284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187280u;
    // 0x187284: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D320u, 0x187280u, 0x187288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187288u;
label_187288:
    // 0x187288: 0x54400038  bnel        $v0, $zero, . + 4 + (0x38 << 2)
    ctx->pc = 0x187288u;
    {
        const bool branch_taken_0x187288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x187288) {
            ctx->pc = 0x18728Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x187288u;
            // 0x18728c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18736Cu;
            goto label_18736c;
        }
    }
    ctx->pc = 0x187290u;
label_187290:
    // 0x187290: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x187290u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x187294: 0x2a820004  slti        $v0, $s4, 0x4
    ctx->pc = 0x187294u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x187298: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x187298u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x18729c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x18729Cu;
    {
        const bool branch_taken_0x18729c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1872A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18729Cu;
        // 0x1872a0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18729c) {
            ctx->pc = 0x187280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_187280;
        }
    }
    ctx->pc = 0x1872A4u;
    // 0x1872a4: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x1872a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1872a8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1872a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1872ac: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1872acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1872b0: 0xc071448  jal         func_1C5120
    ctx->pc = 0x1872B0u;
    SET_GPR_U32(ctx, 31, 0x1872B8u);
    ctx->pc = 0x1872B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1872B0u;
    // 0x1872b4: 0x24440188  addiu       $a0, $v0, 0x188 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x1872B0u, 0x1872B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1872B8u;
label_1872b8:
    // 0x1872b8: 0xc0713fc  jal         func_1C4FF0
    ctx->pc = 0x1872B8u;
    SET_GPR_U32(ctx, 31, 0x1872C0u);
    ctx->pc = 0x1C4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FF0u, 0x1872B8u, 0x1872C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1872C0u;
label_1872c0:
    // 0x1872c0: 0xc071424  jal         func_1C5090
    ctx->pc = 0x1872C0u;
    SET_GPR_U32(ctx, 31, 0x1872C8u);
    ctx->pc = 0x1C5090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5090u, 0x1872C0u, 0x1872C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1872C8u;
label_1872c8:
    // 0x1872c8: 0xc07140c  jal         func_1C5030
    ctx->pc = 0x1872C8u;
    SET_GPR_U32(ctx, 31, 0x1872D0u);
    ctx->pc = 0x1872CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1872C8u;
    // 0x1872cc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5030u, 0x1872C8u, 0x1872D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1872D0u;
label_1872d0:
    // 0x1872d0: 0xc071430  jal         func_1C50C0
    ctx->pc = 0x1872D0u;
    SET_GPR_U32(ctx, 31, 0x1872D8u);
    ctx->pc = 0x1872D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1872D0u;
    // 0x1872d4: 0x24040048  addiu       $a0, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C50C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50C0u, 0x1872D0u, 0x1872D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1872D8u;
label_1872d8:
    // 0x1872d8: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x1872D8u;
    SET_GPR_U32(ctx, 31, 0x1872E0u);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x1872D8u, 0x1872E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1872E0u;
label_1872e0:
    // 0x1872e0: 0xc0713b0  jal         func_1C4EC0
    ctx->pc = 0x1872E0u;
    SET_GPR_U32(ctx, 31, 0x1872E8u);
    ctx->pc = 0x1872E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1872E0u;
    // 0x1872e4: 0x24042afe  addiu       $a0, $zero, 0x2AFE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11006));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4EC0u, 0x1872E0u, 0x1872E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1872E8u;
label_1872e8:
    // 0x1872e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1872e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1872ec: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1872ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1872f0: 0xafa200a8  sw          $v0, 0xA8($sp)
    ctx->pc = 0x1872f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
    // 0x1872f4: 0x24639ab0  addiu       $v1, $v1, -0x6550
    ctx->pc = 0x1872f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941360));
    // 0x1872f8: 0x27a200bc  addiu       $v0, $sp, 0xBC
    ctx->pc = 0x1872f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1872fc: 0xafa300a4  sw          $v1, 0xA4($sp)
    ctx->pc = 0x1872fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 3));
    // 0x187300: 0xafa200ac  sw          $v0, 0xAC($sp)
    ctx->pc = 0x187300u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
    // 0x187304: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x187304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x187308: 0x3c024448  lui         $v0, 0x4448
    ctx->pc = 0x187308u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17480 << 16));
    // 0x18730c: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x18730cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x187310: 0xa3a300bc  sb          $v1, 0xBC($sp)
    ctx->pc = 0x187310u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 188), (uint8_t)GPR_U32(ctx, 3));
    // 0x187314: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x187314u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187318: 0xa3a300bd  sb          $v1, 0xBD($sp)
    ctx->pc = 0x187318u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 189), (uint8_t)GPR_U32(ctx, 3));
    // 0x18731c: 0xa3a300be  sb          $v1, 0xBE($sp)
    ctx->pc = 0x18731cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 190), (uint8_t)GPR_U32(ctx, 3));
    // 0x187320: 0xa3a300bf  sb          $v1, 0xBF($sp)
    ctx->pc = 0x187320u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 191), (uint8_t)GPR_U32(ctx, 3));
    // 0x187324: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x187324u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x187328: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x187328u;
    {
        const bool branch_taken_0x187328 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x18732Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187328u;
        // 0x18732c: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187328) {
            ctx->pc = 0x187388u;
            goto label_187388;
        }
    }
    ctx->pc = 0x187330u;
    // 0x187330: 0x27b20060  addiu       $s2, $sp, 0x60
    ctx->pc = 0x187330u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_187334:
    // 0x187334: 0xc6420000  lwc1        $f2, 0x0($s2)
    ctx->pc = 0x187334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x187338: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x187338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x18733c: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x18733cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x187340: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x187340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x187344: 0xe7a20090  swc1        $f2, 0x90($sp)
    ctx->pc = 0x187344u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x187348: 0xe7a10094  swc1        $f1, 0x94($sp)
    ctx->pc = 0x187348u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x18734c: 0xc072914  jal         func_1CA450
    ctx->pc = 0x18734Cu;
    SET_GPR_U32(ctx, 31, 0x187354u);
    ctx->pc = 0x187350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18734Cu;
    // 0x187350: 0xe7a00098  swc1        $f0, 0x98($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA450u, 0x18734Cu, 0x187354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187354u;
label_187354:
    // 0x187354: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x187354u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x187358: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x187358u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x18735c: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x18735Cu;
    {
        const bool branch_taken_0x18735c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x187360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18735Cu;
        // 0x187360: 0x2652000c  addiu       $s2, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18735c) {
            ctx->pc = 0x187334u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_187334;
        }
    }
    ctx->pc = 0x187364u;
    // 0x187364: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x187364u;
    {
        const bool branch_taken_0x187364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187364) {
            ctx->pc = 0x187388u;
            goto label_187388;
        }
    }
    ctx->pc = 0x18736Cu;
label_18736c:
    // 0x18736c: 0xc0610b4  jal         func_1842D0
    ctx->pc = 0x18736Cu;
    SET_GPR_U32(ctx, 31, 0x187374u);
    ctx->pc = 0x187370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18736Cu;
    // 0x187370: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1842D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1842D0u, 0x18736Cu, 0x187374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187374u;
label_187374:
    // 0x187374: 0x1040ffc6  beqz        $v0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x187374u;
    {
        const bool branch_taken_0x187374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x187374) {
            ctx->pc = 0x187290u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_187290;
        }
    }
    ctx->pc = 0x18737Cu;
    // 0x18737c: 0x2631000c  addiu       $s1, $s1, 0xC
    ctx->pc = 0x18737cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x187380: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x187380u;
    {
        const bool branch_taken_0x187380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x187384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187380u;
        // 0x187384: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187380) {
            ctx->pc = 0x187290u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_187290;
        }
    }
    ctx->pc = 0x187388u;
label_187388:
    // 0x187388: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x187388u;
    SET_GPR_U32(ctx, 31, 0x187390u);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x187388u, 0x187390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187390u;
label_187390:
    // 0x187390: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x187390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x187394: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x187394u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x187398: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x187398u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18739c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18739cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1873a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1873a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1873a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1873a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1873a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1873A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1873ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1873A8u;
        // 0x1873ac: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1873A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1873B0u;
}
