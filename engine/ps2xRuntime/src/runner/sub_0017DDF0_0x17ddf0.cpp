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

// Function: sub_0017DDF0
// Address: 0x17ddf0 - 0x17de00
void sub_0017DDF0_0x17ddf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017DDF0_0x17ddf0");
#endif

    ctx->pc = 0x17ddf0u;

    // 0x17ddf0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x17ddf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17ddf4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17ddf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17ddf8: 0x3e00008  jr          $ra
    ctx->pc = 0x17DDF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17DDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DDF8u;
        // 0x17ddfc: 0xa064f9d3  sb          $a0, -0x62D($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294965715), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17DDF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17DE00u;
}
