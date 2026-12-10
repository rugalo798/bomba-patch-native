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

// Function: sub_001C3EB0
// Address: 0x1c3eb0 - 0x1c3ed0
void sub_001C3EB0_0x1c3eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3EB0_0x1c3eb0");
#endif

    ctx->pc = 0x1c3eb0u;

    // 0x1c3eb0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c3eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c3eb4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1c3eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1c3eb8: 0x24429520  addiu       $v0, $v0, -0x6AE0
    ctx->pc = 0x1c3eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939936));
    // 0x1c3ebc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c3ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c3ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C3EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C3EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3EC0u;
        // 0x1c3ec4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3EC8u;
    // 0x1c3ec8: 0x0  nop
    ctx->pc = 0x1c3ec8u;
    // NOP
    // 0x1c3ecc: 0x0  nop
    ctx->pc = 0x1c3eccu;
    // NOP
    ctx->pc = 0x1c3ed0u;
}
