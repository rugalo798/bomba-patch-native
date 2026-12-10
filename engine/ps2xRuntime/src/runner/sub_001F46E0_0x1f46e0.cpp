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

// Function: sub_001F46E0
// Address: 0x1f46e0 - 0x1f46f0
void sub_001F46E0_0x1f46e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F46E0_0x1f46e0");
#endif

    ctx->pc = 0x1f46e0u;

    // 0x1f46e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F46E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F46E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F46E0u;
        // 0x1f46e4: 0x93829ca0  lbu         $v0, -0x6360($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941856)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F46E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F46E8u;
    // 0x1f46e8: 0x0  nop
    ctx->pc = 0x1f46e8u;
    // NOP
    // 0x1f46ec: 0x0  nop
    ctx->pc = 0x1f46ecu;
    // NOP
    ctx->pc = 0x1f46f0u;
}
