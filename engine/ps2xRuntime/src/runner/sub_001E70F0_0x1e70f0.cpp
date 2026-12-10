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

// Function: sub_001E70F0
// Address: 0x1e70f0 - 0x1e7110
void sub_001E70F0_0x1e70f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E70F0_0x1e70f0");
#endif

    ctx->pc = 0x1e70f0u;

    // 0x1e70f0: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E70F0u;
    {
        const bool branch_taken_0x1e70f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e70f0) {
            ctx->pc = 0x1E70FCu;
            goto label_1e70fc;
        }
    }
    ctx->pc = 0x1E70F8u;
    // 0x1e70f8: 0xa0850056  sb          $a1, 0x56($a0)
    ctx->pc = 0x1e70f8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 86), (uint8_t)GPR_U32(ctx, 5));
label_1e70fc:
    // 0x1e70fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1E70FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E70FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7104u;
    // 0x1e7104: 0x0  nop
    ctx->pc = 0x1e7104u;
    // NOP
    // 0x1e7108: 0x0  nop
    ctx->pc = 0x1e7108u;
    // NOP
    // 0x1e710c: 0x0  nop
    ctx->pc = 0x1e710cu;
    // NOP
    ctx->pc = 0x1e7110u;
}
