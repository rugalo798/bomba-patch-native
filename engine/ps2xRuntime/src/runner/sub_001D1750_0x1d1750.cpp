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

// Function: sub_001D1750
// Address: 0x1d1750 - 0x1d1770
void sub_001D1750_0x1d1750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1750_0x1d1750");
#endif

    ctx->pc = 0x1d1750u;

    // 0x1d1750: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D1750u;
    {
        const bool branch_taken_0x1d1750 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1750) {
            ctx->pc = 0x1D175Cu;
            goto label_1d175c;
        }
    }
    ctx->pc = 0x1D1758u;
    // 0x1d1758: 0xa085002d  sb          $a1, 0x2D($a0)
    ctx->pc = 0x1d1758u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 45), (uint8_t)GPR_U32(ctx, 5));
label_1d175c:
    // 0x1d175c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D175Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D175Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1764u;
    // 0x1d1764: 0x0  nop
    ctx->pc = 0x1d1764u;
    // NOP
    // 0x1d1768: 0x0  nop
    ctx->pc = 0x1d1768u;
    // NOP
    // 0x1d176c: 0x0  nop
    ctx->pc = 0x1d176cu;
    // NOP
    ctx->pc = 0x1d1770u;
}
