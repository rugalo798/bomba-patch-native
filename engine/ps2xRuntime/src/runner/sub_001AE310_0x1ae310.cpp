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

// Function: sub_001AE310
// Address: 0x1ae310 - 0x1ae400
void sub_001AE310_0x1ae310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AE310_0x1ae310");
#endif

    switch (ctx->pc) {
        case 0x1ae33cu: goto label_1ae33c;
        case 0x1ae348u: goto label_1ae348;
        case 0x1ae354u: goto label_1ae354;
        case 0x1ae364u: goto label_1ae364;
        case 0x1ae370u: goto label_1ae370;
        case 0x1ae380u: goto label_1ae380;
        case 0x1ae38cu: goto label_1ae38c;
        case 0x1ae394u: goto label_1ae394;
        case 0x1ae39cu: goto label_1ae39c;
        case 0x1ae3a8u: goto label_1ae3a8;
        case 0x1ae3b4u: goto label_1ae3b4;
        case 0x1ae3d0u: goto label_1ae3d0;
        case 0x1ae3dcu: goto label_1ae3dc;
        case 0x1ae3e4u: goto label_1ae3e4;
        default: break;
    }

    ctx->pc = 0x1ae310u;

    // 0x1ae310: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1ae310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1ae314: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1ae314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1ae318: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ae318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ae31c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ae31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ae320: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1ae320u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae324: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ae324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ae328: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ae328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ae32c: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x1ae32cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ae330: 0x92020068  lbu         $v0, 0x68($s0)
    ctx->pc = 0x1ae330u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x1ae334: 0xc050250  jal         func_140940
    ctx->pc = 0x1AE334u;
    SET_GPR_U32(ctx, 31, 0x1AE33Cu);
    ctx->pc = 0x1AE338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE334u;
    // 0x1ae338: 0x24440fa5  addiu       $a0, $v0, 0xFA5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4005));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AE334u, 0x1AE33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE33Cu;
label_1ae33c:
    // 0x1ae33c: 0x8e640044  lw          $a0, 0x44($s3)
    ctx->pc = 0x1ae33cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
    // 0x1ae340: 0xc06ae9c  jal         func_1ABA70
    ctx->pc = 0x1AE340u;
    SET_GPR_U32(ctx, 31, 0x1AE348u);
    ctx->pc = 0x1AE344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE340u;
    // 0x1ae344: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ABA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ABA70u, 0x1AE340u, 0x1AE348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE348u;
label_1ae348:
    // 0x1ae348: 0x8e640044  lw          $a0, 0x44($s3)
    ctx->pc = 0x1ae348u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
    // 0x1ae34c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1AE34Cu;
    SET_GPR_U32(ctx, 31, 0x1AE354u);
    ctx->pc = 0x1AE350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE34Cu;
    // 0x1ae350: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1AE34Cu, 0x1AE354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE354u;
label_1ae354:
    // 0x1ae354: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ae354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae358: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1ae358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae35c: 0xc052ff8  jal         func_14BFE0
    ctx->pc = 0x1AE35Cu;
    SET_GPR_U32(ctx, 31, 0x1AE364u);
    ctx->pc = 0x1AE360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE35Cu;
    // 0x1ae360: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BFE0u, 0x1AE35Cu, 0x1AE364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE364u;
label_1ae364:
    // 0x1ae364: 0x92020068  lbu         $v0, 0x68($s0)
    ctx->pc = 0x1ae364u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x1ae368: 0xc050250  jal         func_140940
    ctx->pc = 0x1AE368u;
    SET_GPR_U32(ctx, 31, 0x1AE370u);
    ctx->pc = 0x1AE36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE368u;
    // 0x1ae36c: 0x24440fbe  addiu       $a0, $v0, 0xFBE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4030));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AE368u, 0x1AE370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE370u;
