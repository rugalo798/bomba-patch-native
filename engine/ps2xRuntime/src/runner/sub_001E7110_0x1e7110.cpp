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

// Function: sub_001E7110
// Address: 0x1e7110 - 0x1e7130
void sub_001E7110_0x1e7110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7110_0x1e7110");
#endif

    ctx->pc = 0x1e7110u;

    // 0x1e7110: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E7110u;
    {
        const bool branch_taken_0x1e7110 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7110) {
            ctx->pc = 0x1E711Cu;
            goto label_1e711c;
        }
    }
    ctx->pc = 0x1E7118u;
    // 0x1e7118: 0xa0850048  sb          $a1, 0x48($a0)
    ctx->pc = 0x1e7118u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 72), (uint8_t)GPR_U32(ctx, 5));
label_1e711c:
    // 0x1e711c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E711Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E711Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7124u;
    // 0x1e7124: 0x0  nop
    ctx->pc = 0x1e7124u;
    // NOP
    // 0x1e7128: 0x0  nop
    ctx->pc = 0x1e7128u;
    // NOP
    // 0x1e712c: 0x0  nop
    ctx->pc = 0x1e712cu;
    // NOP
    ctx->pc = 0x1e7130u;
}
