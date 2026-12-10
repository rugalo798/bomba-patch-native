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

// Function: sub_001B9560
// Address: 0x1b9560 - 0x1b9570
void sub_001B9560_0x1b9560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9560_0x1b9560");
#endif

    ctx->pc = 0x1b9560u;

    // 0x1b9560: 0xaf809c38  sw          $zero, -0x63C8($gp)
    ctx->pc = 0x1b9560u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941752), GPR_U32(ctx, 0));
    // 0x1b9564: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9564u;
        // 0x1b9568: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B956Cu;
    // 0x1b956c: 0x0  nop
    ctx->pc = 0x1b956cu;
    // NOP
    ctx->pc = 0x1b9570u;
}
