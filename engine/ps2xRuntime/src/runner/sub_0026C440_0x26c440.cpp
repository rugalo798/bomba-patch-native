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

// Function: sub_0026C440
// Address: 0x26c440 - 0x26c450
void sub_0026C440_0x26c440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026C440_0x26c440");
#endif

    ctx->pc = 0x26c440u;

    // 0x26c440: 0x3e00008  jr          $ra
    ctx->pc = 0x26C440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26C444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C440u;
        // 0x26c444: 0x90820004  lbu         $v0, 0x4($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C448u;
    // 0x26c448: 0x0  nop
    ctx->pc = 0x26c448u;
    // NOP
    // 0x26c44c: 0x0  nop
    ctx->pc = 0x26c44cu;
    // NOP
    ctx->pc = 0x26c450u;
}
