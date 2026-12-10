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

// Function: sub_002C7380
// Address: 0x2c7380 - 0x2c7390
void sub_002C7380_0x2c7380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C7380_0x2c7380");
#endif

    ctx->pc = 0x2c7380u;

    // 0x2c7380: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7380u;
        // 0x2c7384: 0xaf849f04  sw          $a0, -0x60FC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942468), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7388u;
    // 0x2c7388: 0x0  nop
    ctx->pc = 0x2c7388u;
    // NOP
    // 0x2c738c: 0x0  nop
    ctx->pc = 0x2c738cu;
    // NOP
    ctx->pc = 0x2c7390u;
}
