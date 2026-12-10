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

// Function: sub_00256810
// Address: 0x256810 - 0x256820
void sub_00256810_0x256810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00256810_0x256810");
#endif

    ctx->pc = 0x256810u;

    // 0x256810: 0x3e00008  jr          $ra
    ctx->pc = 0x256810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256810u;
        // 0x256814: 0xaf849f00  sw          $a0, -0x6100($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942464), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256818u;
    // 0x256818: 0x0  nop
    ctx->pc = 0x256818u;
    // NOP
    // 0x25681c: 0x0  nop
    ctx->pc = 0x25681cu;
    // NOP
    ctx->pc = 0x256820u;
}
