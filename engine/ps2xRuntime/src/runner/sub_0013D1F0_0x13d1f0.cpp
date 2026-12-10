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

// Function: sub_0013D1F0
// Address: 0x13d1f0 - 0x13d200
void sub_0013D1F0_0x13d1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D1F0_0x13d1f0");
#endif

    ctx->pc = 0x13d1f0u;

    // 0x13d1f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x13d1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13d1f4: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d1f8: 0x3e00008  jr          $ra
    ctx->pc = 0x13D1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D1F8u;
        // 0x13d1fc: 0xa064da3c  sb          $a0, -0x25C4($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294957628), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D1F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D200u;
}
