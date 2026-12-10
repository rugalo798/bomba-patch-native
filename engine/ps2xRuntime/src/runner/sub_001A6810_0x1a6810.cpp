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

// Function: sub_001A6810
// Address: 0x1a6810 - 0x1a6960
void sub_001A6810_0x1a6810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A6810_0x1a6810");
#endif

    switch (ctx->pc) {
        case 0x1a6840u: goto label_1a6840;
        case 0x1a6888u: goto label_1a6888;
        case 0x1a6898u: goto label_1a6898;
        case 0x1a68b4u: goto label_1a68b4;
        case 0x1a68d4u: goto label_1a68d4;
        case 0x1a68f0u: goto label_1a68f0;
        case 0x1a68f8u: goto label_1a68f8;
        case 0x1a690cu: goto label_1a690c;
        case 0x1a6928u: goto label_1a6928;
        default: break;
    }

    ctx->pc = 0x1a6810u;

    // 0x1a6810: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a6810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a6814: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a6814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1a6818: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a6818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a681c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a681cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a6820: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a6820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a6824: 0x8c910010  lw          $s1, 0x10($a0)
    ctx->pc = 0x1a6824u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1a6828: 0x82230007  lb          $v1, 0x7($s1)
    ctx->pc = 0x1a6828u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x1a682c: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1a682cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a6830: 0x10200043  beqz        $at, . + 4 + (0x43 << 2)
    ctx->pc = 0x1A6830u;
    {
        const bool branch_taken_0x1a6830 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6830u;
        // 0x1a6834: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6830) {
            ctx->pc = 0x1A6940u;
            goto label_1a6940;
        }
    }
    ctx->pc = 0x1A6838u;
    // 0x1a6838: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x1a6838u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x1a683c: 0x26101780  addiu       $s0, $s0, 0x1780
    ctx->pc = 0x1a683cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6016));
label_1a6840:
    // 0x1a6840: 0x8f849be0  lw          $a0, -0x6420($gp)
    ctx->pc = 0x1a6840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941664)));
    // 0x1a6844: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1a6844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a6848: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1a6848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a684c: 0x1083002a  beq         $a0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1A684Cu;
    {
        const bool branch_taken_0x1a684c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a684c) {
            ctx->pc = 0x1A68F8u;
            goto label_1a68f8;
        }
    }
    ctx->pc = 0x1A6854u;
    // 0x1a6854: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1a6854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a6858: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1A6858u;
    {
        const bool branch_taken_0x1a6858 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a6858) {
            ctx->pc = 0x1A68C0u;
            goto label_1a68c0;
        }
    }
    ctx->pc = 0x1A6860u;
    // 0x1a6860: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a6860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a6864: 0x10830016  beq         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1A6864u;
    {
        const bool branch_taken_0x1a6864 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a6864) {
            ctx->pc = 0x1A68C0u;
            goto label_1a68c0;
        }
    }
    ctx->pc = 0x1A686Cu;
    // 0x1a686c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a686cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a6870: 0x10830013  beq         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1A6870u;
    {
        const bool branch_taken_0x1a6870 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a6870) {
            ctx->pc = 0x1A68C0u;
            goto label_1a68c0;
        }
    }
    ctx->pc = 0x1A6878u;
    // 0x1a6878: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A6878u;
    {
        const bool branch_taken_0x1a6878 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6878) {
            ctx->pc = 0x1A6888u;
            goto label_1a6888;
        }
    }
    ctx->pc = 0x1A6880u;
    // 0x1a6880: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1A6880u;
    {
        const bool branch_taken_0x1a6880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6880) {
            ctx->pc = 0x1A6928u;
            goto label_1a6928;
        }
    }
    ctx->pc = 0x1A6888u;
label_1a6888:
    // 0x1a6888: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x1a6888u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1a688c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a688cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6890: 0xc05dcec  jal         func_1773B0
    ctx->pc = 0x1A6890u;
    SET_GPR_U32(ctx, 31, 0x1A6898u);
    ctx->pc = 0x1A6894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6890u;
    // 0x1a6894: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1773B0u, 0x1A6890u, 0x1A6898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6898u;
label_1a6898:
    // 0x1a6898: 0x3c02428c  lui         $v0, 0x428C
    ctx->pc = 0x1a6898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17036 << 16));
    // 0x1a689c: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x1a689cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x1a68a0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a68a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a68a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a68a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a68a8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a68a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a68ac: 0xc05dcd0  jal         func_177340
    ctx->pc = 0x1A68ACu;
    SET_GPR_U32(ctx, 31, 0x1A68B4u);
    ctx->pc = 0x1A68B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A68ACu;
    // 0x1a68b0: 0x24c6a680  addiu       $a2, $a2, -0x5980 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177340u, 0x1A68ACu, 0x1A68B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A68B4u;
