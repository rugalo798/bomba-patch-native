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

// Function: sub_001DBED0
// Address: 0x1dbed0 - 0x1dbef0
void sub_001DBED0_0x1dbed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DBED0_0x1dbed0");
#endif

    ctx->pc = 0x1dbed0u;

    // 0x1dbed0: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DBED0u;
    {
        const bool branch_taken_0x1dbed0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dbed0) {
            ctx->pc = 0x1DBEDCu;
            goto label_1dbedc;
        }
    }
    ctx->pc = 0x1DBED8u;
    // 0x1dbed8: 0xa085003e  sb          $a1, 0x3E($a0)
    ctx->pc = 0x1dbed8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 62), (uint8_t)GPR_U32(ctx, 5));
label_1dbedc:
    // 0x1dbedc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DBEDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DBEDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DBEE4u;
    // 0x1dbee4: 0x0  nop
    ctx->pc = 0x1dbee4u;
    // NOP
    // 0x1dbee8: 0x0  nop
    ctx->pc = 0x1dbee8u;
    // NOP
    // 0x1dbeec: 0x0  nop
    ctx->pc = 0x1dbeecu;
    // NOP
    ctx->pc = 0x1dbef0u;
}
