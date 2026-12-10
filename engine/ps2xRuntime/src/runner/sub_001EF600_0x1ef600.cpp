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

// Function: sub_001EF600
// Address: 0x1ef600 - 0x1ef610
void sub_001EF600_0x1ef600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF600_0x1ef600");
#endif

    ctx->pc = 0x1ef600u;

    // 0x1ef600: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EF604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF600u;
        // 0x1ef604: 0xaf809c90  sw          $zero, -0x6370($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941840), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF608u;
    // 0x1ef608: 0x0  nop
    ctx->pc = 0x1ef608u;
    // NOP
    // 0x1ef60c: 0x0  nop
    ctx->pc = 0x1ef60cu;
    // NOP
    ctx->pc = 0x1ef610u;
}
