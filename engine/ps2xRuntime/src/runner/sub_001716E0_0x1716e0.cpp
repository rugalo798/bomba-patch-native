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

// Function: sub_001716E0
// Address: 0x1716e0 - 0x171740
void sub_001716E0_0x1716e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001716E0_0x1716e0");
#endif

    ctx->pc = 0x1716e0u;

    // 0x1716e0: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x1716e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x1716e4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1716e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1716e8: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x1716e8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x370318u));
    // 0x1716ec: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1716ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1716f0: 0x14660005  bne         $v1, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1716F0u;
    {
        const bool branch_taken_0x1716f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x1716F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1716F0u;
        // 0x1716f4: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1716f0) {
            ctx->pc = 0x171708u;
            goto label_171708;
        }
    }
    ctx->pc = 0x1716F8u;
    // 0x1716f8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1716f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1716fc: 0x8c830310  lw          $v1, 0x310($a0)
    ctx->pc = 0x1716fcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x370310u));
    // 0x171700: 0x18600004  blez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x171700u;
    {
        const bool branch_taken_0x171700 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x171704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171700u;
        // 0x171704: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171700) {
            ctx->pc = 0x171714u;
            goto label_171714;
        }
    }
    ctx->pc = 0x171708u;
label_171708:
    // 0x171708: 0xe51021  addu        $v0, $a3, $a1
    ctx->pc = 0x171708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x17170c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x17170cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x171710: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x171710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_171714:
    // 0x171714: 0x3e00008  jr          $ra
    ctx->pc = 0x171714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17171Cu;
    // 0x17171c: 0x0  nop
    ctx->pc = 0x17171cu;
    // NOP
    // 0x171720: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x171720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x171724: 0x3e00008  jr          $ra
    ctx->pc = 0x171724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171724u;
        // 0x171728: 0xac403688  sw          $zero, 0x3688($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 13960), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17172Cu;
    // 0x17172c: 0x0  nop
    ctx->pc = 0x17172cu;
    // NOP
    // 0x171730: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x171730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x171734: 0x3e00008  jr          $ra
    ctx->pc = 0x171734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171734u;
        // 0x171738: 0xac403688  sw          $zero, 0x3688($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 13960), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17173Cu;
    // 0x17173c: 0x0  nop
    ctx->pc = 0x17173cu;
    // NOP
    ctx->pc = 0x171740u;
}
