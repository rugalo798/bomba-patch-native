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

// Function: sub_002E39B0
// Address: 0x2e39b0 - 0x2e39e0
void sub_002E39B0_0x2e39b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E39B0_0x2e39b0");
#endif

    ctx->pc = 0x2e39b0u;

    // 0x2e39b0: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2E39B0u;
    {
        const bool branch_taken_0x2e39b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E39B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E39B0u;
        // 0x2e39b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e39b0) {
            ctx->pc = 0x2E39D8u;
            goto label_2e39d8;
        }
    }
    ctx->pc = 0x2E39B8u;
    // 0x2e39b8: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2e39b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2e39bc: 0xa3082b  sltu        $at, $a1, $v1
    ctx->pc = 0x2e39bcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2e39c0: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E39C0u;
    {
        const bool branch_taken_0x2e39c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e39c0) {
            ctx->pc = 0x2E39D8u;
            goto label_2e39d8;
        }
    }
    ctx->pc = 0x2E39C8u;
    // 0x2e39c8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2e39c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2e39cc: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2e39ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2e39d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e39d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e39d4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2e39d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e39d8:
    // 0x2e39d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2E39D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E39D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E39E0u;
}
