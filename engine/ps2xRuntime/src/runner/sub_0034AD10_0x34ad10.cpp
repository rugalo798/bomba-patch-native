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

// Function: sub_0034AD10
// Address: 0x34ad10 - 0x34af40
void sub_0034AD10_0x34ad10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034AD10_0x34ad10");
#endif

    switch (ctx->pc) {
        case 0x34ad4cu: goto label_34ad4c;
        case 0x34ad68u: goto label_34ad68;
        case 0x34ad70u: goto label_34ad70;
        case 0x34ad7cu: goto label_34ad7c;
        case 0x34ad9cu: goto label_34ad9c;
        case 0x34adbcu: goto label_34adbc;
        case 0x34ae38u: goto label_34ae38;
        case 0x34ae4cu: goto label_34ae4c;
        case 0x34ae54u: goto label_34ae54;
        case 0x34ae7cu: goto label_34ae7c;
        case 0x34ae84u: goto label_34ae84;
        case 0x34ae8cu: goto label_34ae8c;
        case 0x34aeb0u: goto label_34aeb0;
        case 0x34aec0u: goto label_34aec0;
        case 0x34aec8u: goto label_34aec8;
        case 0x34aed4u: goto label_34aed4;
        case 0x34aefcu: goto label_34aefc;
        case 0x34af08u: goto label_34af08;
        case 0x34af18u: goto label_34af18;
        default: break;
    }

    ctx->pc = 0x34ad10u;

    // 0x34ad10: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x34ad10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x34ad14: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x34ad14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x34ad18: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x34ad18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x34ad1c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x34ad1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x34ad20: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x34ad20u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ad24: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34ad24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x34ad28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34ad28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34ad2c: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x34ad2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ad30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34ad30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34ad34: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x34ad34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ad38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34ad38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34ad3c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x34ad3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ad40: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x34ad40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ad44: 0xc308548  jal         func_C21520
    ctx->pc = 0x34AD44u;
    SET_GPR_U32(ctx, 31, 0x34AD4Cu);
    ctx->pc = 0x34AD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AD44u;
    // 0x34ad48: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC21520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC21520u, 0x34AD44u, 0x34AD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AD4Cu;
label_34ad4c:
    // 0x34ad4c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x34ad4cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ad50: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x34ad50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x34ad54: 0x5282004b  beql        $s4, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x34AD54u;
    {
        const bool branch_taken_0x34ad54 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x34ad54) {
            ctx->pc = 0x34AD58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34AD54u;
            // 0x34ad58: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34AE84u;
            goto label_34ae84;
        }
    }
    ctx->pc = 0x34AD5Cu;
    // 0x34ad5c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x34ad5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x34ad60: 0xc0ac9f8  jal         func_2B27E0
    ctx->pc = 0x34AD60u;
    SET_GPR_U32(ctx, 31, 0x34AD68u);
    ctx->pc = 0x34AD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AD60u;
    // 0x34ad64: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B27E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B27E0u, 0x34AD60u, 0x34AD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AD68u;
label_34ad68:
    // 0x34ad68: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x34AD68u;
    SET_GPR_U32(ctx, 31, 0x34AD70u);
    ctx->pc = 0x34AD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AD68u;
    // 0x34ad6c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x34AD68u, 0x34AD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AD70u;
label_34ad70:
    // 0x34ad70: 0x90530004  lbu         $s3, 0x4($v0)
    ctx->pc = 0x34ad70u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x34ad74: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x34AD74u;
    SET_GPR_U32(ctx, 31, 0x34AD7Cu);
    ctx->pc = 0x34AD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AD74u;
    // 0x34ad78: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x34AD74u, 0x34AD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AD7Cu;
label_34ad7c:
    // 0x34ad7c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x34ad7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x34ad80: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34ad80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ad84: 0x21943  sra         $v1, $v0, 5
    ctx->pc = 0x34ad84u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 5));
    // 0x34ad88: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x34ad88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x34ad8c: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x34ad8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x34ad90: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x34ad90u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x34ad94: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x34AD94u;
    SET_GPR_U32(ctx, 31, 0x34AD9Cu);
    ctx->pc = 0x34AD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AD94u;
    // 0x34ad98: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x34AD94u, 0x34AD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AD9Cu;
