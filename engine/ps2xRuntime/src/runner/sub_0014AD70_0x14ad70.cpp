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

// Function: sub_0014AD70
// Address: 0x14ad70 - 0x14ae90
void sub_0014AD70_0x14ad70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014AD70_0x14ad70");
#endif

    switch (ctx->pc) {
        case 0x14adacu: goto label_14adac;
        case 0x14adb4u: goto label_14adb4;
        case 0x14adc0u: goto label_14adc0;
        case 0x14ade0u: goto label_14ade0;
        case 0x14ae18u: goto label_14ae18;
        case 0x14ae58u: goto label_14ae58;
        case 0x14ae60u: goto label_14ae60;
        default: break;
    }

    ctx->pc = 0x14ad70u;

    // 0x14ad70: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x14ad70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x14ad74: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x14ad74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x14ad78: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x14ad78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x14ad7c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x14ad7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x14ad80: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x14ad80u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ad84: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14ad84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14ad88: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x14ad88u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ad8c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14ad8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14ad90: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x14ad90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ad94: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14ad94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14ad98: 0xc78821  addu        $s1, $a2, $a3
    ctx->pc = 0x14ad98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x14ad9c: 0xd1082a  slt         $at, $a2, $s1
    ctx->pc = 0x14ad9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x14ada0: 0x1020002b  beqz        $at, . + 4 + (0x2B << 2)
    ctx->pc = 0x14ADA0u;
    {
        const bool branch_taken_0x14ada0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14ADA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14ADA0u;
        // 0x14ada4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ada0) {
            ctx->pc = 0x14AE50u;
            goto label_14ae50;
        }
    }
    ctx->pc = 0x14ADA8u;
    // 0x14ada8: 0x69080  sll         $s2, $a2, 2
    ctx->pc = 0x14ada8u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_14adac:
    // 0x14adac: 0xc050230  jal         func_1408C0
    ctx->pc = 0x14ADACu;
    SET_GPR_U32(ctx, 31, 0x14ADB4u);
    ctx->pc = 0x14ADB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14ADACu;
    // 0x14adb0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x14ADACu, 0x14ADB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ADB4u;
label_14adb4:
    // 0x14adb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x14adb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14adb8: 0xc050244  jal         func_140910
    ctx->pc = 0x14ADB8u;
    SET_GPR_U32(ctx, 31, 0x14ADC0u);
    ctx->pc = 0x14ADBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14ADB8u;
    // 0x14adbc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x14ADB8u, 0x14ADC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ADC0u;
label_14adc0:
    // 0x14adc0: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x14adc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x14adc4: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x14ADC4u;
    {
        const bool branch_taken_0x14adc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14adc4) {
            ctx->pc = 0x14AE10u;
            goto label_14ae10;
        }
    }
    ctx->pc = 0x14ADCCu;
    // 0x14adcc: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x14adccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x14add0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14ADD0u;
    {
        const bool branch_taken_0x14add0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14add0) {
            ctx->pc = 0x14ADE0u;
            goto label_14ade0;
        }
    }
    ctx->pc = 0x14ADD8u;
    // 0x14add8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x14ADD8u;
    {
        const bool branch_taken_0x14add8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14add8) {
            ctx->pc = 0x14AE18u;
            goto label_14ae18;
        }
    }
    ctx->pc = 0x14ADE0u;
label_14ade0:
    // 0x14ade0: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x14ade0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x14ade4: 0x3264001f  andi        $a0, $s3, 0x1F
    ctx->pc = 0x14ade4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)31);
    // 0x14ade8: 0x24639190  addiu       $v1, $v1, -0x6E70
    ctx->pc = 0x14ade8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939024));
    // 0x14adec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14adecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14adf0: 0x2402ffe0  addiu       $v0, $zero, -0x20
    ctx->pc = 0x14adf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x14adf4: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x14adf4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14adf8: 0x2621024  and         $v0, $s3, $v0
    ctx->pc = 0x14adf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    // 0x14adfc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x14adfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x14ae00: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14ae00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14ae04: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x14AE04u;
    {
        const bool branch_taken_0x14ae04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AE04u;
        // 0x14ae08: 0x2023821  addu        $a3, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ae04) {
            ctx->pc = 0x14AE20u;
            goto label_14ae20;
        }
    }
    ctx->pc = 0x14AE0Cu;
    // 0x14ae0c: 0x0  nop
    ctx->pc = 0x14ae0cu;
    // NOP
