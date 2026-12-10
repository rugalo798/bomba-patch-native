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

// Function: sub_002439A0
// Address: 0x2439a0 - 0x2439b0
void sub_002439A0_0x2439a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002439A0_0x2439a0");
#endif

    ctx->pc = 0x2439a0u;

    // 0x2439a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2439A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2439A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2439A0u;
        // 0x2439a4: 0x8f829e20  lw          $v0, -0x61E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942240)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2439A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2439A8u;
    // 0x2439a8: 0x0  nop
    ctx->pc = 0x2439a8u;
    // NOP
    // 0x2439ac: 0x0  nop
    ctx->pc = 0x2439acu;
    // NOP
    ctx->pc = 0x2439b0u;
}
