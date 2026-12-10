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

// Function: sub_001E7F60
// Address: 0x1e7f60 - 0x1e7f80
void sub_001E7F60_0x1e7f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7F60_0x1e7f60");
#endif

    ctx->pc = 0x1e7f60u;

    // 0x1e7f60: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E7F60u;
    {
        const bool branch_taken_0x1e7f60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7f60) {
            ctx->pc = 0x1E7F6Cu;
            goto label_1e7f6c;
        }
    }
    ctx->pc = 0x1E7F68u;
    // 0x1e7f68: 0xa0850053  sb          $a1, 0x53($a0)
    ctx->pc = 0x1e7f68u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 83), (uint8_t)GPR_U32(ctx, 5));
label_1e7f6c:
    // 0x1e7f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7F74u;
    // 0x1e7f74: 0x0  nop
    ctx->pc = 0x1e7f74u;
    // NOP
    // 0x1e7f78: 0x0  nop
    ctx->pc = 0x1e7f78u;
    // NOP
    // 0x1e7f7c: 0x0  nop
    ctx->pc = 0x1e7f7cu;
    // NOP
    ctx->pc = 0x1e7f80u;
}
