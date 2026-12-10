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

// Function: sub_001EA2F0
// Address: 0x1ea2f0 - 0x1ea310
void sub_001EA2F0_0x1ea2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA2F0_0x1ea2f0");
#endif

    ctx->pc = 0x1ea2f0u;

    // 0x1ea2f0: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EA2F0u;
    {
        const bool branch_taken_0x1ea2f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea2f0) {
            ctx->pc = 0x1EA2FCu;
            goto label_1ea2fc;
        }
    }
    ctx->pc = 0x1EA2F8u;
    // 0x1ea2f8: 0xa0850004  sb          $a1, 0x4($a0)
    ctx->pc = 0x1ea2f8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 5));
label_1ea2fc:
    // 0x1ea2fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA2FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA304u;
    // 0x1ea304: 0x0  nop
    ctx->pc = 0x1ea304u;
    // NOP
    // 0x1ea308: 0x0  nop
    ctx->pc = 0x1ea308u;
    // NOP
    // 0x1ea30c: 0x0  nop
    ctx->pc = 0x1ea30cu;
    // NOP
    ctx->pc = 0x1ea310u;
}
