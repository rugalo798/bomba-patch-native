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

// Function: sub_0014D570
// Address: 0x14d570 - 0x14d5b0
void sub_0014D570_0x14d570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D570_0x14d570");
#endif

    switch (ctx->pc) {
        case 0x14d58cu: goto label_14d58c;
        case 0x14d594u: goto label_14d594;
        case 0x14d59cu: goto label_14d59c;
        default: break;
    }

    ctx->pc = 0x14d570u;

    // 0x14d570: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x14d570u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x14d574: 0x8c64cf04  lw          $a0, -0x30FC($v1)
    ctx->pc = 0x14d574u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4ECF04u));
    // 0x14d578: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x14D578u;
    {
        const bool branch_taken_0x14d578 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D578u;
        // 0x14d57c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d578) {
            ctx->pc = 0x14D594u;
            goto label_14d594;
        }
    }
    ctx->pc = 0x14D580u;
    // 0x14d580: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x14d580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14d584: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14D584u;
    {
        const bool branch_taken_0x14d584 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x14d584) {
            ctx->pc = 0x14D594u;
            goto label_14d594;
        }
    }
    ctx->pc = 0x14D58Cu;
label_14d58c:
    // 0x14d58c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14D58Cu;
    {
        const bool branch_taken_0x14d58c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d58c) {
            ctx->pc = 0x14D59Cu;
            goto label_14d59c;
        }
    }
    ctx->pc = 0x14D594u;
label_14d594:
    // 0x14d594: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x14D594u;
    {
        const bool branch_taken_0x14d594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D594u;
        // 0x14d598: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d594) {
            ctx->pc = 0x14D58Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d58c;
        }
    }
    ctx->pc = 0x14D59Cu;
label_14d59c:
    // 0x14d59c: 0x3e00008  jr          $ra
    ctx->pc = 0x14D59Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D59Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D5A4u;
    // 0x14d5a4: 0x0  nop
    ctx->pc = 0x14d5a4u;
    // NOP
    // 0x14d5a8: 0x0  nop
    ctx->pc = 0x14d5a8u;
    // NOP
    // 0x14d5ac: 0x0  nop
    ctx->pc = 0x14d5acu;
    // NOP
    ctx->pc = 0x14d5b0u;
}
