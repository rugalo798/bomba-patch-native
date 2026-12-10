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

// Function: sub_0023B310
// Address: 0x23b310 - 0x23b340
void sub_0023B310_0x23b310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023B310_0x23b310");
#endif

    ctx->pc = 0x23b310u;

    // 0x23b310: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x23b310u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x23b314: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x23b314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x23b318: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x23b318u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23b31c: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23b31cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x23b320: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x23b320u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23b324: 0x2442bdc0  addiu       $v0, $v0, -0x4240
    ctx->pc = 0x23b324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950336));
    // 0x23b328: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x23b328u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23b32c: 0x3e00008  jr          $ra
    ctx->pc = 0x23B32Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23B330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B32Cu;
        // 0x23b330: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B32Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23B334u;
    // 0x23b334: 0x0  nop
    ctx->pc = 0x23b334u;
    // NOP
    // 0x23b338: 0x0  nop
    ctx->pc = 0x23b338u;
    // NOP
    // 0x23b33c: 0x0  nop
    ctx->pc = 0x23b33cu;
    // NOP
    ctx->pc = 0x23b340u;
}