label_34ad9c:
    // 0x34ad9c: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x34ad9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x34ada0: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x34ada0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x34ada4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x34ADA4u;
    {
        const bool branch_taken_0x34ada4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34ada4) {
            ctx->pc = 0x34ADB8u;
            goto label_34adb8;
        }
    }
    ctx->pc = 0x34ADACu;
    // 0x34adac: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x34adacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x34adb0: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x34adb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x34adb4: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x34adb4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_34adb8:
    // 0x34adb8: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x34adb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_34adbc:
    // 0x34adbc: 0x2482fffe  addiu       $v0, $a0, -0x2
    ctx->pc = 0x34adbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
    // 0x34adc0: 0x2c41000c  sltiu       $at, $v0, 0xC
    ctx->pc = 0x34adc0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x34adc4: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x34ADC4u;
    {
        const bool branch_taken_0x34adc4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x34ADC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ADC4u;
        // 0x34adc8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34adc4) {
            ctx->pc = 0x34ADE4u;
            goto label_34ade4;
        }
    }
    ctx->pc = 0x34ADCCu;
    // 0x34adcc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x34adccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34add0: 0x431004  sllv        $v0, $v1, $v0
    ctx->pc = 0x34add0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x34add4: 0x30420c03  andi        $v0, $v0, 0xC03
    ctx->pc = 0x34add4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3075);
    // 0x34add8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x34ADD8u;
    {
        const bool branch_taken_0x34add8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34add8) {
            ctx->pc = 0x34ADE4u;
            goto label_34ade4;
        }
    }
    ctx->pc = 0x34ADE0u;
    // 0x34ade0: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x34ade0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_34ade4:
    // 0x34ade4: 0xc7a10070  lwc1        $f1, 0x70($sp)
    ctx->pc = 0x34ade4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x34ade8: 0x3c0245d8  lui         $v0, 0x45D8
    ctx->pc = 0x34ade8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17880 << 16));
    // 0x34adec: 0x3442c800  ori         $v0, $v0, 0xC800
    ctx->pc = 0x34adecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x34adf0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x34adf0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x34adf4: 0x0  nop
    ctx->pc = 0x34adf4u;
    // NOP
    // 0x34adf8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x34adf8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x34adfc: 0x45000035  bc1f        . + 4 + (0x35 << 2)
    ctx->pc = 0x34ADFCu;
    {
        const bool branch_taken_0x34adfc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x34adfc) {
            ctx->pc = 0x34AED4u;
            goto label_34aed4;
        }
    }
    ctx->pc = 0x34AE04u;
    // 0x34ae04: 0x3c024614  lui         $v0, 0x4614
    ctx->pc = 0x34ae04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17940 << 16));
    // 0x34ae08: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x34ae08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x34ae0c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x34ae0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x34ae10: 0x0  nop
    ctx->pc = 0x34ae10u;
    // NOP
    // 0x34ae14: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x34ae14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x34ae18: 0x4500002e  bc1f        . + 4 + (0x2E << 2)
    ctx->pc = 0x34AE18u;
    {
        const bool branch_taken_0x34ae18 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x34ae18) {
            ctx->pc = 0x34AED4u;
            goto label_34aed4;
        }
    }
    ctx->pc = 0x34AE20u;
    // 0x34ae20: 0x10a0002c  beqz        $a1, . + 4 + (0x2C << 2)
    ctx->pc = 0x34AE20u;
    {
        const bool branch_taken_0x34ae20 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x34ae20) {
            ctx->pc = 0x34AED4u;
            goto label_34aed4;
        }
    }
    ctx->pc = 0x34AE28u;
    // 0x34ae28: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x34ae28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x34ae2c: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x34ae2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x34ae30: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x34AE30u;
    {
        const bool branch_taken_0x34ae30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34AE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AE30u;
        // 0x34ae34: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ae30) {
            ctx->pc = 0x34AED4u;
            goto label_34aed4;
        }
    }
    ctx->pc = 0x34AE38u;
label_34ae38:
    // 0x34ae38: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x34AE38u;
    {
        const bool branch_taken_0x34ae38 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x34ae38) {
            ctx->pc = 0x34AE4Cu;
            goto label_34ae4c;
        }
    }
    ctx->pc = 0x34AE40u;
    // 0x34ae40: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x34ae40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x34ae44: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x34ae44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x34ae48: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x34ae48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_34ae4c:
    // 0x34ae4c: 0x54a0002b  bnel        $a1, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x34AE4Cu;
    {
        const bool branch_taken_0x34ae4c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x34ae4c) {
            ctx->pc = 0x34AE50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34AE4Cu;
            // 0x34ae50: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34AEFCu;
            goto label_34aefc;
        }
    }
    ctx->pc = 0x34AE54u;
label_34ae54:
    // 0x34ae54: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x34ae54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x34ae58: 0x1082002b  beq         $a0, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x34AE58u;
    {
        const bool branch_taken_0x34ae58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x34ae58) {
            ctx->pc = 0x34AF08u;
            goto label_34af08;
        }
    }
    ctx->pc = 0x34AE60u;
    // 0x34ae60: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x34ae60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x34ae64: 0x10820028  beq         $a0, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x34AE64u;
    {
        const bool branch_taken_0x34ae64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x34ae64) {
            ctx->pc = 0x34AF08u;
            goto label_34af08;
        }
    }
    ctx->pc = 0x34AE6Cu;
    // 0x34ae6c: 0x2482fff9  addiu       $v0, $a0, -0x7
    ctx->pc = 0x34ae6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967289));
    // 0x34ae70: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x34ae70u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x34ae74: 0x14200024  bnez        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x34AE74u;
    {
        const bool branch_taken_0x34ae74 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x34ae74) {
            ctx->pc = 0x34AF08u;
            goto label_34af08;
        }
    }
    ctx->pc = 0x34AE7Cu;
