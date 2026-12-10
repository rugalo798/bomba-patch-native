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

// Function: sub_008CDF80
// Address: 0x8cdf80 - 0x8cdf90
void sub_008CDF80_0x8cdf80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CDF80_0x8cdf80");
#endif

    ctx->pc = 0x8cdf80u;

    // 0x8cdf80: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8cdf80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cdf84: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cdf84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cdf88: 0x3e00008  jr          $ra
    ctx->pc = 0x8CDF88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CDF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDF88u;
        // 0x8cdf8c: 0xa064fb50  sb          $a0, -0x4B0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294966096), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CDF88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CDF90u;
}
