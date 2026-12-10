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

// Function: sub_001E3E40
// Address: 0x1e3e40 - 0x1e3e60
void sub_001E3E40_0x1e3e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E3E40_0x1e3e40");
#endif

    ctx->pc = 0x1e3e40u;

    // 0x1e3e40: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E3E40u;
    {
        const bool branch_taken_0x1e3e40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3e40) {
            ctx->pc = 0x1E3E4Cu;
            goto label_1e3e4c;
        }
    }
    ctx->pc = 0x1E3E48u;
    // 0x1e3e48: 0xa0850039  sb          $a1, 0x39($a0)
    ctx->pc = 0x1e3e48u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 57), (uint8_t)GPR_U32(ctx, 5));
label_1e3e4c:
    // 0x1e3e4c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3E54u;
    // 0x1e3e54: 0x0  nop
    ctx->pc = 0x1e3e54u;
    // NOP
    // 0x1e3e58: 0x0  nop
    ctx->pc = 0x1e3e58u;
    // NOP
    // 0x1e3e5c: 0x0  nop
    ctx->pc = 0x1e3e5cu;
    // NOP
    ctx->pc = 0x1e3e60u;
}