label_1ae370:
    // 0x1ae370: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ae370u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae374: 0x52200009  beql        $s1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AE374u;
    {
        const bool branch_taken_0x1ae374 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae374) {
            ctx->pc = 0x1AE378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AE374u;
            // 0x1ae378: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AE39Cu;
            goto label_1ae39c;
        }
    }
    ctx->pc = 0x1AE37Cu;
    // 0x1ae37c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ae37cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ae380:
    // 0x1ae380: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1ae380u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae384: 0xc052ff8  jal         func_14BFE0
    ctx->pc = 0x1AE384u;
    SET_GPR_U32(ctx, 31, 0x1AE38Cu);
    ctx->pc = 0x1AE388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE384u;
    // 0x1ae388: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BFE0u, 0x1AE384u, 0x1AE38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE38Cu;
label_1ae38c:
    // 0x1ae38c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1AE38Cu;
    SET_GPR_U32(ctx, 31, 0x1AE394u);
    ctx->pc = 0x1AE390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE38Cu;
    // 0x1ae390: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1AE38Cu, 0x1AE394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE394u;
label_1ae394:
    // 0x1ae394: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1AE394u;
    {
        const bool branch_taken_0x1ae394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE394u;
        // 0x1ae398: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae394) {
            ctx->pc = 0x1AE3E4u;
            goto label_1ae3e4;
        }
    }
    ctx->pc = 0x1AE39Cu;
label_1ae39c:
    // 0x1ae39c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1ae39cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1ae3a0: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x1AE3A0u;
    SET_GPR_U32(ctx, 31, 0x1AE3A8u);
    ctx->pc = 0x1AE3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE3A0u;
    // 0x1ae3a4: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x1AE3A0u, 0x1AE3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE3A8u;
label_1ae3a8:
    // 0x1ae3a8: 0x8f84808c  lw          $a0, -0x7F74($gp)
    ctx->pc = 0x1ae3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934668)));
    // 0x1ae3ac: 0xc053d08  jal         func_14F420
    ctx->pc = 0x1AE3ACu;
    SET_GPR_U32(ctx, 31, 0x1AE3B4u);
    ctx->pc = 0x1AE3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE3ACu;
    // 0x1ae3b0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x1AE3ACu, 0x1AE3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE3B4u;
label_1ae3b4:
    // 0x1ae3b4: 0x92030068  lbu         $v1, 0x68($s0)
    ctx->pc = 0x1ae3b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x1ae3b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ae3b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae3bc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1ae3bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ae3c0: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x1ae3c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1ae3c4: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x1ae3c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1ae3c8: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1AE3C8u;
    SET_GPR_U32(ctx, 31, 0x1AE3D0u);
    ctx->pc = 0x1AE3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE3C8u;
    // 0x1ae3cc: 0x24650fbe  addiu       $a1, $v1, 0xFBE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4030));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1AE3C8u, 0x1AE3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE3D0u;
label_1ae3d0:
    // 0x1ae3d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ae3d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae3d4: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1AE3D4u;
    SET_GPR_U32(ctx, 31, 0x1AE3DCu);
    ctx->pc = 0x1AE3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE3D4u;
    // 0x1ae3d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1AE3D4u, 0x1AE3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE3DCu;
label_1ae3dc:
    // 0x1ae3dc: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1AE3DCu;
    {
        const bool branch_taken_0x1ae3dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE3DCu;
        // 0x1ae3e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae3dc) {
            ctx->pc = 0x1AE380u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ae380;
        }
    }
    ctx->pc = 0x1AE3E4u;
label_1ae3e4:
    // 0x1ae3e4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ae3e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ae3e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ae3e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ae3ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ae3ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ae3f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ae3f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ae3f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1AE3F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AE3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE3F4u;
        // 0x1ae3f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AE3F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AE3FCu;
    // 0x1ae3fc: 0x0  nop
    ctx->pc = 0x1ae3fcu;
    // NOP
    ctx->pc = 0x1ae400u;
}
