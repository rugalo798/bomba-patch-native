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

// Function: sub_001DD5E0
// Address: 0x1dd5e0 - 0x1dd620
void sub_001DD5E0_0x1dd5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DD5E0_0x1dd5e0");
#endif

    switch (ctx->pc) {
        case 0x1dd5f0u: goto label_1dd5f0;
        case 0x1dd604u: goto label_1dd604;
        default: break;
    }

    ctx->pc = 0x1dd5e0u;

    // 0x1dd5e0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1dd5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1dd5e4: 0x8c42abc0  lw          $v0, -0x5440($v0)
    ctx->pc = 0x1dd5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50ABC0u));
    // 0x1dd5e8: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DD5E8u;
    {
        const bool branch_taken_0x1dd5e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd5e8) {
            ctx->pc = 0x1DD5ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DD5E8u;
            // 0x1dd5ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DD610u;
            goto label_1dd610;
        }
    }
    ctx->pc = 0x1DD5F0u;
label_1dd5f0:
    // 0x1dd5f0: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x1dd5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1dd5f4: 0x54640003  bnel        $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DD5F4u;
    {
        const bool branch_taken_0x1dd5f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1dd5f4) {
            ctx->pc = 0x1DD5F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DD5F4u;
            // 0x1dd5f8: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DD604u;
            goto label_1dd604;
        }
    }
    ctx->pc = 0x1DD5FCu;
    // 0x1dd5fc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1DD5FCu;
    {
        const bool branch_taken_0x1dd5fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd5fc) {
            ctx->pc = 0x1DD610u;
            goto label_1dd610;
        }
    }
    ctx->pc = 0x1DD604u;
label_1dd604:
    // 0x1dd604: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DD604u;
    {
        const bool branch_taken_0x1dd604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd604) {
            ctx->pc = 0x1DD5F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd5f0;
        }
    }
    ctx->pc = 0x1DD60Cu;
    // 0x1dd60c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1dd60cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dd610:
    // 0x1dd610: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD618u;
    // 0x1dd618: 0x0  nop
    ctx->pc = 0x1dd618u;
    // NOP
    // 0x1dd61c: 0x0  nop
    ctx->pc = 0x1dd61cu;
    // NOP
    ctx->pc = 0x1dd620u;
}
