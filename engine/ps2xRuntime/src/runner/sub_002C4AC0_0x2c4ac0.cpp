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

// Function: sub_002C4AC0
// Address: 0x2c4ac0 - 0x2c4ad0
void sub_002C4AC0_0x2c4ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C4AC0_0x2c4ac0");
#endif

    ctx->pc = 0x2c4ac0u;

    // 0x2c4ac0: 0x3e00008  jr          $ra
    ctx->pc = 0x2C4AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4AC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4AC8u;
    // 0x2c4ac8: 0x0  nop
    ctx->pc = 0x2c4ac8u;
    // NOP
    // 0x2c4acc: 0x0  nop
    ctx->pc = 0x2c4accu;
    // NOP
    ctx->pc = 0x2c4ad0u;
}
