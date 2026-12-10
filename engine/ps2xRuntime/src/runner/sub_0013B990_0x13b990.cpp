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

// Function: sub_0013B990
// Address: 0x13b990 - 0x13b9a0
void sub_0013B990_0x13b990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B990_0x13b990");
#endif

    ctx->pc = 0x13b990u;

    // 0x13b990: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13b990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13b994: 0x8c42d684  lw          $v0, -0x297C($v0)
    ctx->pc = 0x13b994u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4DD684u));
    // 0x13b998: 0x3e00008  jr          $ra
    ctx->pc = 0x13B998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B998u;
        // 0x13b99c: 0x8442000c  lh          $v0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B9A0u;
}
