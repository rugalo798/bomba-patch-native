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

// Function: sub_002E35E0
// Address: 0x2e35e0 - 0x2e3600
void sub_002E35E0_0x2e35e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E35E0_0x2e35e0");
#endif

    switch (ctx->pc) {
        case 0x2e35f0u: goto label_2e35f0;
        default: break;
    }

    ctx->pc = 0x2e35e0u;

    // 0x2e35e0: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E35E0u;
    {
        const bool branch_taken_0x2e35e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e35e0) {
            ctx->pc = 0x2E35E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E35E0u;
            // 0x2e35e4: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E35F0u;
            goto label_2e35f0;
        }
    }
    ctx->pc = 0x2E35E8u;
    // 0x2e35e8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2E35E8u;
    {
        const bool branch_taken_0x2e35e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E35ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E35E8u;
        // 0x2e35ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e35e8) {
            ctx->pc = 0x2E35F8u;
            goto label_2e35f8;
        }
    }
    ctx->pc = 0x2E35F0u;
label_2e35f0:
    // 0x2e35f0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e35f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2e35f4: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x2e35f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2e35f8:
    // 0x2e35f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2E35F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E35F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E3600u;
}
