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

// Function: sub_001353D0
// Address: 0x1353d0 - 0x1356a0
void sub_001353D0_0x1353d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001353D0_0x1353d0");
#endif

    switch (ctx->pc) {
        case 0x135404u: goto label_135404;
        case 0x13540cu: goto label_13540c;
        case 0x135414u: goto label_135414;
        case 0x13541cu: goto label_13541c;
        case 0x135434u: goto label_135434;
        case 0x135440u: goto label_135440;
        case 0x135450u: goto label_135450;
        case 0x135464u: goto label_135464;
        case 0x135478u: goto label_135478;
        case 0x135484u: goto label_135484;
        case 0x1354c0u: goto label_1354c0;
        case 0x1354f4u: goto label_1354f4;
        case 0x135518u: goto label_135518;
        case 0x13553cu: goto label_13553c;
        case 0x135564u: goto label_135564;
        case 0x135574u: goto label_135574;
        case 0x13557cu: goto label_13557c;
        case 0x135584u: goto label_135584;
        case 0x13558cu: goto label_13558c;
        case 0x1355a8u: goto label_1355a8;
        case 0x1355f0u: goto label_1355f0;
        case 0x135624u: goto label_135624;
        case 0x135648u: goto label_135648;
        case 0x13566cu: goto label_13566c;
        case 0x135674u: goto label_135674;
        default: break;
    }

    ctx->pc = 0x1353d0u;

    // 0x1353d0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1353d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1353d4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1353d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1353d8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1353d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1353dc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1353dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1353e0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1353e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1353e4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1353e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1353e8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1353e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1353ec: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1353ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1353f0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1353f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1353f4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1353f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1353f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1353f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1353fc: 0xc04ee34  jal         func_13B8D0
    ctx->pc = 0x1353FCu;
    SET_GPR_U32(ctx, 31, 0x135404u);
    ctx->pc = 0x135400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1353FCu;
    // 0x135400: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B8D0u, 0x1353FCu, 0x135404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135404u;
label_135404:
    // 0x135404: 0xc04ee30  jal         func_13B8C0
    ctx->pc = 0x135404u;
    SET_GPR_U32(ctx, 31, 0x13540Cu);
    ctx->pc = 0x135408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135404u;
    // 0x135408: 0x29900  sll         $s3, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B8C0u, 0x135404u, 0x13540Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13540Cu;
label_13540c:
    // 0x13540c: 0xc04ee2c  jal         func_13B8B0
    ctx->pc = 0x13540Cu;
    SET_GPR_U32(ctx, 31, 0x135414u);
    ctx->pc = 0x135410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13540Cu;
    // 0x135410: 0x2b100  sll         $s6, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B8B0u, 0x13540Cu, 0x135414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135414u;
label_135414:
    // 0x135414: 0xc04ee28  jal         func_13B8A0
    ctx->pc = 0x135414u;
    SET_GPR_U32(ctx, 31, 0x13541Cu);
    ctx->pc = 0x135418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135414u;
    // 0x135418: 0x2b900  sll         $s7, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B8A0u, 0x135414u, 0x13541Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13541Cu;
label_13541c:
    // 0x13541c: 0x3c12004e  lui         $s2, 0x4E
    ctx->pc = 0x13541cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)78 << 16));
    // 0x135420: 0x2f100  sll         $fp, $v0, 4
    ctx->pc = 0x135420u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x135424: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x135424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135428: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x135428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13542c: 0xc040d4e  jal         func_103538
    ctx->pc = 0x13542Cu;
    SET_GPR_U32(ctx, 31, 0x135434u);
    ctx->pc = 0x135430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13542Cu;
    // 0x135430: 0x2652cba0  addiu       $s2, $s2, -0x3460 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294953888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103538u, 0x13542Cu, 0x135434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135434u;
label_135434:
    // 0x135434: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x135434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135438: 0xc040dbc  jal         func_1036F0
    ctx->pc = 0x135438u;
    SET_GPR_U32(ctx, 31, 0x135440u);
    ctx->pc = 0x13543Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135438u;
    // 0x13543c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1036F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1036F0u, 0x135438u, 0x135440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135440u;
label_135440:
    // 0x135440: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x135440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x135444: 0x78458440  lq          $a1, -0x7BC0($v0)
    ctx->pc = 0x135444u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x358440u));
    // 0x135448: 0xc040dde  jal         func_103778
    ctx->pc = 0x135448u;
    SET_GPR_U32(ctx, 31, 0x135450u);
    ctx->pc = 0x13544Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135448u;
    // 0x13544c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103778u, 0x135448u, 0x135450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135450u;
