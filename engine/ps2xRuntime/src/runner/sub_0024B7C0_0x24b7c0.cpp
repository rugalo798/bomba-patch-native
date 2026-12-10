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

// Function: sub_0024B7C0
// Address: 0x24b7c0 - 0x24b7e0
void sub_0024B7C0_0x24b7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B7C0_0x24b7c0");
#endif

    ctx->pc = 0x24b7c0u;

    // 0x24b7c0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24b7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24b7c4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x24b7c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x24b7c8: 0x2442c6f0  addiu       $v0, $v0, -0x3910
    ctx->pc = 0x24b7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952688));
    // 0x24b7cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24b7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24b7d0: 0x3e00008  jr          $ra
    ctx->pc = 0x24B7D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B7D0u;
        // 0x24b7d4: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B7D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B7D8u;
    // 0x24b7d8: 0x0  nop
    ctx->pc = 0x24b7d8u;
    // NOP
    // 0x24b7dc: 0x0  nop
    ctx->pc = 0x24b7dcu;
    // NOP
    ctx->pc = 0x24b7e0u;
}
