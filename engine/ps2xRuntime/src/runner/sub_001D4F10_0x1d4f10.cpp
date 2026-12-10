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

// Function: sub_001D4F10
// Address: 0x1d4f10 - 0x1d4f20
void sub_001D4F10_0x1d4f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4F10_0x1d4f10");
#endif

    ctx->pc = 0x1d4f10u;

    // 0x1d4f10: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4F10u;
        // 0x1d4f14: 0x8f829c60  lw          $v0, -0x63A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941792)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4F18u;
    // 0x1d4f18: 0x0  nop
    ctx->pc = 0x1d4f18u;
    // NOP
    // 0x1d4f1c: 0x0  nop
    ctx->pc = 0x1d4f1cu;
    // NOP
    ctx->pc = 0x1d4f20u;
}
