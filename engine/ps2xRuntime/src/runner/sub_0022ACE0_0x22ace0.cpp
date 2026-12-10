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

// Function: sub_0022ACE0
// Address: 0x22ace0 - 0x22ae90
void sub_0022ACE0_0x22ace0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022ACE0_0x22ace0");
#endif

    switch (ctx->pc) {
        case 0x22ad10u: goto label_22ad10;
        case 0x22ad18u: goto label_22ad18;
        case 0x22ad38u: goto label_22ad38;
        case 0x22ad50u: goto label_22ad50;
        case 0x22ad84u: goto label_22ad84;
        case 0x22ad98u: goto label_22ad98;
        case 0x22ade0u: goto label_22ade0;
        case 0x22adecu: goto label_22adec;
        case 0x22adf4u: goto label_22adf4;
        case 0x22adfcu: goto label_22adfc;
        case 0x22ae04u: goto label_22ae04;
        case 0x22ae64u: goto label_22ae64;
        default: break;
    }

    ctx->pc = 0x22ace0u;

    // 0x22ace0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x22ace0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x22ace4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x22ace4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x22ace8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x22ace8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x22acec: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x22acecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x22acf0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x22acf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x22acf4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x22acf4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22acf8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22acf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22acfc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22acfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22ad00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22ad00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22ad04: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22ad04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22ad08: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22AD08u;
    SET_GPR_U32(ctx, 31, 0x22AD10u);
    ctx->pc = 0x22AD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AD08u;
    // 0x22ad0c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22AD08u, 0x22AD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AD10u;
label_22ad10:
    // 0x22ad10: 0xc08a010  jal         func_228040
    ctx->pc = 0x22AD10u;
    SET_GPR_U32(ctx, 31, 0x22AD18u);
    ctx->pc = 0x22AD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AD10u;
    // 0x22ad14: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22AD10u, 0x22AD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AD18u;
label_22ad18:
    // 0x22ad18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22ad18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ad1c: 0x1043002e  beq         $v0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x22AD1Cu;
    {
        const bool branch_taken_0x22ad1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22ad1c) {
            ctx->pc = 0x22ADD8u;
            goto label_22add8;
        }
    }
    ctx->pc = 0x22AD24u;
    // 0x22ad24: 0x5280004f  beql        $s4, $zero, . + 4 + (0x4F << 2)
    ctx->pc = 0x22AD24u;
    {
        const bool branch_taken_0x22ad24 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ad24) {
            ctx->pc = 0x22AD28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22AD24u;
            // 0x22ad28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22AE64u;
            goto label_22ae64;
        }
    }
    ctx->pc = 0x22AD2Cu;
    // 0x22ad2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22ad2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ad30: 0xc08ace4  jal         func_22B390
    ctx->pc = 0x22AD30u;
    SET_GPR_U32(ctx, 31, 0x22AD38u);
    ctx->pc = 0x22AD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AD30u;
    // 0x22ad34: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B390u, 0x22AD30u, 0x22AD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AD38u;
label_22ad38:
    // 0x22ad38: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22ad38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22ad3c: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x22ad3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x22ad40: 0x50620027  beql        $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x22AD40u;
    {
        const bool branch_taken_0x22ad40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22ad40) {
            ctx->pc = 0x22AD44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22AD40u;
            // 0x22ad44: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22ADE0u;
            goto label_22ade0;
        }
    }
    ctx->pc = 0x22AD48u;
    // 0x22ad48: 0xc08af3c  jal         func_22BCF0
    ctx->pc = 0x22AD48u;
    SET_GPR_U32(ctx, 31, 0x22AD50u);
    ctx->pc = 0x22AD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AD48u;
    // 0x22ad4c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BCF0u, 0x22AD48u, 0x22AD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AD50u;
label_22ad50:
    // 0x22ad50: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x22ad50u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22ad54: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x22ad54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22ad58: 0x131040  sll         $v0, $s3, 1
    ctx->pc = 0x22ad58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x22ad5c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x22ad5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ad60: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x22ad60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x22ad64: 0x29080  sll         $s2, $v0, 2
    ctx->pc = 0x22ad64u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22ad68: 0x2541021  addu        $v0, $s2, $s4
    ctx->pc = 0x22ad68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x22ad6c: 0x24514ab9  addiu       $s1, $v0, 0x4AB9
    ctx->pc = 0x22ad6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 19129));
    // 0x22ad70: 0x90424ab9  lbu         $v0, 0x4AB9($v0)
    ctx->pc = 0x22ad70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19129)));
    // 0x22ad74: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x22ad74u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x22ad78: 0x1012  mflo        $v0
    ctx->pc = 0x22ad78u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x22ad7c: 0xc08b508  jal         func_22D420
    ctx->pc = 0x22AD7Cu;
    SET_GPR_U32(ctx, 31, 0x22AD84u);
    ctx->pc = 0x22AD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AD7Cu;
    // 0x22ad80: 0x305600ff  andi        $s6, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D420u, 0x22AD7Cu, 0x22AD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AD84u;
