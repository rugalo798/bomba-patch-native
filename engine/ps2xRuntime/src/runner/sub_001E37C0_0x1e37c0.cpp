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

// Function: sub_001E37C0
// Address: 0x1e37c0 - 0x1e37e0
void sub_001E37C0_0x1e37c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E37C0_0x1e37c0");
#endif

    ctx->pc = 0x1e37c0u;

    // 0x1e37c0: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E37C0u;
    {
        const bool branch_taken_0x1e37c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e37c0) {
            ctx->pc = 0x1E37CCu;
            goto label_1e37cc;
        }
    }
    ctx->pc = 0x1E37C8u;
    // 0x1e37c8: 0xa0850034  sb          $a1, 0x34($a0)
    ctx->pc = 0x1e37c8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 52), (uint8_t)GPR_U32(ctx, 5));
label_1e37cc:
    // 0x1e37cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1E37CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E37CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E37D4u;
    // 0x1e37d4: 0x0  nop
    ctx->pc = 0x1e37d4u;
    // NOP
    // 0x1e37d8: 0x0  nop
    ctx->pc = 0x1e37d8u;
    // NOP
    // 0x1e37dc: 0x0  nop
    ctx->pc = 0x1e37dcu;
    // NOP
    ctx->pc = 0x1e37e0u;
}
