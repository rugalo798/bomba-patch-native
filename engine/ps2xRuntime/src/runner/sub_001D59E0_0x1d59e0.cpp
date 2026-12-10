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

// Function: sub_001D59E0
// Address: 0x1d59e0 - 0x1d5a00
void sub_001D59E0_0x1d59e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D59E0_0x1d59e0");
#endif

    ctx->pc = 0x1d59e0u;

    // 0x1d59e0: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D59E0u;
    {
        const bool branch_taken_0x1d59e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d59e0) {
            ctx->pc = 0x1D59ECu;
            goto label_1d59ec;
        }
    }
    ctx->pc = 0x1D59E8u;
    // 0x1d59e8: 0xa0850078  sb          $a1, 0x78($a0)
    ctx->pc = 0x1d59e8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 120), (uint8_t)GPR_U32(ctx, 5));
label_1d59ec:
    // 0x1d59ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1D59ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D59ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D59F4u;
    // 0x1d59f4: 0x0  nop
    ctx->pc = 0x1d59f4u;
    // NOP
    // 0x1d59f8: 0x0  nop
    ctx->pc = 0x1d59f8u;
    // NOP
    // 0x1d59fc: 0x0  nop
    ctx->pc = 0x1d59fcu;
    // NOP
    ctx->pc = 0x1d5a00u;
}
