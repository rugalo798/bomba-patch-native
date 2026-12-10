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

// Function: sub_0017B9A0
// Address: 0x17b9a0 - 0x17b9b0
void sub_0017B9A0_0x17b9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017B9A0_0x17b9a0");
#endif

    ctx->pc = 0x17b9a0u;

    // 0x17b9a0: 0x3e00008  jr          $ra
    ctx->pc = 0x17B9A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17B9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B9A0u;
        // 0x17b9a4: 0x93829b90  lbu         $v0, -0x6470($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941584)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B9A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B9A8u;
    // 0x17b9a8: 0x0  nop
    ctx->pc = 0x17b9a8u;
    // NOP
    // 0x17b9ac: 0x0  nop
    ctx->pc = 0x17b9acu;
    // NOP
    ctx->pc = 0x17b9b0u;
}