label_1a68b4:
    // 0x1a68b4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1A68B4u;
    {
        const bool branch_taken_0x1a68b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a68b4) {
            ctx->pc = 0x1A6928u;
            goto label_1a6928;
        }
    }
    ctx->pc = 0x1A68BCu;
    // 0x1a68bc: 0x0  nop
    ctx->pc = 0x1a68bcu;
    // NOP
label_1a68c0:
    // 0x1a68c0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a68c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a68c4: 0x8c461788  lw          $a2, 0x1788($v0)
    ctx->pc = 0x1a68c4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x501788u));
    // 0x1a68c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a68c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a68cc: 0xc05dcec  jal         func_1773B0
    ctx->pc = 0x1A68CCu;
    SET_GPR_U32(ctx, 31, 0x1A68D4u);
    ctx->pc = 0x1A68D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A68CCu;
    // 0x1a68d0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1773B0u, 0x1A68CCu, 0x1A68D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A68D4u;
label_1a68d4:
    // 0x1a68d4: 0x3c024220  lui         $v0, 0x4220
    ctx->pc = 0x1a68d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16928 << 16));
    // 0x1a68d8: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x1a68d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x1a68dc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a68dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a68e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a68e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a68e4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a68e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a68e8: 0xc05dcd0  jal         func_177340
    ctx->pc = 0x1A68E8u;
    SET_GPR_U32(ctx, 31, 0x1A68F0u);
    ctx->pc = 0x1A68ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A68E8u;
    // 0x1a68ec: 0x24c6a690  addiu       $a2, $a2, -0x5970 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177340u, 0x1A68E8u, 0x1A68F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A68F0u;
label_1a68f0:
    // 0x1a68f0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1A68F0u;
    {
        const bool branch_taken_0x1a68f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a68f0) {
            ctx->pc = 0x1A6928u;
            goto label_1a6928;
        }
    }
    ctx->pc = 0x1A68F8u;
label_1a68f8:
    // 0x1a68f8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a68f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a68fc: 0x8c461790  lw          $a2, 0x1790($v0)
    ctx->pc = 0x1a68fcu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x501790u));
    // 0x1a6900: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a6900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6904: 0xc05dcec  jal         func_1773B0
    ctx->pc = 0x1A6904u;
    SET_GPR_U32(ctx, 31, 0x1A690Cu);
    ctx->pc = 0x1A6908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6904u;
    // 0x1a6908: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1773B0u, 0x1A6904u, 0x1A690Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A690Cu;
label_1a690c:
    // 0x1a690c: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x1a690cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x1a6910: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x1a6910u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x1a6914: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a6914u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a6918: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a6918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a691c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a691cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6920: 0xc05dcd0  jal         func_177340
    ctx->pc = 0x1A6920u;
    SET_GPR_U32(ctx, 31, 0x1A6928u);
    ctx->pc = 0x1A6924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6920u;
    // 0x1a6924: 0x24c6a6a0  addiu       $a2, $a2, -0x5960 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177340u, 0x1A6920u, 0x1A6928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A6928u;
label_1a6928:
    // 0x1a6928: 0x82230007  lb          $v1, 0x7($s1)
    ctx->pc = 0x1a6928u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x1a692c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1a692cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1a6930: 0x243182a  slt         $v1, $s2, $v1
    ctx->pc = 0x1a6930u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a6934: 0x1460ffc2  bnez        $v1, . + 4 + (-0x3E << 2)
    ctx->pc = 0x1A6934u;
    {
        const bool branch_taken_0x1a6934 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A6938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6934u;
        // 0x1a6938: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6934) {
            ctx->pc = 0x1A6840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a6840;
        }
    }
    ctx->pc = 0x1A693Cu;
    // 0x1a693c: 0x0  nop
    ctx->pc = 0x1a693cu;
    // NOP
label_1a6940:
    // 0x1a6940: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a6940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a6944: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a6944u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a6948: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a6948u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a694c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a694cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a6950: 0x3e00008  jr          $ra
    ctx->pc = 0x1A6950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A6954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6950u;
        // 0x1a6954: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A6950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A6958u;
    // 0x1a6958: 0x0  nop
    ctx->pc = 0x1a6958u;
    // NOP
    // 0x1a695c: 0x0  nop
    ctx->pc = 0x1a695cu;
    // NOP
    ctx->pc = 0x1a6960u;
}