label_14ae10:
    // 0x14ae10: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14AE10u;
    {
        const bool branch_taken_0x14ae10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AE10u;
        // 0x14ae14: 0x2123821  addu        $a3, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ae10) {
            ctx->pc = 0x14AE20u;
            goto label_14ae20;
        }
    }
    ctx->pc = 0x14AE18u;
label_14ae18:
    // 0x14ae18: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x14ae18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ae1c: 0x0  nop
    ctx->pc = 0x14ae1cu;
    // NOP
label_14ae20:
    // 0x14ae20: 0x92860000  lbu         $a2, 0x0($s4)
    ctx->pc = 0x14ae20u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x14ae24: 0x92850001  lbu         $a1, 0x1($s4)
    ctx->pc = 0x14ae24u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x14ae28: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x14ae28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x14ae2c: 0x92840002  lbu         $a0, 0x2($s4)
    ctx->pc = 0x14ae2cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x14ae30: 0x271102a  slt         $v0, $s3, $s1
    ctx->pc = 0x14ae30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x14ae34: 0x92830003  lbu         $v1, 0x3($s4)
    ctx->pc = 0x14ae34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x14ae38: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x14ae38u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x14ae3c: 0xa0e60000  sb          $a2, 0x0($a3)
    ctx->pc = 0x14ae3cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x14ae40: 0xa0e50001  sb          $a1, 0x1($a3)
    ctx->pc = 0x14ae40u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x14ae44: 0xa0e40002  sb          $a0, 0x2($a3)
    ctx->pc = 0x14ae44u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x14ae48: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x14AE48u;
    {
        const bool branch_taken_0x14ae48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14AE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AE48u;
        // 0x14ae4c: 0xa0e30003  sb          $v1, 0x3($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ae48) {
            ctx->pc = 0x14ADACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14adac;
        }
    }
    ctx->pc = 0x14AE50u;
label_14ae50:
    // 0x14ae50: 0xc050240  jal         func_140900
    ctx->pc = 0x14AE50u;
    SET_GPR_U32(ctx, 31, 0x14AE58u);
    ctx->pc = 0x14AE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AE50u;
    // 0x14ae54: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140900u, 0x14AE50u, 0x14AE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AE58u;
label_14ae58:
    // 0x14ae58: 0xc050200  jal         func_140800
    ctx->pc = 0x14AE58u;
    SET_GPR_U32(ctx, 31, 0x14AE60u);
    ctx->pc = 0x14AE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AE58u;
    // 0x14ae5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140800u, 0x14AE58u, 0x14AE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AE60u;
label_14ae60:
    // 0x14ae60: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x14ae60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x14ae64: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x14ae64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14ae68: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x14ae68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14ae6c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14ae6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14ae70: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14ae70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14ae74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14ae74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14ae78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14ae78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14ae7c: 0x3e00008  jr          $ra
    ctx->pc = 0x14AE7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14AE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AE7Cu;
        // 0x14ae80: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14AE7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14AE84u;
    // 0x14ae84: 0x0  nop
    ctx->pc = 0x14ae84u;
    // NOP
    // 0x14ae88: 0x0  nop
    ctx->pc = 0x14ae88u;
    // NOP
    // 0x14ae8c: 0x0  nop
    ctx->pc = 0x14ae8cu;
    // NOP
    ctx->pc = 0x14ae90u;
}
