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

// Function: sub_002E5470
// Address: 0x2e5470 - 0x2e5480
void sub_002E5470_0x2e5470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E5470_0x2e5470");
#endif

    ctx->pc = 0x2e5470u;

    // 0x2e5470: 0x3e00008  jr          $ra
    ctx->pc = 0x2E5470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E5470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E5478u;
    // 0x2e5478: 0x0  nop
    ctx->pc = 0x2e5478u;
    // NOP
    // 0x2e547c: 0x0  nop
    ctx->pc = 0x2e547cu;
    // NOP
    ctx->pc = 0x2e5480u;
}
