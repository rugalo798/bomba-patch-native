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

// Function: sub_0019B040
// Address: 0x19b040 - 0x19b050
void sub_0019B040_0x19b040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B040_0x19b040");
#endif

    ctx->pc = 0x19b040u;

    // 0x19b040: 0x3e00008  jr          $ra
    ctx->pc = 0x19B040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B040u;
        // 0x19b044: 0x24820018  addiu       $v0, $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B048u;
    // 0x19b048: 0x0  nop
    ctx->pc = 0x19b048u;
    // NOP
    // 0x19b04c: 0x0  nop
    ctx->pc = 0x19b04cu;
    // NOP
    ctx->pc = 0x19b050u;
}
