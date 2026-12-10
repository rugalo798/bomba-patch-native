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

// Function: sub_0013D1E0
// Address: 0x13d1e0 - 0x13d1f0
void sub_0013D1E0_0x13d1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D1E0_0x13d1e0");
#endif

    ctx->pc = 0x13d1e0u;

    // 0x13d1e0: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d1e4: 0x3e00008  jr          $ra
    ctx->pc = 0x13D1E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D1E4u;
        // 0x13d1e8: 0xa060da3c  sb          $zero, -0x25C4($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294957628), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D1E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D1ECu;
    // 0x13d1ec: 0x0  nop
    ctx->pc = 0x13d1ecu;
    // NOP
    ctx->pc = 0x13d1f0u;
}
