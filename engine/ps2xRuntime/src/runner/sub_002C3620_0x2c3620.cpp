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

// Function: sub_002C3620
// Address: 0x2c3620 - 0x2c3630
void sub_002C3620_0x2c3620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C3620_0x2c3620");
#endif

    ctx->pc = 0x2c3620u;

    // 0x2c3620: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C3624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3620u;
        // 0x2c3624: 0x8f82a05c  lw          $v0, -0x5FA4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942812)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3628u;
    // 0x2c3628: 0x0  nop
    ctx->pc = 0x2c3628u;
    // NOP
    // 0x2c362c: 0x0  nop
    ctx->pc = 0x2c362cu;
    // NOP
    ctx->pc = 0x2c3630u;
}
