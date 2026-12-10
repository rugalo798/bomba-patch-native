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

// Function: sub_001B5570
// Address: 0x1b5570 - 0x1b55a0
void sub_001B5570_0x1b5570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5570_0x1b5570");
#endif

    switch (ctx->pc) {
        case 0x1b5580u: goto label_1b5580;
        case 0x1b5588u: goto label_1b5588;
        case 0x1b5594u: goto label_1b5594;
        default: break;
    }

    ctx->pc = 0x1b5570u;

    // 0x1b5570: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1b5570u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1b5574: 0x28610009  slti        $at, $v1, 0x9
    ctx->pc = 0x1b5574u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1b5578: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B5578u;
    {
        const bool branch_taken_0x1b5578 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b5578) {
            ctx->pc = 0x1B5588u;
            goto label_1b5588;
        }
    }
    ctx->pc = 0x1B5580u;
label_1b5580:
    // 0x1b5580: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B5580u;
    {
        const bool branch_taken_0x1b5580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5580) {
            ctx->pc = 0x1B5594u;
            goto label_1b5594;
        }
    }
    ctx->pc = 0x1B5588u;
label_1b5588:
    // 0x1b5588: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b5588u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b558c: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1B558Cu;
    {
        const bool branch_taken_0x1b558c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B558Cu;
        // 0x1b5590: 0xa0644228  sb          $a0, 0x4228($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 16936), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b558c) {
            ctx->pc = 0x1B5580u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b5580;
        }
    }
    ctx->pc = 0x1B5594u;
label_1b5594:
    // 0x1b5594: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B559Cu;
    // 0x1b559c: 0x0  nop
    ctx->pc = 0x1b559cu;
    // NOP
    ctx->pc = 0x1b55a0u;
}
