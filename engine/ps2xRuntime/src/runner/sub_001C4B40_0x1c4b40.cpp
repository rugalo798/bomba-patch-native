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

// Function: sub_001C4B40
// Address: 0x1c4b40 - 0x1c4b60
void sub_001C4B40_0x1c4b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4B40_0x1c4b40");
#endif

    ctx->pc = 0x1c4b40u;

    // 0x1c4b40: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1c4b40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1c4b44: 0x9043f9c7  lbu         $v1, -0x639($v0)
    ctx->pc = 0x1c4b44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4FF9C7u));
    // 0x1c4b48: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1c4b48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1c4b4c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1c4b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1c4b50: 0x2442b9d8  addiu       $v0, $v0, -0x4628
    ctx->pc = 0x1c4b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949336));
    // 0x1c4b54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c4b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c4b58: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4B58u;
        // 0x1c4b5c: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4B60u;
}