label_34ae7c:
    // 0x34ae7c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x34AE7Cu;
    {
        const bool branch_taken_0x34ae7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34AE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AE7Cu;
        // 0x34ae80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ae7c) {
            ctx->pc = 0x34AF18u;
            goto label_34af18;
        }
    }
    ctx->pc = 0x34AE84u;
label_34ae84:
    // 0x34ae84: 0xc0ac770  jal         func_2B1DC0
    ctx->pc = 0x34AE84u;
    SET_GPR_U32(ctx, 31, 0x34AE8Cu);
    ctx->pc = 0x34AE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AE84u;
    // 0x34ae88: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1DC0u, 0x34AE84u, 0x34AE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AE8Cu;
label_34ae8c:
    // 0x34ae8c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x34ae8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x34ae90: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x34ae90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x34ae94: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x34AE94u;
    {
        const bool branch_taken_0x34ae94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x34AE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AE94u;
        // 0x34ae98: 0x64130013  daddiu      $s3, $zero, 0x13 (Delay Slot)
        SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)19);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ae94) {
            ctx->pc = 0x34AEC8u;
            goto label_34aec8;
        }
    }
    ctx->pc = 0x34AE9Cu;
    // 0x34ae9c: 0x41943  sra         $v1, $a0, 5
    ctx->pc = 0x34ae9cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 5));
    // 0x34aea0: 0x3082001f  andi        $v0, $a0, 0x1F
    ctx->pc = 0x34aea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
    // 0x34aea4: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x34aea4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x34aea8: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x34aea8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x34aeac: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x34aeacu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_34aeb0:
    // 0x34aeb0: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x34aeb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x34aeb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34aeb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34aeb8: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x34AEB8u;
    SET_GPR_U32(ctx, 31, 0x34AEC0u);
    ctx->pc = 0x34AEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AEB8u;
    // 0x34aebc: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x34AEB8u, 0x34AEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AEC0u;
label_34aec0:
    // 0x34aec0: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    ctx->pc = 0x34AEC0u;
    {
        const bool branch_taken_0x34aec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34AEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AEC0u;
        // 0x34aec4: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34aec0) {
            ctx->pc = 0x34ADBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34adbc;
        }
    }
    ctx->pc = 0x34AEC8u;
label_34aec8:
    // 0x34aec8: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x34aec8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x34aecc: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x34AECCu;
    {
        const bool branch_taken_0x34aecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34AED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AECCu;
        // 0x34aed0: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34aecc) {
            ctx->pc = 0x34AEB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34aeb0;
        }
    }
    ctx->pc = 0x34AED4u;
label_34aed4:
    // 0x34aed4: 0xc7a10070  lwc1        $f1, 0x70($sp)
    ctx->pc = 0x34aed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x34aed8: 0x3c0245d8  lui         $v0, 0x45D8
    ctx->pc = 0x34aed8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17880 << 16));
    // 0x34aedc: 0x3442c800  ori         $v0, $v0, 0xC800
    ctx->pc = 0x34aedcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x34aee0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x34aee0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x34aee4: 0x0  nop
    ctx->pc = 0x34aee4u;
    // NOP
    // 0x34aee8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x34aee8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x34aeec: 0x4500ffd7  bc1f        . + 4 + (-0x29 << 2)
    ctx->pc = 0x34AEECu;
    {
        const bool branch_taken_0x34aeec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x34aeec) {
            ctx->pc = 0x34AE4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34ae4c;
        }
    }
    ctx->pc = 0x34AEF4u;
    // 0x34aef4: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x34AEF4u;
    {
        const bool branch_taken_0x34aef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34aef4) {
            ctx->pc = 0x34AE38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34ae38;
        }
    }
    ctx->pc = 0x34AEFCu;
label_34aefc:
    // 0x34aefc: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x34aefcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x34af00: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x34AF00u;
    {
        const bool branch_taken_0x34af00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34AF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AF00u;
        // 0x34af04: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34af00) {
            ctx->pc = 0x34AE54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34ae54;
        }
    }
    ctx->pc = 0x34AF08u;
label_34af08:
    // 0x34af08: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x34af08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x34af0c: 0x34420800  ori         $v0, $v0, 0x800
    ctx->pc = 0x34af0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
    // 0x34af10: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x34AF10u;
    {
        const bool branch_taken_0x34af10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34AF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AF10u;
        // 0x34af14: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34af10) {
            ctx->pc = 0x34AE7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34ae7c;
        }
    }
    ctx->pc = 0x34AF18u;
label_34af18:
    // 0x34af18: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x34af18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x34af1c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x34af1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x34af20: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x34af20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x34af24: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34af24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34af28: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34af28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34af2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34af2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34af30: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34af30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34af34: 0x3e00008  jr          $ra
    ctx->pc = 0x34AF34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34AF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AF34u;
        // 0x34af38: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AF34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34AF3Cu;
    // 0x34af3c: 0x0  nop
    ctx->pc = 0x34af3cu;
    // NOP
    ctx->pc = 0x34af40u;
}
