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

// Function: sub_0021B850
// Address: 0x21b850 - 0x21b860
void sub_0021B850_0x21b850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B850_0x21b850");
#endif

    ctx->pc = 0x21b850u;

    // 0x21b850: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x21b850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x21b854: 0x3e00008  jr          $ra
    ctx->pc = 0x21B854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21B858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B854u;
        // 0x21b858: 0x8c420668  lw          $v0, 0x668($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1640)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B85Cu;
    // 0x21b85c: 0x0  nop
    ctx->pc = 0x21b85cu;
    // NOP
    ctx->pc = 0x21b860u;
}
