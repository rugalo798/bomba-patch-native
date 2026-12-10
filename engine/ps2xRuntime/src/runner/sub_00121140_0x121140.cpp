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

// Function: sub_00121140
// Address: 0x121140 - 0x121170
void sub_00121140_0x121140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00121140_0x121140");
#endif

    switch (ctx->pc) {
        case 0x121148u: goto label_121148;
        case 0x121158u: goto label_121158;
        default: break;
    }

    ctx->pc = 0x121140u;

    // 0x121140: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x121140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x121144: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x121144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_121148:
    // 0x121148: 0x8f849a98  lw          $a0, -0x6568($gp)
    ctx->pc = 0x121148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941336)));
    // 0x12114c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x12114cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x121150: 0xc040932  jal         func_1024C8
    ctx->pc = 0x121150u;
    SET_GPR_U32(ctx, 31, 0x121158u);
    ctx->pc = 0x121154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121150u;
    // 0x121154: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1024C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1024C8u, 0x121150u, 0x121158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121158u;
label_121158:
    // 0x121158: 0x0  nop
    ctx->pc = 0x121158u;
    // NOP
    // 0x12115c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x12115Cu;
    {
        const bool branch_taken_0x12115c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12115c) {
            ctx->pc = 0x121148u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121148;
        }
    }
    ctx->pc = 0x121164u;
    // 0x121164: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x121164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x121168: 0x3e00008  jr          $ra
    ctx->pc = 0x121168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121168u;
        // 0x12116c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121170u;
}