label_135450:
    // 0x135450: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x135450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x135454: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x135454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135458: 0x2405003b  addiu       $a1, $zero, 0x3B
    ctx->pc = 0x135458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x13545c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x13545Cu;
    SET_GPR_U32(ctx, 31, 0x135464u);
    ctx->pc = 0x135460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13545Cu;
    // 0x135460: 0x34460080  ori         $a2, $v0, 0x80 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x13545Cu, 0x135464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135464u;
label_135464:
    // 0x135464: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x135464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x135468: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x135468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13546c: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x13546cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x135470: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x135470u;
    SET_GPR_U32(ctx, 31, 0x135478u);
    ctx->pc = 0x135474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135470u;
    // 0x135474: 0x34460003  ori         $a2, $v0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x135470u, 0x135478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135478u;
label_135478:
    // 0x135478: 0x8e540000  lw          $s4, 0x0($s2)
    ctx->pc = 0x135478u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x13547c: 0x5a800043  blezl       $s4, . + 4 + (0x43 << 2)
    ctx->pc = 0x13547Cu;
    {
        const bool branch_taken_0x13547c = (GPR_S64(ctx, 20) <= 0);
        if (branch_taken_0x13547c) {
            ctx->pc = 0x135480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13547Cu;
            // 0x135480: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13558Cu;
            goto label_13558c;
        }
    }
    ctx->pc = 0x135484u;
label_135484:
    // 0x135484: 0x5a800001  blezl       $s4, . + 4 + (0x1 << 2)
    ctx->pc = 0x135484u;
    {
        const bool branch_taken_0x135484 = (GPR_S64(ctx, 20) <= 0);
        if (branch_taken_0x135484) {
            ctx->pc = 0x135488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x135484u;
            // 0x135488: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13548Cu;
            goto label_13548c;
        }
    }
    ctx->pc = 0x13548Cu;
label_13548c:
    // 0x13548c: 0x8e510004  lw          $s1, 0x4($s2)
    ctx->pc = 0x13548cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x135490: 0x5a200001  blezl       $s1, . + 4 + (0x1 << 2)
    ctx->pc = 0x135490u;
    {
        const bool branch_taken_0x135490 = (GPR_S64(ctx, 17) <= 0);
        if (branch_taken_0x135490) {
            ctx->pc = 0x135494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x135490u;
            // 0x135494: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x135498u;
            goto label_135498;
        }
    }
    ctx->pc = 0x135498u;
label_135498:
    // 0x135498: 0x8e500008  lw          $s0, 0x8($s2)
    ctx->pc = 0x135498u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x13549c: 0x5a000001  blezl       $s0, . + 4 + (0x1 << 2)
    ctx->pc = 0x13549Cu;
    {
        const bool branch_taken_0x13549c = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x13549c) {
            ctx->pc = 0x1354A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13549Cu;
            // 0x1354a0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1354A4u;
            goto label_1354a4;
        }
    }
    ctx->pc = 0x1354A4u;
label_1354a4:
    // 0x1354a4: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1354a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1354a8: 0x24020068  addiu       $v0, $zero, 0x68
    ctx->pc = 0x1354a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1354ac: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1354acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1354b0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1354b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1354b4: 0x24050042  addiu       $a1, $zero, 0x42
    ctx->pc = 0x1354b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x1354b8: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1354B8u;
    SET_GPR_U32(ctx, 31, 0x1354C0u);
    ctx->pc = 0x1354BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1354B8u;
    // 0x1354bc: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1354B8u, 0x1354C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1354C0u;
label_1354c0:
    // 0x1354c0: 0x11103c  dsll32      $v0, $s1, 0
    ctx->pc = 0x1354c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 0));
    // 0x1354c4: 0x14203c  dsll32      $a0, $s4, 0
    ctx->pc = 0x1354c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) << (32 + 0));
    // 0x1354c8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1354c8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1354cc: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1354ccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1354d0: 0x21a38  dsll        $v1, $v0, 8
    ctx->pc = 0x1354d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << 8);
    // 0x1354d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1354d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1354d8: 0x10103c  dsll32      $v0, $s0, 0
    ctx->pc = 0x1354d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 0));
    // 0x1354dc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x1354dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1354e0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1354e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1354e4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1354e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1354e8: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1354e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1354ec: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1354ECu;
    SET_GPR_U32(ctx, 31, 0x1354F4u);
    ctx->pc = 0x1354F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1354ECu;
    // 0x1354f0: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1354ECu, 0x1354F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1354F4u;
