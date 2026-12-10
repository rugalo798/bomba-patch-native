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

// Function: sub_001FFF90
// Address: 0x1fff90 - 0x1fffb0
void sub_001FFF90_0x1fff90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FFF90_0x1fff90");
#endif

    ctx->pc = 0x1fff90u;

    // 0x1fff90: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x1fff90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x1fff94: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1fff94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1fff98: 0x8c424824  lw          $v0, 0x4824($v0)
    ctx->pc = 0x1fff98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 18468)));
    // 0x1fff9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1fff9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1fffa0: 0x3e00008  jr          $ra
    ctx->pc = 0x1FFFA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FFFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFFA0u;
        // 0x1fffa4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FFFA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FFFA8u;
    // 0x1fffa8: 0x0  nop
    ctx->pc = 0x1fffa8u;
    // NOP
    // 0x1fffac: 0x0  nop
    ctx->pc = 0x1fffacu;
    // NOP
    ctx->pc = 0x1fffb0u;
}
