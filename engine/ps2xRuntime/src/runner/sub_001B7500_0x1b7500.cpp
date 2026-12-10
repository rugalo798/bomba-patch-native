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

// Function: sub_001B7500
// Address: 0x1b7500 - 0x1b7540
void sub_001B7500_0x1b7500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7500_0x1b7500");
#endif

    switch (ctx->pc) {
        case 0x1b7518u: goto label_1b7518;
        case 0x1b7520u: goto label_1b7520;
        case 0x1b752cu: goto label_1b752c;
        case 0x1b7534u: goto label_1b7534;
        default: break;
    }

    ctx->pc = 0x1b7500u;

    // 0x1b7500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b7500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b7504: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x1b7504u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x1b7508: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b7508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b750c: 0x906372a4  lbu         $v1, 0x72A4($v1)
    ctx->pc = 0x1b750cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x3D72A4u));
    // 0x1b7510: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B7510u;
    {
        const bool branch_taken_0x1b7510 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7510) {
            ctx->pc = 0x1B7520u;
            goto label_1b7520;
        }
    }
    ctx->pc = 0x1B7518u;
label_1b7518:
    // 0x1b7518: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1B7518u;
    {
        const bool branch_taken_0x1b7518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B751Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7518u;
        // 0x1b751c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7518) {
            ctx->pc = 0x1B7534u;
            goto label_1b7534;
        }
    }
    ctx->pc = 0x1B7520u;
label_1b7520:
    // 0x1b7520: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1b7520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1b7524: 0xc06de50  jal         func_1B7940
    ctx->pc = 0x1B7524u;
    SET_GPR_U32(ctx, 31, 0x1B752Cu);
    ctx->pc = 0x1B7528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7524u;
    // 0x1b7528: 0x8c4494ec  lw          $a0, -0x6B14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294939884)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7940u, 0x1B7524u, 0x1B752Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B752Cu;
label_1b752c:
    // 0x1b752c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B752Cu;
    {
        const bool branch_taken_0x1b752c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b752c) {
            ctx->pc = 0x1B7518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b7518;
        }
    }
    ctx->pc = 0x1B7534u;
label_1b7534:
    // 0x1b7534: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7534u;
        // 0x1b7538: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B753Cu;
    // 0x1b753c: 0x0  nop
    ctx->pc = 0x1b753cu;
    // NOP
    ctx->pc = 0x1b7540u;
}
