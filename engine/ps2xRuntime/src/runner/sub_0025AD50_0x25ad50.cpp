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

// Function: sub_0025AD50
// Address: 0x25ad50 - 0x25adf0
void sub_0025AD50_0x25ad50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025AD50_0x25ad50");
#endif

    switch (ctx->pc) {
        case 0x25ad84u: goto label_25ad84;
        case 0x25ada4u: goto label_25ada4;
        case 0x25adc8u: goto label_25adc8;
        default: break;
    }

    ctx->pc = 0x25ad50u;

    // 0x25ad50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x25ad50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x25ad54: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x25ad54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x25ad58: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x25ad58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25ad5c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25ad5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25ad60: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x25ad60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ad64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25ad64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25ad68: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25ad68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ad6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25ad6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25ad70: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x25ad70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ad74: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x25AD74u;
    {
        const bool branch_taken_0x25ad74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25AD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AD74u;
        // 0x25ad78: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ad74) {
            ctx->pc = 0x25ADCCu;
            goto label_25adcc;
        }
    }
    ctx->pc = 0x25AD7Cu;
    // 0x25ad7c: 0xc09319c  jal         func_24C670
    ctx->pc = 0x25AD7Cu;
    SET_GPR_U32(ctx, 31, 0x25AD84u);
    ctx->pc = 0x25AD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AD7Cu;
    // 0x25ad80: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C670u, 0x25AD7Cu, 0x25AD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AD84u;
label_25ad84:
    // 0x25ad84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25ad84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ad88: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x25ad88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x25ad8c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25ad8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25ad90: 0x24a5b410  addiu       $a1, $a1, -0x4BF0
    ctx->pc = 0x25ad90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947856));
    // 0x25ad94: 0xac53ce18  sw          $s3, -0x31E8($v0)
    ctx->pc = 0x25ad94u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x56CE18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CE18u, _value); } while (0);
    // 0x25ad98: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25ad98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25ad9c: 0xc06d274  jal         func_1B49D0
    ctx->pc = 0x25AD9Cu;
    SET_GPR_U32(ctx, 31, 0x25ADA4u);
    ctx->pc = 0x25ADA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AD9Cu;
    // 0x25ada0: 0xac40ce1c  sw          $zero, -0x31E4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294954524), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B49D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B49D0u, 0x25AD9Cu, 0x25ADA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ADA4u;
label_25ada4:
    // 0x25ada4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25ada4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25ada8: 0x8c42ce1c  lw          $v0, -0x31E4($v0)
    ctx->pc = 0x25ada8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CE1Cu));
    // 0x25adac: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x25ADACu;
    {
        const bool branch_taken_0x25adac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25adac) {
            ctx->pc = 0x25ADCCu;
            goto label_25adcc;
        }
    }
    ctx->pc = 0x25ADB4u;
    // 0x25adb4: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x25adb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x25adb8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25adb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25adbc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x25adbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25adc0: 0xc096dec  jal         func_25B7B0
    ctx->pc = 0x25ADC0u;
    SET_GPR_U32(ctx, 31, 0x25ADC8u);
    ctx->pc = 0x25ADC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ADC0u;
    // 0x25adc4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B7B0u, 0x25ADC0u, 0x25ADC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ADC8u;
label_25adc8:
    // 0x25adc8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x25adc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25adcc:
    // 0x25adcc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x25adccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25add0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x25add0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25add4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25add4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25add8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25add8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25addc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25addcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25ade0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25ade0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25ade4: 0x3e00008  jr          $ra
    ctx->pc = 0x25ADE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25ADE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ADE4u;
        // 0x25ade8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25ADE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25ADECu;
    // 0x25adec: 0x0  nop
    ctx->pc = 0x25adecu;
    // NOP
    ctx->pc = 0x25adf0u;
}
