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

// Function: sub_001510D0
// Address: 0x1510d0 - 0x1510e0
void sub_001510D0_0x1510d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001510D0_0x1510d0");
#endif

    ctx->pc = 0x1510d0u;

    // 0x1510d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1510D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1510D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1510D8u;
    // 0x1510d8: 0x0  nop
    ctx->pc = 0x1510d8u;
    // NOP
    // 0x1510dc: 0x0  nop
    ctx->pc = 0x1510dcu;
    // NOP
    ctx->pc = 0x1510e0u;
}
