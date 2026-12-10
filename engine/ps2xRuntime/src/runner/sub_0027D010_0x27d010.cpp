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

// Function: sub_0027D010
// Address: 0x27d010 - 0x27d020
void sub_0027D010_0x27d010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027D010_0x27d010");
#endif

    ctx->pc = 0x27d010u;

    // 0x27d010: 0x3e00008  jr          $ra
    ctx->pc = 0x27D010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27D010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27D018u;
    // 0x27d018: 0x0  nop
    ctx->pc = 0x27d018u;
    // NOP
    // 0x27d01c: 0x0  nop
    ctx->pc = 0x27d01cu;
    // NOP
    ctx->pc = 0x27d020u;
}
