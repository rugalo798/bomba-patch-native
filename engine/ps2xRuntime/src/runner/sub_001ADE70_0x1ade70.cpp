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

// Function: sub_001ADE70
// Address: 0x1ade70 - 0x1adf50
void sub_001ADE70_0x1ade70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ADE70_0x1ade70");
#endif

    switch (ctx->pc) {
        case 0x1ade98u: goto label_1ade98;
        case 0x1adeacu: goto label_1adeac;
        case 0x1adee0u: goto label_1adee0;
        case 0x1adef4u: goto label_1adef4;
        case 0x1adefcu: goto label_1adefc;
        case 0x1adf04u: goto label_1adf04;
        case 0x1adf0cu: goto label_1adf0c;
        case 0x1adf18u: goto label_1adf18;
        case 0x1adf28u: goto label_1adf28;
        case 0x1adf30u: goto label_1adf30;
        default: break;
    }

    ctx->pc = 0x1ade70u;

    // 0x1ade70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1ade70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1ade74: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1ade74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1ade78: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ade78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ade7c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ade7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ade80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ade80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ade84: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ade84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ade88: 0x8c920000  lw          $s2, 0x0($a0)
    ctx->pc = 0x1ade88u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ade8c: 0x8c930044  lw          $s3, 0x44($a0)
    ctx->pc = 0x1ade8cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x1ade90: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x1ADE90u;
    SET_GPR_U32(ctx, 31, 0x1ADE98u);
    ctx->pc = 0x1ADE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADE90u;
    // 0x1ade94: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x1ADE90u, 0x1ADE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADE98u;
label_1ade98:
    // 0x1ade98: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x1ade98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1ade9c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1ade9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1adea0: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1ADEA0u;
    {
        const bool branch_taken_0x1adea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ADEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADEA0u;
        // 0x1adea4: 0x26710004  addiu       $s1, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adea0) {
            ctx->pc = 0x1ADF0Cu;
            goto label_1adf0c;
        }
    }
    ctx->pc = 0x1ADEA8u;
    // 0x1adea8: 0x92420003  lbu         $v0, 0x3($s2)
    ctx->pc = 0x1adea8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
label_1adeac:
    // 0x1adeac: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1ADEACu;
    {
        const bool branch_taken_0x1adeac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1adeac) {
            ctx->pc = 0x1ADEF4u;
            goto label_1adef4;
        }
    }
    ctx->pc = 0x1ADEB4u;
    // 0x1adeb4: 0x92430035  lbu         $v1, 0x35($s2)
    ctx->pc = 0x1adeb4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 53)));
    // 0x1adeb8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1adeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1adebc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1adebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1adec0: 0x38080  sll         $s0, $v1, 2
    ctx->pc = 0x1adec0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1adec4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1adec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1adec8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1adec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1adecc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1ADECCu;
    {
        const bool branch_taken_0x1adecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1adecc) {
            ctx->pc = 0x1ADEF4u;
            goto label_1adef4;
        }
    }
    ctx->pc = 0x1ADED4u;
    // 0x1aded4: 0x92420066  lbu         $v0, 0x66($s2)
    ctx->pc = 0x1aded4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 102)));
    // 0x1aded8: 0xc050250  jal         func_140940
    ctx->pc = 0x1ADED8u;
    SET_GPR_U32(ctx, 31, 0x1ADEE0u);
    ctx->pc = 0x1ADEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADED8u;
    // 0x1adedc: 0x24440faf  addiu       $a0, $v0, 0xFAF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4015));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1ADED8u, 0x1ADEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADEE0u;
label_1adee0:
    // 0x1adee0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1adee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1adee4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1adee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adee8: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x1adee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1adeec: 0xc05311c  jal         func_14C470
    ctx->pc = 0x1ADEECu;
    SET_GPR_U32(ctx, 31, 0x1ADEF4u);
    ctx->pc = 0x1ADEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADEECu;
    // 0x1adef0: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C470u, 0x1ADEECu, 0x1ADEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADEF4u;
label_1adef4:
    // 0x1adef4: 0xc06a448  jal         func_1A9120
    ctx->pc = 0x1ADEF4u;
    SET_GPR_U32(ctx, 31, 0x1ADEFCu);
    ctx->pc = 0x1ADEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADEF4u;
    // 0x1adef8: 0x92440066  lbu         $a0, 0x66($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 102)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9120u, 0x1ADEF4u, 0x1ADEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADEFCu;
label_1adefc:
    // 0x1adefc: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1ADEFCu;
    SET_GPR_U32(ctx, 31, 0x1ADF04u);
    ctx->pc = 0x1ADF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADEFCu;
    // 0x1adf00: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1ADEFCu, 0x1ADF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADF04u;
label_1adf04:
    // 0x1adf04: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1ADF04u;
    {
        const bool branch_taken_0x1adf04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADF04u;
        // 0x1adf08: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adf04) {
            ctx->pc = 0x1ADF30u;
            goto label_1adf30;
        }
    }
    ctx->pc = 0x1ADF0Cu;
label_1adf0c:
    // 0x1adf0c: 0x92420066  lbu         $v0, 0x66($s2)
    ctx->pc = 0x1adf0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 102)));
    // 0x1adf10: 0xc050250  jal         func_140940
    ctx->pc = 0x1ADF10u;
    SET_GPR_U32(ctx, 31, 0x1ADF18u);
    ctx->pc = 0x1ADF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADF10u;
    // 0x1adf14: 0x24440faa  addiu       $a0, $v0, 0xFAA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4010));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1ADF10u, 0x1ADF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADF18u;
label_1adf18:
    // 0x1adf18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1adf18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adf1c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1adf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1adf20: 0xc053090  jal         func_14C240
    ctx->pc = 0x1ADF20u;
    SET_GPR_U32(ctx, 31, 0x1ADF28u);
    ctx->pc = 0x1ADF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADF20u;
    // 0x1adf24: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C240u, 0x1ADF20u, 0x1ADF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADF28u;
label_1adf28:
    // 0x1adf28: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x1ADF28u;
    {
        const bool branch_taken_0x1adf28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADF28u;
        // 0x1adf2c: 0x92420003  lbu         $v0, 0x3($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adf28) {
            ctx->pc = 0x1ADEACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1adeac;
        }
    }
    ctx->pc = 0x1ADF30u;
label_1adf30:
    // 0x1adf30: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1adf30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1adf34: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1adf34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1adf38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1adf38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1adf3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1adf3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1adf40: 0x3e00008  jr          $ra
    ctx->pc = 0x1ADF40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ADF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADF40u;
        // 0x1adf44: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ADF40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ADF48u;
    // 0x1adf48: 0x0  nop
    ctx->pc = 0x1adf48u;
    // NOP
    // 0x1adf4c: 0x0  nop
    ctx->pc = 0x1adf4cu;
    // NOP
    ctx->pc = 0x1adf50u;
}
