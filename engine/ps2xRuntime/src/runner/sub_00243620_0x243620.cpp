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

// Function: sub_00243620
// Address: 0x243620 - 0x243660
void sub_00243620_0x243620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00243620_0x243620");
#endif

    ctx->pc = 0x243620u;

    // 0x243620: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x243620u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x243624: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x243624u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x243628: 0x2463c550  addiu       $v1, $v1, -0x3AB0
    ctx->pc = 0x243628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x24362c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x24362cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x243630: 0x3e00008  jr          $ra
    ctx->pc = 0x243630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243630u;
        // 0x243634: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243638u;
    // 0x243638: 0x0  nop
    ctx->pc = 0x243638u;
    // NOP
    // 0x24363c: 0x0  nop
    ctx->pc = 0x24363cu;
    // NOP
    // 0x243640: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x243640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x243644: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x243644u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x243648: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x243648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x24364c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24364cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x243650: 0x3e00008  jr          $ra
    ctx->pc = 0x243650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243650u;
        // 0x243654: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243658u;
    // 0x243658: 0x0  nop
    ctx->pc = 0x243658u;
    // NOP
    // 0x24365c: 0x0  nop
    ctx->pc = 0x24365cu;
    // NOP
    ctx->pc = 0x243660u;
}
