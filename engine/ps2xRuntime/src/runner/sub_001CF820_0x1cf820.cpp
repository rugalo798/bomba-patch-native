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

// Function: sub_001CF820
// Address: 0x1cf820 - 0x1cf860
void sub_001CF820_0x1cf820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF820_0x1cf820");
#endif

    switch (ctx->pc) {
        case 0x1cf83cu: goto label_1cf83c;
        case 0x1cf844u: goto label_1cf844;
        case 0x1cf84cu: goto label_1cf84c;
        default: break;
    }

    ctx->pc = 0x1cf820u;

    // 0x1cf820: 0x8f839c54  lw          $v1, -0x63AC($gp)
    ctx->pc = 0x1cf820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941780)));
    // 0x1cf824: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CF824u;
    {
        const bool branch_taken_0x1cf824 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf824) {
            ctx->pc = 0x1CF828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CF824u;
            // 0x1cf828: 0xaf849c54  sw          $a0, -0x63AC($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294941780), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CF844u;
            goto label_1cf844;
        }
    }
    ctx->pc = 0x1CF82Cu;
    // 0x1cf82c: 0x8f839c58  lw          $v1, -0x63A8($gp)
    ctx->pc = 0x1cf82cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941784)));
    // 0x1cf830: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1cf830u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1cf834: 0x8f839c58  lw          $v1, -0x63A8($gp)
    ctx->pc = 0x1cf834u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941784)));
    // 0x1cf838: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x1cf838u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
label_1cf83c:
    // 0x1cf83c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1CF83Cu;
    {
        const bool branch_taken_0x1cf83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF83Cu;
        // 0x1cf840: 0xaf849c58  sw          $a0, -0x63A8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941784), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf83c) {
            ctx->pc = 0x1CF84Cu;
            goto label_1cf84c;
        }
    }
    ctx->pc = 0x1CF844u;
label_1cf844:
    // 0x1cf844: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x1CF844u;
    {
        const bool branch_taken_0x1cf844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF844u;
        // 0x1cf848: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf844) {
            ctx->pc = 0x1CF83Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf83c;
        }
    }
    ctx->pc = 0x1CF84Cu;
label_1cf84c:
    // 0x1cf84c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF84Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF84Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF854u;
    // 0x1cf854: 0x0  nop
    ctx->pc = 0x1cf854u;
    // NOP
    // 0x1cf858: 0x0  nop
    ctx->pc = 0x1cf858u;
    // NOP
    // 0x1cf85c: 0x0  nop
    ctx->pc = 0x1cf85cu;
    // NOP
    ctx->pc = 0x1cf860u;
}
