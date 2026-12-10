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

// Function: sub_0013D0B0
// Address: 0x13d0b0 - 0x13d0c0
void sub_0013D0B0_0x13d0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D0B0_0x13d0b0");
#endif

    ctx->pc = 0x13d0b0u;

    // 0x13d0b0: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d0b4: 0x3e00008  jr          $ra
    ctx->pc = 0x13D0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D0B4u;
        // 0x13d0b8: 0xa060da3d  sb          $zero, -0x25C3($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294957629), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D0B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D0BCu;
    // 0x13d0bc: 0x0  nop
    ctx->pc = 0x13d0bcu;
    // NOP
    ctx->pc = 0x13d0c0u;
}
