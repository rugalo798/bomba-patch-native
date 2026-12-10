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

// Function: sub_002BC1B0
// Address: 0x2bc1b0 - 0x2bc1c0
void sub_002BC1B0_0x2bc1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BC1B0_0x2bc1b0");
#endif

    ctx->pc = 0x2bc1b0u;

    // 0x2bc1b0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2bc1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2bc1b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2BC1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BC1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC1B4u;
        // 0x2bc1b8: 0xa064517c  sb          $a0, 0x517C($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 20860), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BC1B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BC1BCu;
    // 0x2bc1bc: 0x0  nop
    ctx->pc = 0x2bc1bcu;
    // NOP
    ctx->pc = 0x2bc1c0u;
}
