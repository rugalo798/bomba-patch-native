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

// Function: sub_0033C810
// Address: 0x33c810 - 0x33c850
void sub_0033C810_0x33c810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033C810_0x33c810");
#endif

    ctx->pc = 0x33c810u;

    // 0x33c810: 0x8f83a1dc  lw          $v1, -0x5E24($gp)
    ctx->pc = 0x33c810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943196)));
    // 0x33c814: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x33C814u;
    {
        const bool branch_taken_0x33c814 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C814u;
        // 0x33c818: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c814) {
            ctx->pc = 0x33C844u;
            goto label_33c844;
        }
    }
    ctx->pc = 0x33C81Cu;
    // 0x33c81c: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x33c81cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x33c820: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x33C820u;
    {
        const bool branch_taken_0x33c820 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x33c820) {
            ctx->pc = 0x33C844u;
            goto label_33c844;
        }
    }
    ctx->pc = 0x33C828u;
    // 0x33c828: 0x8c630018  lw          $v1, 0x18($v1)
    ctx->pc = 0x33c828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x33c82c: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x33c82cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x33c830: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x33C830u;
    {
        const bool branch_taken_0x33c830 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x33c830) {
            ctx->pc = 0x33C844u;
            goto label_33c844;
        }
    }
    ctx->pc = 0x33C838u;
    // 0x33c838: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x33c838u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x33c83c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x33c83cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x33c840: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33c840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_33c844:
    // 0x33c844: 0x3e00008  jr          $ra
    ctx->pc = 0x33C844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33C84Cu;
    // 0x33c84c: 0x0  nop
    ctx->pc = 0x33c84cu;
    // NOP
    ctx->pc = 0x33c850u;
}
