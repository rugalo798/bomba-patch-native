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

// Function: sub_00165530
// Address: 0x165530 - 0x165548
void sub_00165530_0x165530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165530_0x165530");
#endif

    ctx->pc = 0x165530u;

    // 0x165530: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x165530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x165534: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x165534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x165538: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x165538u;
    {
        const bool branch_taken_0x165538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x165538) {
            ctx->pc = 0x16553Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x165538u;
            // 0x16553c: 0xac80000c  sw          $zero, 0xC($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x165540u;
            goto label_165540;
        }
    }
    ctx->pc = 0x165540u;
label_165540:
    // 0x165540: 0x3e00008  jr          $ra
    ctx->pc = 0x165540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165548u;
}
