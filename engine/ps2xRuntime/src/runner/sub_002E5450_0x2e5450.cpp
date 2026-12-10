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

// Function: sub_002E5450
// Address: 0x2e5450 - 0x2e5460
void sub_002E5450_0x2e5450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E5450_0x2e5450");
#endif

    ctx->pc = 0x2e5450u;

    // 0x2e5450: 0x3e00008  jr          $ra
    ctx->pc = 0x2E5450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E5450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E5458u;
    // 0x2e5458: 0x0  nop
    ctx->pc = 0x2e5458u;
    // NOP
    // 0x2e545c: 0x0  nop
    ctx->pc = 0x2e545cu;
    // NOP
    ctx->pc = 0x2e5460u;
}
