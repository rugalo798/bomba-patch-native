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

// Function: sub_002704E0
// Address: 0x2704e0 - 0x270500
void sub_002704E0_0x2704e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002704E0_0x2704e0");
#endif

    ctx->pc = 0x2704e0u;

    // 0x2704e0: 0x8f829fac  lw          $v0, -0x6054($gp)
    ctx->pc = 0x2704e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942636)));
    // 0x2704e4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2704e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2704e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2704e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2704ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2704ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2704F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2704ECu;
        // 0x2704f0: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2704ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2704F4u;
    // 0x2704f4: 0x0  nop
    ctx->pc = 0x2704f4u;
    // NOP
    // 0x2704f8: 0x0  nop
    ctx->pc = 0x2704f8u;
    // NOP
    // 0x2704fc: 0x0  nop
    ctx->pc = 0x2704fcu;
    // NOP
    ctx->pc = 0x270500u;
}
