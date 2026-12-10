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

// Function: sub_002C9120
// Address: 0x2c9120 - 0x2c9130
void sub_002C9120_0x2c9120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C9120_0x2c9120");
#endif

    ctx->pc = 0x2c9120u;

    // 0x2c9120: 0x3e00008  jr          $ra
    ctx->pc = 0x2C9120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C9120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C9128u;
    // 0x2c9128: 0x0  nop
    ctx->pc = 0x2c9128u;
    // NOP
    // 0x2c912c: 0x0  nop
    ctx->pc = 0x2c912cu;
    // NOP
    ctx->pc = 0x2c9130u;
}
