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

// Function: sub_001A0C50
// Address: 0x1a0c50 - 0x1a0c60
void sub_001A0C50_0x1a0c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0C50_0x1a0c50");
#endif

    ctx->pc = 0x1a0c50u;

    // 0x1a0c50: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0C50u;
        // 0x1a0c54: 0xaf849b98  sw          $a0, -0x6468($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941592), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0C58u;
    // 0x1a0c58: 0x0  nop
    ctx->pc = 0x1a0c58u;
    // NOP
    // 0x1a0c5c: 0x0  nop
    ctx->pc = 0x1a0c5cu;
    // NOP
    ctx->pc = 0x1a0c60u;
}
