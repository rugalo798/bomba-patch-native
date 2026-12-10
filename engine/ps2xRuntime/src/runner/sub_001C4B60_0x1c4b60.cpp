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

// Function: sub_001C4B60
// Address: 0x1c4b60 - 0x1c4b80
void sub_001C4B60_0x1c4b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4B60_0x1c4b60");
#endif

    ctx->pc = 0x1c4b60u;

    // 0x1c4b60: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1c4b60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1c4b64: 0x9043f9c9  lbu         $v1, -0x637($v0)
    ctx->pc = 0x1c4b64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4FF9C9u));
    // 0x1c4b68: 0x8f829c40  lw          $v0, -0x63C0($gp)
    ctx->pc = 0x1c4b68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941760)));
    // 0x1c4b6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4B6Cu;
        // 0x1c4b70: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4B74u;
    // 0x1c4b74: 0x0  nop
    ctx->pc = 0x1c4b74u;
    // NOP
    // 0x1c4b78: 0x0  nop
    ctx->pc = 0x1c4b78u;
    // NOP
    // 0x1c4b7c: 0x0  nop
    ctx->pc = 0x1c4b7cu;
    // NOP
    ctx->pc = 0x1c4b80u;
}
