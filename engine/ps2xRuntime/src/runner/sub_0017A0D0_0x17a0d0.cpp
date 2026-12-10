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

// Function: sub_0017A0D0
// Address: 0x17a0d0 - 0x17a0f0
void sub_0017A0D0_0x17a0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017A0D0_0x17a0d0");
#endif

    ctx->pc = 0x17a0d0u;

    // 0x17a0d0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17a0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17a0d4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x17a0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x17a0d8: 0x244298a0  addiu       $v0, $v0, -0x6760
    ctx->pc = 0x17a0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940832));
    // 0x17a0dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17a0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17a0e0: 0x3e00008  jr          $ra
    ctx->pc = 0x17A0E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17A0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A0E0u;
        // 0x17a0e4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A0E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17A0E8u;
    // 0x17a0e8: 0x0  nop
    ctx->pc = 0x17a0e8u;
    // NOP
    // 0x17a0ec: 0x0  nop
    ctx->pc = 0x17a0ecu;
    // NOP
    ctx->pc = 0x17a0f0u;
}