label_1354f4:
    // 0x1354f4: 0x16103c  dsll32      $v0, $s6, 0
    ctx->pc = 0x1354f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 0));
    // 0x1354f8: 0x13183c  dsll32      $v1, $s3, 0
    ctx->pc = 0x1354f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 0));
    // 0x1354fc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1354fcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x135500: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x135500u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x135504: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x135504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x135508: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x135508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13550c: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x13550cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x135510: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x135510u;
    SET_GPR_U32(ctx, 31, 0x135518u);
    ctx->pc = 0x135514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135510u;
    // 0x135514: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x135510u, 0x135518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135518u;
label_135518:
    // 0x135518: 0x1e103c  dsll32      $v0, $fp, 0
    ctx->pc = 0x135518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 0));
    // 0x13551c: 0x17183c  dsll32      $v1, $s7, 0
    ctx->pc = 0x13551cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) << (32 + 0));
    // 0x135520: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x135520u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x135524: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x135524u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x135528: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x135528u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x13552c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13552cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135530: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x135530u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x135534: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x135534u;
    SET_GPR_U32(ctx, 31, 0x13553Cu);
    ctx->pc = 0x135538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135534u;
    // 0x135538: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x135534u, 0x13553Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13553Cu;
label_13553c:
    // 0x13553c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x13553cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x135540: 0x4600019  bltz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x135540u;
    {
        const bool branch_taken_0x135540 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x135540) {
            ctx->pc = 0x1355A8u;
            goto label_1355a8;
        }
    }
    ctx->pc = 0x135548u;
    // 0x135548: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x135548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x13554c: 0x4400016  bltz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x13554Cu;
    {
        const bool branch_taken_0x13554c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x13554c) {
            ctx->pc = 0x1355A8u;
            goto label_1355a8;
        }
    }
    ctx->pc = 0x135554u;
    // 0x135554: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x135554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x135558: 0x4400013  bltz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x135558u;
    {
        const bool branch_taken_0x135558 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x135558) {
            ctx->pc = 0x1355A8u;
            goto label_1355a8;
        }
    }
    ctx->pc = 0x135560u;
    // 0x135560: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x135560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
label_135564:
    // 0x135564: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x135564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135568: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x135568u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x13556c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x13556Cu;
    SET_GPR_U32(ctx, 31, 0x135574u);
    ctx->pc = 0x135570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13556Cu;
    // 0x135570: 0x34460003  ori         $a2, $v0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x13556Cu, 0x135574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135574u;
label_135574:
    // 0x135574: 0xc040de4  jal         func_103790
    ctx->pc = 0x135574u;
    SET_GPR_U32(ctx, 31, 0x13557Cu);
    ctx->pc = 0x135578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135574u;
    // 0x135578: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103790u, 0x135574u, 0x13557Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13557Cu;
label_13557c:
    // 0x13557c: 0xc040dd2  jal         func_103748
    ctx->pc = 0x13557Cu;
    SET_GPR_U32(ctx, 31, 0x135584u);
    ctx->pc = 0x135580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13557Cu;
    // 0x135580: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103748u, 0x13557Cu, 0x135584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135584u;
label_135584:
    // 0x135584: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x135584u;
    {
        const bool branch_taken_0x135584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135584u;
        // 0x135588: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135584) {
            ctx->pc = 0x135674u;
            goto label_135674;
        }
    }
    ctx->pc = 0x13558Cu;
label_13558c:
    // 0x13558c: 0x1c40ffbd  bgtz        $v0, . + 4 + (-0x43 << 2)
    ctx->pc = 0x13558Cu;
    {
        const bool branch_taken_0x13558c = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x13558c) {
            ctx->pc = 0x135484u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135484;
        }
    }
    ctx->pc = 0x135594u;
    // 0x135594: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x135594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x135598: 0x1840ffe8  blez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x135598u;
    {
        const bool branch_taken_0x135598 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x135598) {
            ctx->pc = 0x13553Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13553c;
        }
    }
    ctx->pc = 0x1355A0u;
    // 0x1355a0: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x1355A0u;
    {
        const bool branch_taken_0x1355a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1355a0) {
            ctx->pc = 0x135484u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135484;
        }
    }
    ctx->pc = 0x1355A8u;
label_1355a8:
    // 0x1355a8: 0x4630002  bgezl       $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1355A8u;
    {
        const bool branch_taken_0x1355a8 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x1355a8) {
            ctx->pc = 0x1355ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1355A8u;
            // 0x1355ac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1355B4u;
            goto label_1355b4;
        }
    }
    ctx->pc = 0x1355B0u;
    // 0x1355b0: 0x38823  negu        $s1, $v1
    ctx->pc = 0x1355b0u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
