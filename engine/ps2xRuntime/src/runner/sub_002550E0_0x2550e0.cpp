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

// Function: sub_002550E0
// Address: 0x2550e0 - 0x2550f0
void sub_002550E0_0x2550e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002550E0_0x2550e0");
#endif

    ctx->pc = 0x2550e0u;

    // 0x2550e0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2550e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2550e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2550E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2550E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2550E4u;
        // 0x2550e8: 0x9442cd0e  lhu         $v0, -0x32F2($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294954254)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2550E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2550ECu;
    // 0x2550ec: 0x0  nop
    ctx->pc = 0x2550ecu;
    // NOP
    ctx->pc = 0x2550f0u;
}
