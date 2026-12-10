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

// Function: sub_001AB930
// Address: 0x1ab930 - 0x1ab940
void sub_001AB930_0x1ab930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AB930_0x1ab930");
#endif

    ctx->pc = 0x1ab930u;

    // 0x1ab930: 0x3e00008  jr          $ra
    ctx->pc = 0x1AB930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AB934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB930u;
        // 0x1ab934: 0x8f829be4  lw          $v0, -0x641C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941668)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AB938u;
    // 0x1ab938: 0x0  nop
    ctx->pc = 0x1ab938u;
    // NOP
    // 0x1ab93c: 0x0  nop
    ctx->pc = 0x1ab93cu;
    // NOP
    ctx->pc = 0x1ab940u;
}
