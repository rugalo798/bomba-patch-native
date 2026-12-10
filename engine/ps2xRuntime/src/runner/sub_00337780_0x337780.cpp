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

// Function: sub_00337780
// Address: 0x337780 - 0x3378f0
void sub_00337780_0x337780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00337780_0x337780");
#endif

    switch (ctx->pc) {
        case 0x3377a0u: goto label_3377a0;
        case 0x3377a8u: goto label_3377a8;
        case 0x3377c0u: goto label_3377c0;
        case 0x3377d0u: goto label_3377d0;
        case 0x3377e4u: goto label_3377e4;
        case 0x3377f4u: goto label_3377f4;
        case 0x337818u: goto label_337818;
        case 0x337834u: goto label_337834;
        case 0x337850u: goto label_337850;
        case 0x33786cu: goto label_33786c;
        case 0x33787cu: goto label_33787c;
        case 0x33788cu: goto label_33788c;
        case 0x3378a8u: goto label_3378a8;
        case 0x3378c4u: goto label_3378c4;
        case 0x3378d4u: goto label_3378d4;
        default: break;
    }

    ctx->pc = 0x337780u;

    // 0x337780: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x337780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x337784: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x337784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x337788: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x337788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x33778c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x33778cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337790: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x337790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x337794: 0x27a4008c  addiu       $a0, $sp, 0x8C
    ctx->pc = 0x337794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x337798: 0xc0ca034  jal         func_3280D0
    ctx->pc = 0x337798u;
    SET_GPR_U32(ctx, 31, 0x3377A0u);
    ctx->pc = 0x33779Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337798u;
    // 0x33779c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3280D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3280D0u, 0x337798u, 0x3377A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3377A0u;
label_3377a0:
    // 0x3377a0: 0xc2d800c  jal         func_B60030
    ctx->pc = 0x3377A0u;
    SET_GPR_U32(ctx, 31, 0x3377A8u);
    ctx->pc = 0xB60030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB60030u, 0x3377A0u, 0x3377A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3377A8u;
label_3377a8:
    // 0x3377a8: 0x27b10070  addiu       $s1, $sp, 0x70
    ctx->pc = 0x3377a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x3377ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3377acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3377b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3377b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3377b4: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x3377b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3377b8: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x3377B8u;
    SET_GPR_U32(ctx, 31, 0x3377C0u);
    ctx->pc = 0x3377BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3377B8u;
    // 0x3377bc: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x3377B8u, 0x3377C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3377C0u;
label_3377c0:
    // 0x3377c0: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3377C0u;
    {
        const bool branch_taken_0x3377c0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x3377c0) {
            ctx->pc = 0x3377D0u;
            goto label_3377d0;
        }
    }
    ctx->pc = 0x3377C8u;
    // 0x3377c8: 0xc0c5be8  jal         func_316FA0
    ctx->pc = 0x3377C8u;
    SET_GPR_U32(ctx, 31, 0x3377D0u);
    ctx->pc = 0x3377CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3377C8u;
    // 0x3377cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316FA0u, 0x3377C8u, 0x3377D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3377D0u;
label_3377d0:
    // 0x3377d0: 0x2508025  or          $s0, $s2, $s0
    ctx->pc = 0x3377d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) | GPR_U64(ctx, 16));
    // 0x3377d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3377d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3377d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3377d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3377dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3377DCu;
    SET_GPR_U32(ctx, 31, 0x3377E4u);
    ctx->pc = 0x3377E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3377DCu;
    // 0x3377e0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3377DCu, 0x3377E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3377E4u;
label_3377e4:
    // 0x3377e4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3377e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3377e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3377e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3377ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3377ECu;
    SET_GPR_U32(ctx, 31, 0x3377F4u);
    ctx->pc = 0x3377F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3377ECu;
    // 0x3377f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3377ECu, 0x3377F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3377F4u;
label_3377f4:
    // 0x3377f4: 0x8fa2008c  lw          $v0, 0x8C($sp)
    ctx->pc = 0x3377f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x3377f8: 0x12182b  sltu        $v1, $zero, $s2
    ctx->pc = 0x3377f8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x3377fc: 0x38700001  xori        $s0, $v1, 0x1
    ctx->pc = 0x3377fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x337800: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x337800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337804: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x337804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x337808: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x337808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x33780c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x33780cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x337810: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x337810u;
    SET_GPR_U32(ctx, 31, 0x337818u);
    ctx->pc = 0x337814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337810u;
    // 0x337814: 0x2023024  and         $a2, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x337810u, 0x337818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337818u;
