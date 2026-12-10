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

// Function: sub_002D3830
// Address: 0x2d3830 - 0x2d3930
void sub_002D3830_0x2d3830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D3830_0x2d3830");
#endif

    switch (ctx->pc) {
        case 0x2d3844u: goto label_2d3844;
        case 0x2d384cu: goto label_2d384c;
        case 0x2d3860u: goto label_2d3860;
        case 0x2d3868u: goto label_2d3868;
        case 0x2d38a4u: goto label_2d38a4;
        case 0x2d38b4u: goto label_2d38b4;
        case 0x2d38bcu: goto label_2d38bc;
        case 0x2d38f0u: goto label_2d38f0;
        case 0x2d38f8u: goto label_2d38f8;
        case 0x2d3900u: goto label_2d3900;
        case 0x2d3908u: goto label_2d3908;
        case 0x2d3920u: goto label_2d3920;
        default: break;
    }

    ctx->pc = 0x2d3830u;

    // 0x2d3830: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d3830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2d3834: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x2d3834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2d3838: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d3838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d383c: 0xc0855d4  jal         func_215750
    ctx->pc = 0x2D383Cu;
    SET_GPR_U32(ctx, 31, 0x2D3844u);
    ctx->pc = 0x2D3840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D383Cu;
    // 0x2d3840: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215750u, 0x2D383Cu, 0x2D3844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3844u;
label_2d3844:
    // 0x2d3844: 0xc05406e  jal         func_1501B8
    ctx->pc = 0x2D3844u;
    SET_GPR_U32(ctx, 31, 0x2D384Cu);
    ctx->pc = 0x2D3848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3844u;
    // 0x2d3848: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1501B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1501B8u, 0x2D3844u, 0x2D384Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D384Cu;
label_2d384c:
    // 0x2d384c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d384cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d3850: 0x0  nop
    ctx->pc = 0x2d3850u;
    // NOP
    // 0x2d3854: 0x0  nop
    ctx->pc = 0x2d3854u;
    // NOP
    // 0x2d3858: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D3858u;
    {
        const bool branch_taken_0x2d3858 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d3858) {
            ctx->pc = 0x2D3844u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d3844;
        }
    }
    ctx->pc = 0x2D3860u;
label_2d3860:
    // 0x2d3860: 0xc05406e  jal         func_1501B8
    ctx->pc = 0x2D3860u;
    SET_GPR_U32(ctx, 31, 0x2D3868u);
    ctx->pc = 0x2D3864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3860u;
    // 0x2d3864: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1501B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1501B8u, 0x2D3860u, 0x2D3868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3868u;
label_2d3868:
    // 0x2d3868: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d3868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d386c: 0x0  nop
    ctx->pc = 0x2d386cu;
    // NOP
    // 0x2d3870: 0x0  nop
    ctx->pc = 0x2d3870u;
    // NOP
    // 0x2d3874: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D3874u;
    {
        const bool branch_taken_0x2d3874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d3874) {
            ctx->pc = 0x2D3860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d3860;
        }
    }
    ctx->pc = 0x2D387Cu;
    // 0x2d387c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d387cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d3880: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3880u;
        // 0x2d3884: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3888u;
    // 0x2d3888: 0x0  nop
    ctx->pc = 0x2d3888u;
    // NOP
    // 0x2d388c: 0x0  nop
    ctx->pc = 0x2d388cu;
    // NOP
    // 0x2d3890: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d3890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d3894: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d3894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2d3898: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d3898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d389c: 0xc18554c  jal         func_615530
    ctx->pc = 0x2D389Cu;
    SET_GPR_U32(ctx, 31, 0x2D38A4u);
    ctx->pc = 0x2D38A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D389Cu;
    // 0x2d38a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x615530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x615530u, 0x2D389Cu, 0x2D38A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D38A4u;
