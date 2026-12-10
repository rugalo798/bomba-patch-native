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

// Function: sub_001AB8F0
// Address: 0x1ab8f0 - 0x1ab930
void sub_001AB8F0_0x1ab8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AB8F0_0x1ab8f0");
#endif

    switch (ctx->pc) {
        case 0x1ab910u: goto label_1ab910;
        case 0x1ab918u: goto label_1ab918;
        case 0x1ab920u: goto label_1ab920;
        case 0x1ab928u: goto label_1ab928;
        default: break;
    }

    ctx->pc = 0x1ab8f0u;

    // 0x1ab8f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ab8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ab8f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ab8f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ab8f8: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1ab8f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ab8fc: 0x80a3000c  lb          $v1, 0xC($a1)
    ctx->pc = 0x1ab8fcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1ab900: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AB900u;
    {
        const bool branch_taken_0x1ab900 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab900) {
            ctx->pc = 0x1AB904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB900u;
            // 0x1ab904: 0x8c840044  lw          $a0, 0x44($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB918u;
            goto label_1ab918;
        }
    }
    ctx->pc = 0x1AB908u;
    // 0x1ab908: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x1ab908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x1ab90c: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x1ab90cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
label_1ab910:
    // 0x1ab910: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AB910u;
    {
        const bool branch_taken_0x1ab910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB910u;
        // 0x1ab914: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab910) {
            ctx->pc = 0x1AB928u;
            goto label_1ab928;
        }
    }
    ctx->pc = 0x1AB918u;
label_1ab918:
    // 0x1ab918: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1AB918u;
    SET_GPR_U32(ctx, 31, 0x1AB920u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1AB918u, 0x1AB920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB920u;
label_1ab920:
    // 0x1ab920: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1AB920u;
    {
        const bool branch_taken_0x1ab920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab920) {
            ctx->pc = 0x1AB910u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab910;
        }
    }
    ctx->pc = 0x1AB928u;
label_1ab928:
    // 0x1ab928: 0x3e00008  jr          $ra
    ctx->pc = 0x1AB928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AB92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB928u;
        // 0x1ab92c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AB930u;
}
