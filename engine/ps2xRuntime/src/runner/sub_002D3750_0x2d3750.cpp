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

// Function: sub_002D3750
// Address: 0x2d3750 - 0x2d3760
void sub_002D3750_0x2d3750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D3750_0x2d3750");
#endif

    ctx->pc = 0x2d3750u;

    // 0x2d3750: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3750u;
        // 0x2d3754: 0x8f82a0c4  lw          $v0, -0x5F3C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942916)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3758u;
    // 0x2d3758: 0x0  nop
    ctx->pc = 0x2d3758u;
    // NOP
    // 0x2d375c: 0x0  nop
    ctx->pc = 0x2d375cu;
    // NOP
    ctx->pc = 0x2d3760u;
}