label_22ad84:
    // 0x22ad84: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x22ad84u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22ad88: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x22ad88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x22ad8c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x22ad8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ad90: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x22ad90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ad94: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x22ad94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_22ad98:
    // 0x22ad98: 0x105082a  slt         $at, $t0, $a1
    ctx->pc = 0x22ad98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x22ad9c: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x22AD9Cu;
    {
        const bool branch_taken_0x22ad9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ad9c) {
            ctx->pc = 0x22AE04u;
            goto label_22ae04;
        }
    }
    ctx->pc = 0x22ADA4u;
    // 0x22ada4: 0x29010014  slti        $at, $t0, 0x14
    ctx->pc = 0x22ada4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x22ada8: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x22ADA8u;
    {
        const bool branch_taken_0x22ada8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ada8) {
            ctx->pc = 0x22AE04u;
            goto label_22ae04;
        }
    }
    ctx->pc = 0x22ADB0u;
    // 0x22adb0: 0x90c44abd  lbu         $a0, 0x4ABD($a2)
    ctx->pc = 0x22adb0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19133)));
    // 0x22adb4: 0x90c34ab8  lbu         $v1, 0x4AB8($a2)
    ctx->pc = 0x22adb4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19128)));
    // 0x22adb8: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x22adb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x22adbc: 0x24c6000c  addiu       $a2, $a2, 0xC
    ctx->pc = 0x22adbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
    // 0x22adc0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x22adc0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x22adc4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x22adc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22adc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22adc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22adcc: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x22ADCCu;
    {
        const bool branch_taken_0x22adcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22ADD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ADCCu;
        // 0x22add0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22adcc) {
            ctx->pc = 0x22AD98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ad98;
        }
    }
    ctx->pc = 0x22ADD4u;
    // 0x22add4: 0x0  nop
    ctx->pc = 0x22add4u;
    // NOP
label_22add8:
    // 0x22add8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x22ADD8u;
    {
        const bool branch_taken_0x22add8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22ADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ADD8u;
        // 0x22addc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22add8) {
            ctx->pc = 0x22AE64u;
            goto label_22ae64;
        }
    }
    ctx->pc = 0x22ADE0u;
label_22ade0:
    // 0x22ade0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22ade0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ade4: 0xc08ac78  jal         func_22B1E0
    ctx->pc = 0x22ADE4u;
    SET_GPR_U32(ctx, 31, 0x22ADECu);
    ctx->pc = 0x22ADE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ADE4u;
    // 0x22ade8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B1E0u, 0x22ADE4u, 0x22ADECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ADECu;
label_22adec:
    // 0x22adec: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x22ADECu;
    {
        const bool branch_taken_0x22adec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22ADF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ADECu;
        // 0x22adf0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22adec) {
            ctx->pc = 0x22AE64u;
            goto label_22ae64;
        }
    }
    ctx->pc = 0x22ADF4u;
label_22adf4:
    // 0x22adf4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x22ADF4u;
    {
        const bool branch_taken_0x22adf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22ADF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ADF4u;
        // 0x22adf8: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22adf4) {
            ctx->pc = 0x22AE68u;
            goto label_22ae68;
        }
    }
    ctx->pc = 0x22ADFCu;
label_22adfc:
    // 0x22adfc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x22ADFCu;
    {
        const bool branch_taken_0x22adfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ADFCu;
        // 0x22ae00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22adfc) {
            ctx->pc = 0x22AE64u;
            goto label_22ae64;
        }
    }
    ctx->pc = 0x22AE04u;
label_22ae04:
    // 0x22ae04: 0x2542021  addu        $a0, $s2, $s4
    ctx->pc = 0x22ae04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x22ae08: 0x32c300ff  andi        $v1, $s6, 0xFF
    ctx->pc = 0x22ae08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x22ae0c: 0x90844ab8  lbu         $a0, 0x4AB8($a0)
    ctx->pc = 0x22ae0cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19128)));
    // 0x22ae10: 0x643018  mult        $a2, $v1, $a0
    ctx->pc = 0x22ae10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x22ae14: 0x32a500ff  andi        $a1, $s5, 0xFF
    ctx->pc = 0x22ae14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x22ae18: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x22ae18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x22ae1c: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x22ae1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x22ae20: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x22ae20u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x22ae24: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x22ae24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x22ae28: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x22ae28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x22ae2c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x22ae2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x22ae30: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22ae30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22ae34: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22ae34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22ae38: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x22ae38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x22ae3c: 0x203001a  div         $zero, $s0, $v1
    ctx->pc = 0x22ae3cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x22ae40: 0x2010  mfhi        $a0
    ctx->pc = 0x22ae40u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x22ae44: 0x8c431368  lw          $v1, 0x1368($v0)
    ctx->pc = 0x22ae44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4968)));
    // 0x22ae48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22ae48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ae4c: 0x822004  sllv        $a0, $v0, $a0
    ctx->pc = 0x22ae4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x22ae50: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x22ae50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x22ae54: 0x1060ffe9  beqz        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x22AE54u;
    {
        const bool branch_taken_0x22ae54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ae54) {
            ctx->pc = 0x22ADFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22adfc;
        }
    }
    ctx->pc = 0x22AE5Cu;
    // 0x22ae5c: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x22AE5Cu;
    {
        const bool branch_taken_0x22ae5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ae5c) {
            ctx->pc = 0x22ADF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22adf4;
        }
    }
    ctx->pc = 0x22AE64u;
label_22ae64:
    // 0x22ae64: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x22ae64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_22ae68:
    // 0x22ae68: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x22ae68u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22ae6c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x22ae6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22ae70: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x22ae70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22ae74: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22ae74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22ae78: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22ae78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22ae7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22ae7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22ae80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22ae80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22ae84: 0x3e00008  jr          $ra
    ctx->pc = 0x22AE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22AE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AE84u;
        // 0x22ae88: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AE84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22AE8Cu;
    // 0x22ae8c: 0x0  nop
    ctx->pc = 0x22ae8cu;
    // NOP
    ctx->pc = 0x22ae90u;
}
