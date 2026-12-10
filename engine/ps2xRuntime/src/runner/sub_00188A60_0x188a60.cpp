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

// Function: sub_00188A60
// Address: 0x188a60 - 0x188b10
void sub_00188A60_0x188a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188A60_0x188a60");
#endif

    switch (ctx->pc) {
        case 0x188a84u: goto label_188a84;
        case 0x188a90u: goto label_188a90;
        case 0x188a98u: goto label_188a98;
        case 0x188abcu: goto label_188abc;
        case 0x188ad4u: goto label_188ad4;
        case 0x188adcu: goto label_188adc;
        case 0x188ae4u: goto label_188ae4;
        default: break;
    }

    ctx->pc = 0x188a60u;

    // 0x188a60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x188a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x188a64: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x188a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x188a68: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x188a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x188a6c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x188a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x188a70: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x188a70u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188a74: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x188a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x188a78: 0x3c110050  lui         $s1, 0x50
    ctx->pc = 0x188a78u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)80 << 16));
    // 0x188a7c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x188a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x188a80: 0x2631fbd0  addiu       $s1, $s1, -0x430
    ctx->pc = 0x188a80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294966224));
label_188a84:
    // 0x188a84: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x188a84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188a88: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x188a88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188a8c: 0x0  nop
    ctx->pc = 0x188a8cu;
    // NOP
label_188a90:
    // 0x188a90: 0x12600012  beqz        $s3, . + 4 + (0x12 << 2)
    ctx->pc = 0x188A90u;
    {
        const bool branch_taken_0x188a90 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x188A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188A90u;
        // 0x188a94: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188a90) {
            ctx->pc = 0x188ADCu;
            goto label_188adc;
        }
    }
    ctx->pc = 0x188A98u;
label_188a98:
    // 0x188a98: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x188a98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x188a9c: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x188a9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x188aa0: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x188aa0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x188aa4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x188AA4u;
    {
        const bool branch_taken_0x188aa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x188aa4) {
            ctx->pc = 0x188A90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188a90;
        }
    }
    ctx->pc = 0x188AACu;
    // 0x188aac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x188aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188ab0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x188ab0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188ab4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x188AB4u;
    SET_GPR_U32(ctx, 31, 0x188ABCu);
    ctx->pc = 0x188AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188AB4u;
    // 0x188ab8: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x188AB4u, 0x188ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188ABCu;
label_188abc:
    // 0x188abc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x188abcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x188ac0: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x188ac0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x188ac4: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x188AC4u;
    {
        const bool branch_taken_0x188ac4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x188AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188AC4u;
        // 0x188ac8: 0x26310060  addiu       $s1, $s1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188ac4) {
            ctx->pc = 0x188A84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188a84;
        }
    }
    ctx->pc = 0x188ACCu;
    // 0x188acc: 0xc06686c  jal         func_19A1B0
    ctx->pc = 0x188ACCu;
    SET_GPR_U32(ctx, 31, 0x188AD4u);
    ctx->pc = 0x19A1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19A1B0u, 0x188ACCu, 0x188AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188AD4u;
label_188ad4:
    // 0x188ad4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x188AD4u;
    {
        const bool branch_taken_0x188ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188ad4) {
            ctx->pc = 0x188AF0u;
            goto label_188af0;
        }
    }
    ctx->pc = 0x188ADCu;
label_188adc:
    // 0x188adc: 0xc066db4  jal         func_19B6D0
    ctx->pc = 0x188ADCu;
    SET_GPR_U32(ctx, 31, 0x188AE4u);
    ctx->pc = 0x19B6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B6D0u, 0x188ADCu, 0x188AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188AE4u;
label_188ae4:
    // 0x188ae4: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x188AE4u;
    {
        const bool branch_taken_0x188ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188ae4) {
            ctx->pc = 0x188A98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188a98;
        }
    }
    ctx->pc = 0x188AECu;
    // 0x188aec: 0x0  nop
    ctx->pc = 0x188aecu;
    // NOP
label_188af0:
    // 0x188af0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x188af0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x188af4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x188af4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x188af8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x188af8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x188afc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x188afcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x188b00: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x188b00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x188b04: 0x3e00008  jr          $ra
    ctx->pc = 0x188B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188B04u;
        // 0x188b08: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188B0Cu;
    // 0x188b0c: 0x0  nop
    ctx->pc = 0x188b0cu;
    // NOP
    ctx->pc = 0x188b10u;
}
