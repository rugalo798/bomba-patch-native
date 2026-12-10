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

// Function: sub_001B8020
// Address: 0x1b8020 - 0x1b8040
void sub_001B8020_0x1b8020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B8020_0x1b8020");
#endif

    ctx->pc = 0x1b8020u;

    // 0x1b8020: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1b8020u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1b8024: 0xc21821  addu        $v1, $a2, $v0
    ctx->pc = 0x1b8024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1b8028: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1b8028u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1b802c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b802cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b8030: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1b8030u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1b8034: 0x3e00008  jr          $ra
    ctx->pc = 0x1B8034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B8038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8034u;
        // 0x1b8038: 0xa21021  addu        $v0, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B803Cu;
    // 0x1b803c: 0x0  nop
    ctx->pc = 0x1b803cu;
    // NOP
    ctx->pc = 0x1b8040u;
}
