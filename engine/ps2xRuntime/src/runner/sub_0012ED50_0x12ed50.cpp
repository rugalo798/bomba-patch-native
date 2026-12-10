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

// Function: sub_0012ED50
// Address: 0x12ed50 - 0x12ed80
void sub_0012ED50_0x12ed50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012ED50_0x12ed50");
#endif

    ctx->pc = 0x12ed50u;

    // 0x12ed50: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x12ed50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x12ed54: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x12ed54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x12ed58: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12ed58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x12ed5c: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12ed5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12ed60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12ed60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12ed64: 0x2442b1d0  addiu       $v0, $v0, -0x4E30
    ctx->pc = 0x12ed64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947280));
    // 0x12ed68: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x12ed68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x12ed6c: 0x3e00008  jr          $ra
    ctx->pc = 0x12ED6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12ED70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ED6Cu;
        // 0x12ed70: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12ED6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12ED74u;
    // 0x12ed74: 0x0  nop
    ctx->pc = 0x12ed74u;
    // NOP
    // 0x12ed78: 0x0  nop
    ctx->pc = 0x12ed78u;
    // NOP
    // 0x12ed7c: 0x0  nop
    ctx->pc = 0x12ed7cu;
    // NOP
    ctx->pc = 0x12ed80u;
}
