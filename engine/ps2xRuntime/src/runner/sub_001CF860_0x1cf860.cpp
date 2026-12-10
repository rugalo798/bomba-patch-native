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

// Function: sub_001CF860
// Address: 0x1cf860 - 0x1cf870
void sub_001CF860_0x1cf860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF860_0x1cf860");
#endif

    ctx->pc = 0x1cf860u;

    // 0x1cf860: 0xaf809c54  sw          $zero, -0x63AC($gp)
    ctx->pc = 0x1cf860u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941780), GPR_U32(ctx, 0));
    // 0x1cf864: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CF868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF864u;
        // 0x1cf868: 0xaf809c58  sw          $zero, -0x63A8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941784), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF86Cu;
    // 0x1cf86c: 0x0  nop
    ctx->pc = 0x1cf86cu;
    // NOP
    ctx->pc = 0x1cf870u;
}
