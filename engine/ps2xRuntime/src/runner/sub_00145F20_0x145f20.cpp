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

// Function: sub_00145F20
// Address: 0x145f20 - 0x145f30
void sub_00145F20_0x145f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145F20_0x145f20");
#endif

    ctx->pc = 0x145f20u;

    // 0x145f20: 0x3e00008  jr          $ra
    ctx->pc = 0x145F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x145F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145F20u;
        // 0x145f24: 0x8f829b40  lw          $v0, -0x64C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941504)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145F20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145F28u;
    // 0x145f28: 0x0  nop
    ctx->pc = 0x145f28u;
    // NOP
    // 0x145f2c: 0x0  nop
    ctx->pc = 0x145f2cu;
    // NOP
    ctx->pc = 0x145f30u;
}
