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

// Function: sub_001E67B0
// Address: 0x1e67b0 - 0x1e67f0
void sub_001E67B0_0x1e67b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E67B0_0x1e67b0");
#endif

    switch (ctx->pc) {
        case 0x1e67c0u: goto label_1e67c0;
        case 0x1e67d4u: goto label_1e67d4;
        default: break;
    }

    ctx->pc = 0x1e67b0u;

    // 0x1e67b0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e67b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e67b4: 0x8c42aca0  lw          $v0, -0x5360($v0)
    ctx->pc = 0x1e67b4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50ACA0u));
    // 0x1e67b8: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E67B8u;
    {
        const bool branch_taken_0x1e67b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e67b8) {
            ctx->pc = 0x1E67BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E67B8u;
            // 0x1e67bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E67E0u;
            goto label_1e67e0;
        }
    }
    ctx->pc = 0x1E67C0u;
label_1e67c0:
    // 0x1e67c0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1e67c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e67c4: 0x54640003  bnel        $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E67C4u;
    {
        const bool branch_taken_0x1e67c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1e67c4) {
            ctx->pc = 0x1E67C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E67C4u;
            // 0x1e67c8: 0x8c420010  lw          $v0, 0x10($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E67D4u;
            goto label_1e67d4;
        }
    }
    ctx->pc = 0x1E67CCu;
    // 0x1e67cc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E67CCu;
    {
        const bool branch_taken_0x1e67cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e67cc) {
            ctx->pc = 0x1E67E0u;
            goto label_1e67e0;
        }
    }
    ctx->pc = 0x1E67D4u;
label_1e67d4:
    // 0x1e67d4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E67D4u;
    {
        const bool branch_taken_0x1e67d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e67d4) {
            ctx->pc = 0x1E67C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e67c0;
        }
    }
    ctx->pc = 0x1E67DCu;
    // 0x1e67dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e67dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e67e0:
    // 0x1e67e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E67E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E67E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E67E8u;
    // 0x1e67e8: 0x0  nop
    ctx->pc = 0x1e67e8u;
    // NOP
    // 0x1e67ec: 0x0  nop
    ctx->pc = 0x1e67ecu;
    // NOP
    ctx->pc = 0x1e67f0u;
}
