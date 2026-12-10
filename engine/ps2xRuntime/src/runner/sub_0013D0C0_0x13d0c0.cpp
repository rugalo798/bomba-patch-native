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

// Function: sub_0013D0C0
// Address: 0x13d0c0 - 0x13d0d0
void sub_0013D0C0_0x13d0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D0C0_0x13d0c0");
#endif

    ctx->pc = 0x13d0c0u;

    // 0x13d0c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x13d0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13d0c4: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d0c8: 0x3e00008  jr          $ra
    ctx->pc = 0x13D0C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D0C8u;
        // 0x13d0cc: 0xa064da3d  sb          $a0, -0x25C3($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294957629), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D0C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D0D0u;
}
