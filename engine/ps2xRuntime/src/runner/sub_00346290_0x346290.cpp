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

// Function: sub_00346290
// Address: 0x346290 - 0x3462a0
void sub_00346290_0x346290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00346290_0x346290");
#endif

    ctx->pc = 0x346290u;

    // 0x346290: 0x3e00008  jr          $ra
    ctx->pc = 0x346290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x346294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346290u;
        // 0x346294: 0xaf849f0c  sw          $a0, -0x60F4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942476), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x346298u;
    // 0x346298: 0x0  nop
    ctx->pc = 0x346298u;
    // NOP
    // 0x34629c: 0x0  nop
    ctx->pc = 0x34629cu;
    // NOP
    ctx->pc = 0x3462a0u;
}
