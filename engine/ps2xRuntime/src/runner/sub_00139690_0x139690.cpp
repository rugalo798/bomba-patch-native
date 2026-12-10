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

// Function: sub_00139690
// Address: 0x139690 - 0x1396a0
void sub_00139690_0x139690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139690_0x139690");
#endif

    ctx->pc = 0x139690u;

    // 0x139690: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139690u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139694: 0x8c42d684  lw          $v0, -0x297C($v0)
    ctx->pc = 0x139694u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4DD684u));
    // 0x139698: 0x3e00008  jr          $ra
    ctx->pc = 0x139698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13969Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139698u;
        // 0x13969c: 0x8442000e  lh          $v0, 0xE($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1396A0u;
}
