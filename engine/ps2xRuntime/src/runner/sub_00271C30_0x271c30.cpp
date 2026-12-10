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

// Function: sub_00271C30
// Address: 0x271c30 - 0x271c40
void sub_00271C30_0x271c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00271C30_0x271c30");
#endif

    ctx->pc = 0x271c30u;

    // 0x271c30: 0x3e00008  jr          $ra
    ctx->pc = 0x271C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x271C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271C30u;
        // 0x271c34: 0xa3848170  sb          $a0, -0x7E90($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294934896), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x271C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x271C38u;
    // 0x271c38: 0x0  nop
    ctx->pc = 0x271c38u;
    // NOP
    // 0x271c3c: 0x0  nop
    ctx->pc = 0x271c3cu;
    // NOP
    ctx->pc = 0x271c40u;
}
