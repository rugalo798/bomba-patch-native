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

// Function: sub_00334800
// Address: 0x334800 - 0x334810
void sub_00334800_0x334800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00334800_0x334800");
#endif

    ctx->pc = 0x334800u;

    // 0x334800: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x334800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x334804: 0x3e00008  jr          $ra
    ctx->pc = 0x334804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x334808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334804u;
        // 0x334808: 0x8c426ecc  lw          $v0, 0x6ECC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28364)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x334804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33480Cu;
    // 0x33480c: 0x0  nop
    ctx->pc = 0x33480cu;
    // NOP
    ctx->pc = 0x334810u;
}