label_2d38a4:
    // 0x2d38a4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D38A4u;
    {
        const bool branch_taken_0x2d38a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d38a4) {
            ctx->pc = 0x2D38B4u;
            goto label_2d38b4;
        }
    }
    ctx->pc = 0x2D38ACu;
    // 0x2d38ac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2D38ACu;
    {
        const bool branch_taken_0x2d38ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D38B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D38ACu;
        // 0x2d38b0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d38ac) {
            ctx->pc = 0x2D38CCu;
            goto label_2d38cc;
        }
    }
    ctx->pc = 0x2D38B4u;
label_2d38b4:
    // 0x2d38b4: 0xc18553c  jal         func_6154F0
    ctx->pc = 0x2D38B4u;
    SET_GPR_U32(ctx, 31, 0x2D38BCu);
    ctx->pc = 0x6154F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6154F0u, 0x2D38B4u, 0x2D38BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D38BCu;
label_2d38bc:
    // 0x2d38bc: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D38BCu;
    {
        const bool branch_taken_0x2d38bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d38bc) {
            ctx->pc = 0x2D38C8u;
            goto label_2d38c8;
        }
    }
    ctx->pc = 0x2D38C4u;
    // 0x2d38c4: 0xaf908244  sw          $s0, -0x7DBC($gp)
    ctx->pc = 0x2d38c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935108), GPR_U32(ctx, 16));
label_2d38c8:
    // 0x2d38c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d38c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2d38cc:
    // 0x2d38cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d38ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d38d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D38D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D38D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D38D0u;
        // 0x2d38d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D38D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D38D8u;
    // 0x2d38d8: 0x0  nop
    ctx->pc = 0x2d38d8u;
    // NOP
    // 0x2d38dc: 0x0  nop
    ctx->pc = 0x2d38dcu;
    // NOP
    // 0x2d38e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d38e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2d38e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d38e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d38e8: 0xc18554c  jal         func_615530
    ctx->pc = 0x2D38E8u;
    SET_GPR_U32(ctx, 31, 0x2D38F0u);
    ctx->pc = 0x615530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x615530u, 0x2D38E8u, 0x2D38F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D38F0u;
label_2d38f0:
    // 0x2d38f0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D38F0u;
    {
        const bool branch_taken_0x2d38f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d38f0) {
            ctx->pc = 0x2D3900u;
            goto label_2d3900;
        }
    }
    ctx->pc = 0x2D38F8u;
label_2d38f8:
    // 0x2d38f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2D38F8u;
    {
        const bool branch_taken_0x2d38f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D38FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D38F8u;
        // 0x2d38fc: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d38f8) {
            ctx->pc = 0x2D3914u;
            goto label_2d3914;
        }
    }
    ctx->pc = 0x2D3900u;
label_2d3900:
    // 0x2d3900: 0xc18553c  jal         func_6154F0
    ctx->pc = 0x2D3900u;
    SET_GPR_U32(ctx, 31, 0x2D3908u);
    ctx->pc = 0x6154F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6154F0u, 0x2D3900u, 0x2D3908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3908u;
label_2d3908:
    // 0x2d3908: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x2D3908u;
    {
        const bool branch_taken_0x2d3908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d3908) {
            ctx->pc = 0x2D38F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d38f8;
        }
    }
    ctx->pc = 0x2D3910u;
    // 0x2d3910: 0x8f828244  lw          $v0, -0x7DBC($gp)
    ctx->pc = 0x2d3910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935108)));
label_2d3914:
    // 0x2d3914: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d3914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d3918: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D391Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3918u;
        // 0x2d391c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3920u;
label_2d3920:
    // 0x2d3920: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x2d3920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x2d3924: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3924u;
        // 0x2d3928: 0xaf838244  sw          $v1, -0x7DBC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294935108), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D392Cu;
    // 0x2d392c: 0x0  nop
    ctx->pc = 0x2d392cu;
    // NOP
    ctx->pc = 0x2d3930u;
}
