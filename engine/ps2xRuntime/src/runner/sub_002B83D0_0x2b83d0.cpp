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

// Function: sub_002B83D0
// Address: 0x2b83d0 - 0x2b8400
void sub_002B83D0_0x2b83d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B83D0_0x2b83d0");
#endif

    ctx->pc = 0x2b83d0u;

    // 0x2b83d0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b83d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2b83d4: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2b83d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2b83d8: 0x24422cb0  addiu       $v0, $v0, 0x2CB0
    ctx->pc = 0x2b83d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11440));
    // 0x2b83dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2B83DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B83E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B83DCu;
        // 0x2b83e0: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B83DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B83E4u;
    // 0x2b83e4: 0x0  nop
    ctx->pc = 0x2b83e4u;
    // NOP
    // 0x2b83e8: 0x0  nop
    ctx->pc = 0x2b83e8u;
    // NOP
    // 0x2b83ec: 0x0  nop
    ctx->pc = 0x2b83ecu;
    // NOP
    // 0x2b83f0: 0x80ae114  j           func_2B8450
    ctx->pc = 0x2B83F0u;
    ctx->pc = 0x2B83F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B83F0u;
    // 0x2b83f4: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8450u;
    sub_002B8450_0x2b8450(rdram, ctx, runtime); return;
    ctx->pc = 0x2B83F8u;
    // 0x2b83f8: 0x0  nop
    ctx->pc = 0x2b83f8u;
    // NOP
    // 0x2b83fc: 0x0  nop
    ctx->pc = 0x2b83fcu;
    // NOP
    ctx->pc = 0x2b8400u;
}
