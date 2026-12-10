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

// Function: sub_002F2480
// Address: 0x2f2480 - 0x2f2490
void sub_002F2480_0x2f2480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F2480_0x2f2480");
#endif

    ctx->pc = 0x2f2480u;

    // 0x2f2480: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f2480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f2484: 0x3e00008  jr          $ra
    ctx->pc = 0x2F2484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2484u;
        // 0x2f2488: 0x90421d70  lbu         $v0, 0x1D70($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7536)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F248Cu;
    // 0x2f248c: 0x0  nop
    ctx->pc = 0x2f248cu;
    // NOP
    ctx->pc = 0x2f2490u;
}
