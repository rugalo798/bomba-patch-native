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

// Function: sub_001DBE60
// Address: 0x1dbe60 - 0x1dbe70
void sub_001DBE60_0x1dbe60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DBE60_0x1dbe60");
#endif

    ctx->pc = 0x1dbe60u;

    // 0x1dbe60: 0x3e00008  jr          $ra
    ctx->pc = 0x1DBE60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DBE60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DBE68u;
    // 0x1dbe68: 0x0  nop
    ctx->pc = 0x1dbe68u;
    // NOP
    // 0x1dbe6c: 0x0  nop
    ctx->pc = 0x1dbe6cu;
    // NOP
    ctx->pc = 0x1dbe70u;
}
