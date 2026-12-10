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

// Function: sub_00334750
// Address: 0x334750 - 0x334770
void sub_00334750_0x334750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00334750_0x334750");
#endif

    ctx->pc = 0x334750u;

    // 0x334750: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x334750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x334754: 0x8c436ec0  lw          $v1, 0x6EC0($v0)
    ctx->pc = 0x334754u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5F6EC0u));
    // 0x334758: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x334758u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x33475c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x33475cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x334760: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x334760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x334764: 0x3e00008  jr          $ra
    ctx->pc = 0x334764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x334768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334764u;
        // 0x334768: 0x90420004  lbu         $v0, 0x4($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x334764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33476Cu;
    // 0x33476c: 0x0  nop
    ctx->pc = 0x33476cu;
    // NOP
    ctx->pc = 0x334770u;
}
