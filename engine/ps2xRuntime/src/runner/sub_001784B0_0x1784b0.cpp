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

// Function: sub_001784B0
// Address: 0x1784b0 - 0x1784d0
void sub_001784B0_0x1784b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001784B0_0x1784b0");
#endif

    ctx->pc = 0x1784b0u;

    // 0x1784b0: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x1784b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1784b4: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x1784b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1784b8: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x1784b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1784bc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1784bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1784c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1784c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1784c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1784C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1784C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1784C4u;
        // 0x1784c8: 0xac660014  sw          $a2, 0x14($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1784C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1784CCu;
    // 0x1784cc: 0x0  nop
    ctx->pc = 0x1784ccu;
    // NOP
    ctx->pc = 0x1784d0u;
}
