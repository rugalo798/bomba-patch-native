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

// Function: sub_00271C20
// Address: 0x271c20 - 0x271c30
void sub_00271C20_0x271c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00271C20_0x271c20");
#endif

    ctx->pc = 0x271c20u;

    // 0x271c20: 0x3e00008  jr          $ra
    ctx->pc = 0x271C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x271C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271C20u;
        // 0x271c24: 0xa3848174  sb          $a0, -0x7E8C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294934900), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x271C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x271C28u;
    // 0x271c28: 0x0  nop
    ctx->pc = 0x271c28u;
    // NOP
    // 0x271c2c: 0x0  nop
    ctx->pc = 0x271c2cu;
    // NOP
    ctx->pc = 0x271c30u;
}
