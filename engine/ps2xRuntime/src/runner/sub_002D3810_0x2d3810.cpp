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

// Function: sub_002D3810
// Address: 0x2d3810 - 0x2d3820
void sub_002D3810_0x2d3810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D3810_0x2d3810");
#endif

    ctx->pc = 0x2d3810u;

    // 0x2d3810: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3810u;
        // 0x2d3814: 0x8f82a0c8  lw          $v0, -0x5F38($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942920)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3818u;
    // 0x2d3818: 0x0  nop
    ctx->pc = 0x2d3818u;
    // NOP
    // 0x2d381c: 0x0  nop
    ctx->pc = 0x2d381cu;
    // NOP
    ctx->pc = 0x2d3820u;
}
