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

// Function: sub_001AEA00
// Address: 0x1aea00 - 0x1aea10
void sub_001AEA00_0x1aea00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AEA00_0x1aea00");
#endif

    ctx->pc = 0x1aea00u;

    // 0x1aea00: 0x3e00008  jr          $ra
    ctx->pc = 0x1AEA00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AEA00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AEA08u;
    // 0x1aea08: 0x0  nop
    ctx->pc = 0x1aea08u;
    // NOP
    // 0x1aea0c: 0x0  nop
    ctx->pc = 0x1aea0cu;
    // NOP
    ctx->pc = 0x1aea10u;
}
