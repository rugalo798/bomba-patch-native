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

// Function: sub_001AB950
// Address: 0x1ab950 - 0x1ab960
void sub_001AB950_0x1ab950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AB950_0x1ab950");
#endif

    ctx->pc = 0x1ab950u;

    // 0x1ab950: 0x3e00008  jr          $ra
    ctx->pc = 0x1AB950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AB954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB950u;
        // 0x1ab954: 0xaf849be4  sw          $a0, -0x641C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941668), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AB958u;
    // 0x1ab958: 0x0  nop
    ctx->pc = 0x1ab958u;
    // NOP
    // 0x1ab95c: 0x0  nop
    ctx->pc = 0x1ab95cu;
    // NOP
    ctx->pc = 0x1ab960u;
}
