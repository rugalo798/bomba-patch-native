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

// Function: sub_0013C7E0
// Address: 0x13c7e0 - 0x13c7f0
void sub_0013C7E0_0x13c7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013C7E0_0x13c7e0");
#endif

    ctx->pc = 0x13c7e0u;

    // 0x13c7e0: 0x3e00008  jr          $ra
    ctx->pc = 0x13C7E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13C7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C7E0u;
        // 0x13c7e4: 0x8c820040  lw          $v0, 0x40($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C7E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C7E8u;
    // 0x13c7e8: 0x0  nop
    ctx->pc = 0x13c7e8u;
    // NOP
    // 0x13c7ec: 0x0  nop
    ctx->pc = 0x13c7ecu;
    // NOP
    ctx->pc = 0x13c7f0u;
}
