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

// Function: sub_001D1A50
// Address: 0x1d1a50 - 0x1d1a60
void sub_001D1A50_0x1d1a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1A50_0x1d1a50");
#endif

    ctx->pc = 0x1d1a50u;

    // 0x1d1a50: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d1a50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d1a54: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D1A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1A54u;
        // 0x1d1a58: 0x8c42a630  lw          $v0, -0x59D0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944304)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1A5Cu;
    // 0x1d1a5c: 0x0  nop
    ctx->pc = 0x1d1a5cu;
    // NOP
    ctx->pc = 0x1d1a60u;
}
