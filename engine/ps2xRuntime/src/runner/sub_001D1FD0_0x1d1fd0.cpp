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

// Function: sub_001D1FD0
// Address: 0x1d1fd0 - 0x1d1fe0
void sub_001D1FD0_0x1d1fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1FD0_0x1d1fd0");
#endif

    ctx->pc = 0x1d1fd0u;

    // 0x1d1fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D1FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1FD0u;
        // 0x1d1fd4: 0xa3849c5c  sb          $a0, -0x63A4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941788), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1FD8u;
    // 0x1d1fd8: 0x0  nop
    ctx->pc = 0x1d1fd8u;
    // NOP
    // 0x1d1fdc: 0x0  nop
    ctx->pc = 0x1d1fdcu;
    // NOP
    ctx->pc = 0x1d1fe0u;
}
