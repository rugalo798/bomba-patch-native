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

// Function: sub_00236600
// Address: 0x236600 - 0x236610
void sub_00236600_0x236600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00236600_0x236600");
#endif

    ctx->pc = 0x236600u;

    // 0x236600: 0x3e00008  jr          $ra
    ctx->pc = 0x236600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236600u;
        // 0x236604: 0xa3809da4  sb          $zero, -0x625C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942116), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236608u;
    // 0x236608: 0x0  nop
    ctx->pc = 0x236608u;
    // NOP
    // 0x23660c: 0x0  nop
    ctx->pc = 0x23660cu;
    // NOP
    ctx->pc = 0x236610u;
}
