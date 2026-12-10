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

// Function: sub_001B6CC0
// Address: 0x1b6cc0 - 0x1b6ce0
void sub_001B6CC0_0x1b6cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6CC0_0x1b6cc0");
#endif

    ctx->pc = 0x1b6cc0u;

    // 0x1b6cc0: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B6CC0u;
    {
        const bool branch_taken_0x1b6cc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6cc0) {
            ctx->pc = 0x1B6CCCu;
            goto label_1b6ccc;
        }
    }
    ctx->pc = 0x1B6CC8u;
    // 0x1b6cc8: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x1b6cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
label_1b6ccc:
    // 0x1b6ccc: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6CD4u;
    // 0x1b6cd4: 0x0  nop
    ctx->pc = 0x1b6cd4u;
    // NOP
    // 0x1b6cd8: 0x0  nop
    ctx->pc = 0x1b6cd8u;
    // NOP
    // 0x1b6cdc: 0x0  nop
    ctx->pc = 0x1b6cdcu;
    // NOP
    ctx->pc = 0x1b6ce0u;
}
