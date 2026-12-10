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

// Function: sub_00309C90
// Address: 0x309c90 - 0x309cc0
void sub_00309C90_0x309c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00309C90_0x309c90");
#endif

    ctx->pc = 0x309c90u;

    // 0x309c90: 0x28c10002  slti        $at, $a2, 0x2
    ctx->pc = 0x309c90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x309c94: 0x50200007  beql        $at, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x309C94u;
    {
        const bool branch_taken_0x309c94 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x309c94) {
            ctx->pc = 0x309C98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309C94u;
            // 0x309c98: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309CB4u;
            goto label_309cb4;
        }
    }
    ctx->pc = 0x309C9Cu;
    // 0x309c9c: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x309c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x309ca0: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x309ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x309ca4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x309ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x309ca8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x309ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x309cac: 0x8c420050  lw          $v0, 0x50($v0)
    ctx->pc = 0x309cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x309cb0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x309cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_309cb4:
    // 0x309cb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x309cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x309cb8: 0x3e00008  jr          $ra
    ctx->pc = 0x309CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x309CC0u;
}
