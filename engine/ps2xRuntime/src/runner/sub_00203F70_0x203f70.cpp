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

// Function: sub_00203F70
// Address: 0x203f70 - 0x204000
void sub_00203F70_0x203f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00203F70_0x203f70");
#endif

    switch (ctx->pc) {
        case 0x203f9cu: goto label_203f9c;
        case 0x203fb0u: goto label_203fb0;
        case 0x203fccu: goto label_203fcc;
        case 0x203fd4u: goto label_203fd4;
        default: break;
    }

    ctx->pc = 0x203f70u;

    // 0x203f70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x203f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x203f74: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x203f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x203f78: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x203f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x203f7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x203f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x203f80: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x203f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x203f84: 0x8f849cf4  lw          $a0, -0x630C($gp)
    ctx->pc = 0x203f84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941940)));
    // 0x203f88: 0x14830015  bne         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x203F88u;
    {
        const bool branch_taken_0x203f88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x203f88) {
            ctx->pc = 0x203FE0u;
            goto label_203fe0;
        }
    }
    ctx->pc = 0x203F90u;
    // 0x203f90: 0x3c10003b  lui         $s0, 0x3B
    ctx->pc = 0x203f90u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)59 << 16));
    // 0x203f94: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x203f94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203f98: 0x26105f50  addiu       $s0, $s0, 0x5F50
    ctx->pc = 0x203f98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24400));
label_203f9c:
    // 0x203f9c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x203f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x203fa0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x203fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203fa4: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x203FA4u;
    {
        const bool branch_taken_0x203fa4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x203fa4) {
            ctx->pc = 0x203FCCu;
            goto label_203fcc;
        }
    }
    ctx->pc = 0x203FACu;
    // 0x203fac: 0x0  nop
    ctx->pc = 0x203facu;
    // NOP
label_203fb0:
    // 0x203fb0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x203fb0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x203fb4: 0x2e230002  sltiu       $v1, $s1, 0x2
    ctx->pc = 0x203fb4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x203fb8: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x203FB8u;
    {
        const bool branch_taken_0x203fb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x203FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203FB8u;
        // 0x203fbc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203fb8) {
            ctx->pc = 0x203F9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203f9c;
        }
    }
    ctx->pc = 0x203FC0u;
    // 0x203fc0: 0xaf809cf4  sw          $zero, -0x630C($gp)
    ctx->pc = 0x203fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941940), GPR_U32(ctx, 0));
    // 0x203fc4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x203FC4u;
    {
        const bool branch_taken_0x203fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x203fc4) {
            ctx->pc = 0x203FE0u;
            goto label_203fe0;
        }
    }
    ctx->pc = 0x203FCCu;
label_203fcc:
    // 0x203fcc: 0xc074244  jal         func_1D0910
    ctx->pc = 0x203FCCu;
    SET_GPR_U32(ctx, 31, 0x203FD4u);
    ctx->pc = 0x1D0910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0910u, 0x203FCCu, 0x203FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203FD4u;
label_203fd4:
    // 0x203fd4: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x203FD4u;
    {
        const bool branch_taken_0x203fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x203fd4) {
            ctx->pc = 0x203FB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203fb0;
        }
    }
    ctx->pc = 0x203FDCu;
    // 0x203fdc: 0x0  nop
    ctx->pc = 0x203fdcu;
    // NOP
label_203fe0:
    // 0x203fe0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x203fe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x203fe4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x203fe4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x203fe8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x203fe8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x203fec: 0x3e00008  jr          $ra
    ctx->pc = 0x203FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x203FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203FECu;
        // 0x203ff0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x203FF4u;
    // 0x203ff4: 0x0  nop
    ctx->pc = 0x203ff4u;
    // NOP
    // 0x203ff8: 0x0  nop
    ctx->pc = 0x203ff8u;
    // NOP
    // 0x203ffc: 0x0  nop
    ctx->pc = 0x203ffcu;
    // NOP
    ctx->pc = 0x204000u;
}
