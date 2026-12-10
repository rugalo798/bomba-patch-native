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

// Function: sub_0019A7C0
// Address: 0x19a7c0 - 0x19a7d0
void sub_0019A7C0_0x19a7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019A7C0_0x19a7c0");
#endif

    ctx->pc = 0x19a7c0u;

    // 0x19a7c0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a7c4: 0x3e00008  jr          $ra
    ctx->pc = 0x19A7C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A7C4u;
        // 0x19a7c8: 0x8c42fdb0  lw          $v0, -0x250($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294966704)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A7C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A7CCu;
    // 0x19a7cc: 0x0  nop
    ctx->pc = 0x19a7ccu;
    // NOP
    ctx->pc = 0x19a7d0u;
}
