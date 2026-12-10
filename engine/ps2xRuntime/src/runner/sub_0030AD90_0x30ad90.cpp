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

// Function: sub_0030AD90
// Address: 0x30ad90 - 0x30ae90
void sub_0030AD90_0x30ad90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030AD90_0x30ad90");
#endif

    switch (ctx->pc) {
        case 0x30adb8u: goto label_30adb8;
        case 0x30ae0cu: goto label_30ae0c;
        case 0x30ae18u: goto label_30ae18;
        case 0x30ae30u: goto label_30ae30;
        case 0x30ae44u: goto label_30ae44;
        case 0x30ae50u: goto label_30ae50;
        case 0x30ae6cu: goto label_30ae6c;
        default: break;
    }

    ctx->pc = 0x30ad90u;

    // 0x30ad90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x30ad90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x30ad94: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x30ad94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x30ad98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x30ad98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x30ad9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30ad9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30ada0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x30ada0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ada4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x30ada4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ada8: 0x27a4004f  addiu       $a0, $sp, 0x4F
    ctx->pc = 0x30ada8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x30adac: 0x27a5004e  addiu       $a1, $sp, 0x4E
    ctx->pc = 0x30adacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    // 0x30adb0: 0xc0bd8ec  jal         func_2F63B0
    ctx->pc = 0x30ADB0u;
    SET_GPR_U32(ctx, 31, 0x30ADB8u);
    ctx->pc = 0x30ADB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30ADB0u;
    // 0x30adb4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F63B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F63B0u, 0x30ADB0u, 0x30ADB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30ADB8u;
label_30adb8:
    // 0x30adb8: 0x93a4004e  lbu         $a0, 0x4E($sp)
    ctx->pc = 0x30adb8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x30adbc: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x30adbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x30adc0: 0x93a6004f  lbu         $a2, 0x4F($sp)
    ctx->pc = 0x30adc0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x30adc4: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x30adc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x30adc8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30adc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30adcc: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x30adccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x30add0: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x30add0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x30add4: 0x61a80  sll         $v1, $a2, 10
    ctx->pc = 0x30add4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 10));
    // 0x30add8: 0x2234021  addu        $t0, $s1, $v1
    ctx->pc = 0x30add8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x30addc: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x30addcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x30ade0: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x30ade0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ade4: 0x663823  subu        $a3, $v1, $a2
    ctx->pc = 0x30ade4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x30ade8: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x30ade8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x30adec: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x30adecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x30adf0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x30adf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x30adf4: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x30adf4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x30adf8: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x30adf8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x30adfc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x30adfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x30ae00: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x30ae00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x30ae04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30ae04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x30ae08: 0x94640046  lhu         $a0, 0x46($v1)
    ctx->pc = 0x30ae08u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 70)));
label_30ae0c:
    // 0x30ae0c: 0x952300c4  lhu         $v1, 0xC4($t1)
    ctx->pc = 0x30ae0cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 196)));
    // 0x30ae10: 0x1064000f  beq         $v1, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x30AE10u;
    {
        const bool branch_taken_0x30ae10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x30ae10) {
            ctx->pc = 0x30AE50u;
            goto label_30ae50;
        }
    }
    ctx->pc = 0x30AE18u;
label_30ae18:
    // 0x30ae18: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30ae18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x30ae1c: 0x28430020  slti        $v1, $v0, 0x20
    ctx->pc = 0x30ae1cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30ae20: 0x25290020  addiu       $t1, $t1, 0x20
    ctx->pc = 0x30ae20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
    // 0x30ae24: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x30AE24u;
    {
        const bool branch_taken_0x30ae24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x30ae24) {
            ctx->pc = 0x30AE0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30ae0c;
        }
    }
    ctx->pc = 0x30AE2Cu;
    // 0x30ae2c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x30ae2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30ae30:
    // 0x30ae30: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x30AE30u;
    {
        const bool branch_taken_0x30ae30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x30ae30) {
            ctx->pc = 0x30AE34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30AE30u;
            // 0x30ae34: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30AE44u;
            goto label_30ae44;
        }
    }
    ctx->pc = 0x30AE38u;
    // 0x30ae38: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x30ae38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x30ae3c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x30AE3Cu;
    {
        const bool branch_taken_0x30ae3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30AE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AE3Cu;
        // 0x30ae40: 0xa6420000  sh          $v0, 0x0($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ae3c) {
            ctx->pc = 0x30AE48u;
            goto label_30ae48;
        }
    }
    ctx->pc = 0x30AE44u;
label_30ae44:
    // 0x30ae44: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x30ae44u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
label_30ae48:
    // 0x30ae48: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x30AE48u;
    {
        const bool branch_taken_0x30ae48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30AE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AE48u;
        // 0x30ae4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ae48) {
            ctx->pc = 0x30AE6Cu;
            goto label_30ae6c;
        }
    }
    ctx->pc = 0x30AE50u;
label_30ae50:
    // 0x30ae50: 0x1080fff1  beqz        $a0, . + 4 + (-0xF << 2)
    ctx->pc = 0x30AE50u;
    {
        const bool branch_taken_0x30ae50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x30ae50) {
            ctx->pc = 0x30AE18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30ae18;
        }
    }
    ctx->pc = 0x30AE58u;
    // 0x30ae58: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x30ae58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x30ae5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x30ae5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30ae60: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x30ae60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x30ae64: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x30AE64u;
    {
        const bool branch_taken_0x30ae64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30AE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AE64u;
        // 0x30ae68: 0x245000c4  addiu       $s0, $v0, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ae64) {
            ctx->pc = 0x30AE30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30ae30;
        }
    }
    ctx->pc = 0x30AE6Cu;
label_30ae6c:
    // 0x30ae6c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x30ae6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30ae70: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30ae70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30ae74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30ae74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30ae78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30ae78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30ae7c: 0x3e00008  jr          $ra
    ctx->pc = 0x30AE7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30AE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AE7Cu;
        // 0x30ae80: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30AE7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30AE84u;
    // 0x30ae84: 0x0  nop
    ctx->pc = 0x30ae84u;
    // NOP
    // 0x30ae88: 0x0  nop
    ctx->pc = 0x30ae88u;
    // NOP
    // 0x30ae8c: 0x0  nop
    ctx->pc = 0x30ae8cu;
    // NOP
    ctx->pc = 0x30ae90u;
}
