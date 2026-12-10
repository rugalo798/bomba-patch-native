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

// Function: sub_001ADC00
// Address: 0x1adc00 - 0x1adce0
void sub_001ADC00_0x1adc00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ADC00_0x1adc00");
#endif

    switch (ctx->pc) {
        case 0x1adc34u: goto label_1adc34;
        case 0x1adc58u: goto label_1adc58;
        case 0x1adc70u: goto label_1adc70;
        case 0x1adc88u: goto label_1adc88;
        case 0x1adc90u: goto label_1adc90;
        case 0x1adca4u: goto label_1adca4;
        case 0x1adcacu: goto label_1adcac;
        default: break;
    }

    ctx->pc = 0x1adc00u;

    // 0x1adc00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1adc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1adc04: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1adc04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1adc08: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1adc08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1adc0c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1adc0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1adc10: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1adc10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adc14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1adc14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1adc18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1adc18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1adc1c: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x1adc1cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1adc20: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1adc20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1adc24: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ADC24u;
    {
        const bool branch_taken_0x1adc24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1adc24) {
            ctx->pc = 0x1ADC34u;
            goto label_1adc34;
        }
    }
    ctx->pc = 0x1ADC2Cu;
    // 0x1adc2c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1ADC2Cu;
    SET_GPR_U32(ctx, 31, 0x1ADC34u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1ADC2Cu, 0x1ADC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADC34u;
label_1adc34:
    // 0x1adc34: 0x8e630044  lw          $v1, 0x44($s3)
    ctx->pc = 0x1adc34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
    // 0x1adc38: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1adc38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1adc3c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1adc3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adc40: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1adc40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adc44: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x1adc44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x1adc48: 0xa2040001  sb          $a0, 0x1($s0)
    ctx->pc = 0x1adc48u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x1adc4c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1adc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1adc50: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x1adc50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1adc54: 0xa0640064  sb          $a0, 0x64($v1)
    ctx->pc = 0x1adc54u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 100), (uint8_t)GPR_U32(ctx, 4));
label_1adc58:
    // 0x1adc58: 0x8f839bec  lw          $v1, -0x6414($gp)
    ctx->pc = 0x1adc58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941676)));
    // 0x1adc5c: 0x718021  addu        $s0, $v1, $s1
    ctx->pc = 0x1adc5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1adc60: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x1adc60u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1adc64: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ADC64u;
    {
        const bool branch_taken_0x1adc64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1adc64) {
            ctx->pc = 0x1ADC68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ADC64u;
            // 0x1adc68: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ADC88u;
            goto label_1adc88;
        }
    }
    ctx->pc = 0x1ADC6Cu;
    // 0x1adc6c: 0x0  nop
    ctx->pc = 0x1adc6cu;
    // NOP
label_1adc70:
    // 0x1adc70: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1adc70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1adc74: 0x2a430008  slti        $v1, $s2, 0x8
    ctx->pc = 0x1adc74u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1adc78: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1ADC78u;
    {
        const bool branch_taken_0x1adc78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ADC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADC78u;
        // 0x1adc7c: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adc78) {
            ctx->pc = 0x1ADC58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1adc58;
        }
    }
    ctx->pc = 0x1ADC80u;
    // 0x1adc80: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1ADC80u;
    {
        const bool branch_taken_0x1adc80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1adc80) {
            ctx->pc = 0x1ADCB8u;
            goto label_1adcb8;
        }
    }
    ctx->pc = 0x1ADC88u;
label_1adc88:
    // 0x1adc88: 0xc06ae9c  jal         func_1ABA70
    ctx->pc = 0x1ADC88u;
    SET_GPR_U32(ctx, 31, 0x1ADC90u);
    ctx->pc = 0x1ABA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ABA70u, 0x1ADC88u, 0x1ADC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADC90u;
label_1adc90:
    // 0x1adc90: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1adc90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1adc94: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1adc94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adc98: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1adc98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adc9c: 0xc06b808  jal         func_1AE020
    ctx->pc = 0x1ADC9Cu;
    SET_GPR_U32(ctx, 31, 0x1ADCA4u);
    ctx->pc = 0x1ADCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADC9Cu;
    // 0x1adca0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AE020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AE020u, 0x1ADC9Cu, 0x1ADCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADCA4u;
label_1adca4:
    // 0x1adca4: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1ADCA4u;
    SET_GPR_U32(ctx, 31, 0x1ADCACu);
    ctx->pc = 0x1ADCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADCA4u;
    // 0x1adca8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1ADCA4u, 0x1ADCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADCACu;
label_1adcac:
    // 0x1adcac: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x1ADCACu;
    {
        const bool branch_taken_0x1adcac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1adcac) {
            ctx->pc = 0x1ADC70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1adc70;
        }
    }
    ctx->pc = 0x1ADCB4u;
    // 0x1adcb4: 0x0  nop
    ctx->pc = 0x1adcb4u;
    // NOP
label_1adcb8:
    // 0x1adcb8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1adcb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1adcbc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1adcbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1adcc0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1adcc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1adcc4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1adcc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1adcc8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1adcc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1adccc: 0x3e00008  jr          $ra
    ctx->pc = 0x1ADCCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ADCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADCCCu;
        // 0x1adcd0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ADCCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ADCD4u;
    // 0x1adcd4: 0x0  nop
    ctx->pc = 0x1adcd4u;
    // NOP
    // 0x1adcd8: 0x0  nop
    ctx->pc = 0x1adcd8u;
    // NOP
    // 0x1adcdc: 0x0  nop
    ctx->pc = 0x1adcdcu;
    // NOP
    ctx->pc = 0x1adce0u;
}
