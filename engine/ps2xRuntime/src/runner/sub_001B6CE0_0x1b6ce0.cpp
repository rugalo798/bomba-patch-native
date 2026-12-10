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

// Function: sub_001B6CE0
// Address: 0x1b6ce0 - 0x1b6d00
void sub_001B6CE0_0x1b6ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6CE0_0x1b6ce0");
#endif

    ctx->pc = 0x1b6ce0u;

    // 0x1b6ce0: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B6CE0u;
    {
        const bool branch_taken_0x1b6ce0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6ce0) {
            ctx->pc = 0x1B6CECu;
            goto label_1b6cec;
        }
    }
    ctx->pc = 0x1B6CE8u;
    // 0x1b6ce8: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x1b6ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
label_1b6cec:
    // 0x1b6cec: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6CECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6CF4u;
    // 0x1b6cf4: 0x0  nop
    ctx->pc = 0x1b6cf4u;
    // NOP
    // 0x1b6cf8: 0x0  nop
    ctx->pc = 0x1b6cf8u;
    // NOP
    // 0x1b6cfc: 0x0  nop
    ctx->pc = 0x1b6cfcu;
    // NOP
    ctx->pc = 0x1b6d00u;
}
