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

// Function: sub_00141030
// Address: 0x141030 - 0x141040
void sub_00141030_0x141030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141030_0x141030");
#endif

    ctx->pc = 0x141030u;

    // 0x141030: 0x3e00008  jr          $ra
    ctx->pc = 0x141030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x141034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141030u;
        // 0x141034: 0xaf848054  sw          $a0, -0x7FAC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294934612), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141038u;
    // 0x141038: 0x0  nop
    ctx->pc = 0x141038u;
    // NOP
    // 0x14103c: 0x0  nop
    ctx->pc = 0x14103cu;
    // NOP
    ctx->pc = 0x141040u;
}