label_1355b4:
    // 0x1355b4: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1355b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1355b8: 0x4430002  bgezl       $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1355B8u;
    {
        const bool branch_taken_0x1355b8 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1355b8) {
            ctx->pc = 0x1355BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1355B8u;
            // 0x1355bc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1355C4u;
            goto label_1355c4;
        }
    }
    ctx->pc = 0x1355C0u;
    // 0x1355c0: 0x2a023  negu        $s4, $v0
    ctx->pc = 0x1355c0u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_1355c4:
    // 0x1355c4: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x1355c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1355c8: 0x4430002  bgezl       $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1355C8u;
    {
        const bool branch_taken_0x1355c8 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1355c8) {
            ctx->pc = 0x1355CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1355C8u;
            // 0x1355cc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1355D4u;
            goto label_1355d4;
        }
    }
    ctx->pc = 0x1355D0u;
    // 0x1355d0: 0x28023  negu        $s0, $v0
    ctx->pc = 0x1355d0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_1355d4:
    // 0x1355d4: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1355d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1355d8: 0x24020062  addiu       $v0, $zero, 0x62
    ctx->pc = 0x1355d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x1355dc: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1355dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1355e0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1355e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1355e4: 0x24050042  addiu       $a1, $zero, 0x42
    ctx->pc = 0x1355e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x1355e8: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1355E8u;
    SET_GPR_U32(ctx, 31, 0x1355F0u);
    ctx->pc = 0x1355ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1355E8u;
    // 0x1355ec: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1355E8u, 0x1355F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1355F0u;
label_1355f0:
    // 0x1355f0: 0x14103c  dsll32      $v0, $s4, 0
    ctx->pc = 0x1355f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 0));
    // 0x1355f4: 0x11203c  dsll32      $a0, $s1, 0
    ctx->pc = 0x1355f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 0));
    // 0x1355f8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1355f8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1355fc: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1355fcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x135600: 0x21a38  dsll        $v1, $v0, 8
    ctx->pc = 0x135600u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << 8);
    // 0x135604: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x135604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x135608: 0x10103c  dsll32      $v0, $s0, 0
    ctx->pc = 0x135608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 0));
    // 0x13560c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x13560cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x135610: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x135610u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x135614: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x135614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135618: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x135618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x13561c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x13561Cu;
    SET_GPR_U32(ctx, 31, 0x135624u);
    ctx->pc = 0x135620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13561Cu;
    // 0x135620: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x13561Cu, 0x135624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135624u;
label_135624:
    // 0x135624: 0x16103c  dsll32      $v0, $s6, 0
    ctx->pc = 0x135624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 0));
    // 0x135628: 0x13183c  dsll32      $v1, $s3, 0
    ctx->pc = 0x135628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 0));
    // 0x13562c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13562cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x135630: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x135630u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x135634: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x135634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x135638: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x135638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13563c: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x13563cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x135640: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x135640u;
    SET_GPR_U32(ctx, 31, 0x135648u);
    ctx->pc = 0x135644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135640u;
    // 0x135644: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x135640u, 0x135648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135648u;
label_135648:
    // 0x135648: 0x1e103c  dsll32      $v0, $fp, 0
    ctx->pc = 0x135648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 0));
    // 0x13564c: 0x17183c  dsll32      $v1, $s7, 0
    ctx->pc = 0x13564cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) << (32 + 0));
    // 0x135650: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x135650u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x135654: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x135654u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x135658: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x135658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x13565c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13565cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135660: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x135660u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x135664: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x135664u;
    SET_GPR_U32(ctx, 31, 0x13566Cu);
    ctx->pc = 0x135668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135664u;
    // 0x135668: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x135664u, 0x13566Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13566Cu;
label_13566c:
    // 0x13566c: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x13566Cu;
    {
        const bool branch_taken_0x13566c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13566Cu;
        // 0x135670: 0x3c020005  lui         $v0, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13566c) {
            ctx->pc = 0x135564u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135564;
        }
    }
    ctx->pc = 0x135674u;
label_135674:
    // 0x135674: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x135674u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x135678: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x135678u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x13567c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x13567cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x135680: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x135680u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x135684: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x135684u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x135688: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x135688u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13568c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13568cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x135690: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x135690u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x135694: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x135694u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x135698: 0x3e00008  jr          $ra
    ctx->pc = 0x135698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13569Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135698u;
        // 0x13569c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1356A0u;
}
