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

// Function: sub_00175A60
// Address: 0x175a60 - 0x175a80
void sub_00175A60_0x175a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175A60_0x175a60");
#endif

    ctx->pc = 0x175a60u;

    // 0x175a60: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175a60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x175a64: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x175a64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x175a68: 0x24420a50  addiu       $v0, $v0, 0xA50
    ctx->pc = 0x175a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2640));
    // 0x175a6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x175a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x175a70: 0x3e00008  jr          $ra
    ctx->pc = 0x175A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x175A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175A70u;
        // 0x175a74: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175A70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175A78u;
    // 0x175a78: 0x0  nop
    ctx->pc = 0x175a78u;
    // NOP
    // 0x175a7c: 0x0  nop
    ctx->pc = 0x175a7cu;
    // NOP
    ctx->pc = 0x175a80u;
}
