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

// Function: sub_002F56B0
// Address: 0x2f56b0 - 0x2f56e0
void sub_002F56B0_0x2f56b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F56B0_0x2f56b0");
#endif

    ctx->pc = 0x2f56b0u;

    // 0x2f56b0: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x2f56b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f56b4: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2f56b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2f56b8: 0x41980  sll         $v1, $a0, 6
    ctx->pc = 0x2f56b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x2f56bc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2f56bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f56c0: 0x8c445cf0  lw          $a0, 0x5CF0($v0)
    ctx->pc = 0x2f56c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 23792)));
    // 0x2f56c4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2f56c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f56c8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f56c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f56cc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f56ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2f56d0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f56d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f56d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2F56D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F56D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F56D4u;
        // 0x2f56d8: 0x84420014  lh          $v0, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F56D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F56DCu;
    // 0x2f56dc: 0x0  nop
    ctx->pc = 0x2f56dcu;
    // NOP
    ctx->pc = 0x2f56e0u;
}
