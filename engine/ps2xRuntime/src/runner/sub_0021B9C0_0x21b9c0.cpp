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

// Function: sub_0021B9C0
// Address: 0x21b9c0 - 0x21b9d0
void sub_0021B9C0_0x21b9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B9C0_0x21b9c0");
#endif

    ctx->pc = 0x21b9c0u;

    // 0x21b9c0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x21b9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x21b9c4: 0x3e00008  jr          $ra
    ctx->pc = 0x21B9C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21B9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B9C4u;
        // 0x21b9c8: 0x2442ad40  addiu       $v0, $v0, -0x52C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B9C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B9CCu;
    // 0x21b9cc: 0x0  nop
    ctx->pc = 0x21b9ccu;
    // NOP
    ctx->pc = 0x21b9d0u;
}