label_337818:
    // 0x337818: 0x8fa2008c  lw          $v0, 0x8C($sp)
    ctx->pc = 0x337818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x33781c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33781cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337820: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x337820u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x337824: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x337824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x337828: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x337828u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x33782c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33782Cu;
    SET_GPR_U32(ctx, 31, 0x337834u);
    ctx->pc = 0x337830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33782Cu;
    // 0x337830: 0x2023024  and         $a2, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33782Cu, 0x337834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337834u;
label_337834:
    // 0x337834: 0x8fa2008c  lw          $v0, 0x8C($sp)
    ctx->pc = 0x337834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x337838: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x337838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33783c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x33783cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x337840: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x337840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x337844: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x337844u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x337848: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x337848u;
    SET_GPR_U32(ctx, 31, 0x337850u);
    ctx->pc = 0x33784Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337848u;
    // 0x33784c: 0x2023024  and         $a2, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x337848u, 0x337850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337850u;
label_337850:
    // 0x337850: 0x8fa2008c  lw          $v0, 0x8C($sp)
    ctx->pc = 0x337850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x337854: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x337854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337858: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x337858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x33785c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x33785cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x337860: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x337860u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x337864: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x337864u;
    SET_GPR_U32(ctx, 31, 0x33786Cu);
    ctx->pc = 0x337868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337864u;
    // 0x337868: 0x2023024  and         $a2, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x337864u, 0x33786Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33786Cu;
label_33786c:
    // 0x33786c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x33786cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337870: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x337870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337874: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x337874u;
    SET_GPR_U32(ctx, 31, 0x33787Cu);
    ctx->pc = 0x337878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337874u;
    // 0x337878: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x337874u, 0x33787Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33787Cu;
label_33787c:
    // 0x33787c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33787cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337880: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x337880u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x337884: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x337884u;
    SET_GPR_U32(ctx, 31, 0x33788Cu);
    ctx->pc = 0x337888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337884u;
    // 0x337888: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x337884u, 0x33788Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33788Cu;
label_33788c:
    // 0x33788c: 0x8fa2008c  lw          $v0, 0x8C($sp)
    ctx->pc = 0x33788cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x337890: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x337890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337894: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x337894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x337898: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x337898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x33789c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x33789cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3378a0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3378A0u;
    SET_GPR_U32(ctx, 31, 0x3378A8u);
    ctx->pc = 0x3378A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3378A0u;
    // 0x3378a4: 0x2023024  and         $a2, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3378A0u, 0x3378A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3378A8u;
label_3378a8:
    // 0x3378a8: 0x8fa2008c  lw          $v0, 0x8C($sp)
    ctx->pc = 0x3378a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x3378ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3378acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3378b0: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x3378b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x3378b4: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x3378b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x3378b8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3378b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3378bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3378BCu;
    SET_GPR_U32(ctx, 31, 0x3378C4u);
    ctx->pc = 0x3378C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3378BCu;
    // 0x3378c0: 0x2023024  and         $a2, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3378BCu, 0x3378C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3378C4u;
label_3378c4:
    // 0x3378c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3378c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3378c8: 0x24040076  addiu       $a0, $zero, 0x76
    ctx->pc = 0x3378c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    // 0x3378cc: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x3378CCu;
    SET_GPR_U32(ctx, 31, 0x3378D4u);
    ctx->pc = 0x3378D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3378CCu;
    // 0x3378d0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x3378CCu, 0x3378D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3378D4u;
label_3378d4:
    // 0x3378d4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3378d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3378d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3378d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3378dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3378dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3378e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3378e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3378e4: 0x3e00008  jr          $ra
    ctx->pc = 0x3378E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3378E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3378E4u;
        // 0x3378e8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3378E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3378ECu;
    // 0x3378ec: 0x0  nop
    ctx->pc = 0x3378ecu;
    // NOP
    ctx->pc = 0x3378f0u;
}
