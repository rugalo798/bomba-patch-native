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

// Function: sub_00259DE0
// Address: 0x259de0 - 0x259df0
void sub_00259DE0_0x259de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00259DE0_0x259de0");
#endif

    ctx->pc = 0x259de0u;

    // 0x259de0: 0x3e00008  jr          $ra
    ctx->pc = 0x259DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259DE0u;
        // 0x259de4: 0x8f829f50  lw          $v0, -0x60B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942544)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259DE8u;
    // 0x259de8: 0x0  nop
    ctx->pc = 0x259de8u;
    // NOP
    // 0x259dec: 0x0  nop
    ctx->pc = 0x259decu;
    // NOP
    ctx->pc = 0x259df0u;
}
