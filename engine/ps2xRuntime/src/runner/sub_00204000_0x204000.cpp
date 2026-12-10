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

// Function: sub_00204000
// Address: 0x204000 - 0x204070
void sub_00204000_0x204000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00204000_0x204000");
#endif

    switch (ctx->pc) {
        case 0x204020u: goto label_204020;
        case 0x204028u: goto label_204028;
        case 0x204034u: goto label_204034;
        case 0x20403cu: goto label_20403c;
        case 0x204058u: goto label_204058;
        default: break;
    }

    ctx->pc = 0x204000u;

    // 0x204000: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x204000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x204004: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x204004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x204008: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x204008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x20400c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20400cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x204010: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x204010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x204014: 0x8f849cf4  lw          $a0, -0x630C($gp)
    ctx->pc = 0x204014u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941940)));
    // 0x204018: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x204018u;
    {
        const bool branch_taken_0x204018 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x204018) {
            ctx->pc = 0x204028u;
            goto label_204028;
        }
    }
    ctx->pc = 0x204020u;
label_204020:
    // 0x204020: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x204020u;
    {
        const bool branch_taken_0x204020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204020u;
        // 0x204024: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204020) {
            ctx->pc = 0x204058u;
            goto label_204058;
        }
    }
    ctx->pc = 0x204028u;
label_204028:
    // 0x204028: 0x3c10003b  lui         $s0, 0x3B
    ctx->pc = 0x204028u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)59 << 16));
    // 0x20402c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x20402cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204030: 0x26105f50  addiu       $s0, $s0, 0x5F50
    ctx->pc = 0x204030u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24400));
label_204034:
    // 0x204034: 0xc074244  jal         func_1D0910
    ctx->pc = 0x204034u;
    SET_GPR_U32(ctx, 31, 0x20403Cu);
    ctx->pc = 0x204038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204034u;
    // 0x204038: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0910u, 0x204034u, 0x20403Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20403Cu;
label_20403c:
    // 0x20403c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x20403cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x204040: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x204040u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x204044: 0x2e230002  sltiu       $v1, $s1, 0x2
    ctx->pc = 0x204044u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x204048: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x204048u;
    {
        const bool branch_taken_0x204048 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x204048) {
            ctx->pc = 0x204034u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204034;
        }
    }
    ctx->pc = 0x204050u;
    // 0x204050: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x204050u;
    {
        const bool branch_taken_0x204050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204050u;
        // 0x204054: 0xaf809cf4  sw          $zero, -0x630C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941940), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204050) {
            ctx->pc = 0x204020u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204020;
        }
    }
    ctx->pc = 0x204058u;
label_204058:
    // 0x204058: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x204058u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20405c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20405cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x204060: 0x3e00008  jr          $ra
    ctx->pc = 0x204060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204060u;
        // 0x204064: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204068u;
    // 0x204068: 0x0  nop
    ctx->pc = 0x204068u;
    // NOP
    // 0x20406c: 0x0  nop
    ctx->pc = 0x20406cu;
    // NOP
    ctx->pc = 0x204070u;
}
