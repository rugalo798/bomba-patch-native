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

// Function: sub_001FFFB0
// Address: 0x1fffb0 - 0x1fffc0
void sub_001FFFB0_0x1fffb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FFFB0_0x1fffb0");
#endif

    ctx->pc = 0x1fffb0u;

    // 0x1fffb0: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x1fffb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x1fffb4: 0x3e00008  jr          $ra
    ctx->pc = 0x1FFFB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FFFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFFB4u;
        // 0x1fffb8: 0xac644824  sw          $a0, 0x4824($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 18468), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FFFB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FFFBCu;
    // 0x1fffbc: 0x0  nop
    ctx->pc = 0x1fffbcu;
    // NOP
    ctx->pc = 0x1fffc0u;
}
