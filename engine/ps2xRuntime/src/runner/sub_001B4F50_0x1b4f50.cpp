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

// Function: sub_001B4F50
// Address: 0x1b4f50 - 0x1b4f60
void sub_001B4F50_0x1b4f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4F50_0x1b4f50");
#endif

    ctx->pc = 0x1b4f50u;

    // 0x1b4f50: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4F50u;
        // 0x1b4f54: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4F58u;
    // 0x1b4f58: 0x0  nop
    ctx->pc = 0x1b4f58u;
    // NOP
    // 0x1b4f5c: 0x0  nop
    ctx->pc = 0x1b4f5cu;
    // NOP
    ctx->pc = 0x1b4f60u;
}
