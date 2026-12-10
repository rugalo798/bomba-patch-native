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

// Function: sub_002B2AA0
// Address: 0x2b2aa0 - 0x2b2bc0
void sub_002B2AA0_0x2b2aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B2AA0_0x2b2aa0");
#endif

    switch (ctx->pc) {
        case 0x2b2adcu: goto label_2b2adc;
        case 0x2b2aecu: goto label_2b2aec;
        case 0x2b2af4u: goto label_2b2af4;
        case 0x2b2afcu: goto label_2b2afc;
        case 0x2b2b20u: goto label_2b2b20;
        case 0x2b2b38u: goto label_2b2b38;
        case 0x2b2b5cu: goto label_2b2b5c;
        case 0x2b2b64u: goto label_2b2b64;
        case 0x2b2b7cu: goto label_2b2b7c;
        case 0x2b2b84u: goto label_2b2b84;
        case 0x2b2b9cu: goto label_2b2b9c;
        default: break;
    }

    ctx->pc = 0x2b2aa0u;

    // 0x2b2aa0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b2aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b2aa4: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2b2aa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2b2aa8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2b2aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2b2aac: 0x31143  sra         $v0, $v1, 5
    ctx->pc = 0x2b2aacu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 5));
    // 0x2b2ab0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b2ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b2ab4: 0x3065001f  andi        $a1, $v1, 0x1F
    ctx->pc = 0x2b2ab4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x2b2ab8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b2ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b2abc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2b2abcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2ac0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b2ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b2ac4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2b2ac4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2ac8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b2ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b2acc: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x2b2accu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2b2ad0: 0x30500001  andi        $s0, $v0, 0x1
    ctx->pc = 0x2b2ad0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2b2ad4: 0xc2f8694  jal         func_BE1A50
    ctx->pc = 0x2B2AD4u;
    SET_GPR_U32(ctx, 31, 0x2B2ADCu);
    ctx->pc = 0x2B2AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2AD4u;
    // 0x2b2ad8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A50u, 0x2B2AD4u, 0x2B2ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2ADCu;
label_2b2adc:
    // 0x2b2adc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b2adcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b2ae0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b2ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b2ae4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B2AE4u;
    {
        const bool branch_taken_0x2b2ae4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b2ae4) {
            ctx->pc = 0x2B2AF4u;
            goto label_2b2af4;
        }
    }
    ctx->pc = 0x2B2AECu;
label_2b2aec:
    // 0x2b2aec: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2B2AECu;
    {
        const bool branch_taken_0x2b2aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2AECu;
        // 0x2b2af0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2aec) {
            ctx->pc = 0x2B2B9Cu;
            goto label_2b2b9c;
        }
    }
    ctx->pc = 0x2B2AF4u;
label_2b2af4:
    // 0x2b2af4: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B2AF4u;
    SET_GPR_U32(ctx, 31, 0x2B2AFCu);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B2AF4u, 0x2B2AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2AFCu;
label_2b2afc:
    // 0x2b2afc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b2afcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2b00: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2b2b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b2b04: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2b2b04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2b2b08: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2b2b08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2b0c: 0x8c46b1c0  lw          $a2, -0x4E40($v0)
    ctx->pc = 0x2b2b0cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x3BB1C0u));
    // 0x2b2b10: 0xa383a013  sb          $v1, -0x5FED($gp)
    ctx->pc = 0x2b2b10u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b2b14: 0xa390a011  sb          $s0, -0x5FEF($gp)
    ctx->pc = 0x2b2b14u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942737), (uint8_t)GPR_U32(ctx, 16));
    // 0x2b2b18: 0xc2f7334  jal         func_BDCCD0
    ctx->pc = 0x2B2B18u;
    SET_GPR_U32(ctx, 31, 0x2B2B20u);
    ctx->pc = 0x2B2B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2B18u;
    // 0x2b2b1c: 0xa380a012  sb          $zero, -0x5FEE($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCCD0u, 0x2B2B18u, 0x2B2B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2B20u;
label_2b2b20:
    // 0x2b2b20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b2b20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2b24: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b2b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b2b28: 0x1202fff0  beq         $s0, $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2B2B28u;
    {
        const bool branch_taken_0x2b2b28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b2b28) {
            ctx->pc = 0x2B2AECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b2aec;
        }
    }
    ctx->pc = 0x2B2B30u;
    // 0x2b2b30: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B2B30u;
    SET_GPR_U32(ctx, 31, 0x2B2B38u);
    ctx->pc = 0x2B2B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2B30u;
    // 0x2b2b34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B2B30u, 0x2B2B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2B38u;
label_2b2b38:
    // 0x2b2b38: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b2b38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b2b3c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x2b2b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2b2b40: 0x5062000e  beql        $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2B2B40u;
    {
        const bool branch_taken_0x2b2b40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b2b40) {
            ctx->pc = 0x2B2B44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B2B40u;
            // 0x2b2b44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B2B7Cu;
            goto label_2b2b7c;
        }
    }
    ctx->pc = 0x2B2B48u;
    // 0x2b2b48: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x2b2b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2b2b4c: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B2B4Cu;
    {
        const bool branch_taken_0x2b2b4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b2b4c) {
            ctx->pc = 0x2B2B50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B2B4Cu;
            // 0x2b2b50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B2B5Cu;
            goto label_2b2b5c;
        }
    }
    ctx->pc = 0x2B2B54u;
    // 0x2b2b54: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x2B2B54u;
    {
        const bool branch_taken_0x2b2b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b2b54) {
            ctx->pc = 0x2B2AECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b2aec;
        }
    }
    ctx->pc = 0x2B2B5Cu;
label_2b2b5c:
    // 0x2b2b5c: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2B2B5Cu;
    SET_GPR_U32(ctx, 31, 0x2B2B64u);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B2B5Cu, 0x2B2B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2B64u;
label_2b2b64:
    // 0x2b2b64: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x2b2b64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2b2b68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b2b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b2b6c: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x2b2b6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b2b70: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2b2b70u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2b2b74: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x2B2B74u;
    {
        const bool branch_taken_0x2b2b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2B74u;
        // 0x2b2b78: 0x30510003  andi        $s1, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2b74) {
            ctx->pc = 0x2B2AECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b2aec;
        }
    }
    ctx->pc = 0x2B2B7Cu;
label_2b2b7c:
    // 0x2b2b7c: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2B2B7Cu;
    SET_GPR_U32(ctx, 31, 0x2B2B84u);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B2B7Cu, 0x2B2B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2B84u;
label_2b2b84:
    // 0x2b2b84: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x2b2b84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b2b88: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x2b2b88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2b2b8c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2b2b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2b2b90: 0x431006  srlv        $v0, $v1, $v0
    ctx->pc = 0x2b2b90u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x2b2b94: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x2B2B94u;
    {
        const bool branch_taken_0x2b2b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2B94u;
        // 0x2b2b98: 0x30510003  andi        $s1, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2b94) {
            ctx->pc = 0x2B2AECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b2aec;
        }
    }
    ctx->pc = 0x2B2B9Cu;
label_2b2b9c:
    // 0x2b2b9c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2b2b9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b2ba0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b2ba0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b2ba4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b2ba4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b2ba8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b2ba8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b2bac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b2bacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b2bb0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B2BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B2BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2BB0u;
        // 0x2b2bb4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B2BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B2BB8u;
    // 0x2b2bb8: 0x0  nop
    ctx->pc = 0x2b2bb8u;
    // NOP
    // 0x2b2bbc: 0x0  nop
    ctx->pc = 0x2b2bbcu;
    // NOP
    ctx->pc = 0x2b2bc0u;
}
