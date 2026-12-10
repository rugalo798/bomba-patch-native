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

// Function: sub_0016DFD0
// Address: 0x16dfd0 - 0x16e0d8
void sub_0016DFD0_0x16dfd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016DFD0_0x16dfd0");
#endif

    switch (ctx->pc) {
        case 0x16e040u: goto label_16e040;
        case 0x16e080u: goto label_16e080;
        case 0x16e0b0u: goto label_16e0b0;
        default: break;
    }

    ctx->pc = 0x16dfd0u;

    // 0x16dfd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x16dfd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x16dfd4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16dfd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16dfd8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16dfd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16dfdc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16dfdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16dfe0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x16dfe0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16dfe4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16dfe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x16dfe8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x16dfe8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16dfec: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x16dfecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x16dff0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x16dff0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16dff4: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x16dff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x16dff8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16dff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16dffc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x16dffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x16e000: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x16e000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x16e004: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x16E004u;
    {
        const bool branch_taken_0x16e004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E004u;
        // 0x16e008: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e004) {
            ctx->pc = 0x16E0B0u;
            goto label_16e0b0;
        }
    }
    ctx->pc = 0x16E00Cu;
    // 0x16e00c: 0x82020003  lb          $v0, 0x3($s0)
    ctx->pc = 0x16e00cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x16e010: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x16e010u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16e014: 0x1451000a  bne         $v0, $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x16E014u;
    {
        const bool branch_taken_0x16e014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x16E018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E014u;
        // 0x16e018: 0x92070003  lbu         $a3, 0x3($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e014) {
            ctx->pc = 0x16E040u;
            goto label_16e040;
        }
    }
    ctx->pc = 0x16E01Cu;
    // 0x16e01c: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x16e01cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x16e020: 0x61140  sll         $v0, $a2, 5
    ctx->pc = 0x16e020u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x16e024: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x16e024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x16e028: 0x24420038  addiu       $v0, $v0, 0x38
    ctx->pc = 0x16e028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    // 0x16e02c: 0x8c550014  lw          $s5, 0x14($v0)
    ctx->pc = 0x16e02cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x16e030: 0x8c540010  lw          $s4, 0x10($v0)
    ctx->pc = 0x16e030u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x16e034: 0x8c530004  lw          $s3, 0x4($v0)
    ctx->pc = 0x16e034u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x16e038: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x16E038u;
    {
        const bool branch_taken_0x16e038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E038u;
        // 0x16e03c: 0x8c52000c  lw          $s2, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e038) {
            ctx->pc = 0x16E044u;
            goto label_16e044;
        }
    }
    ctx->pc = 0x16E040u;
label_16e040:
    // 0x16e040: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x16e040u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_16e044:
    // 0x16e044: 0x24c40001  addiu       $a0, $a2, 0x1
    ctx->pc = 0x16e044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x16e048: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x16e048u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x16e04c: 0x28850000  slti        $a1, $a0, 0x0
    ctx->pc = 0x16e04cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x16e050: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x16e050u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e054: 0xc5100b  movn        $v0, $a2, $a1
    ctx->pc = 0x16e054u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x16e058: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x16e058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x16e05c: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x16e05cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x16e060: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x16e060u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x16e064: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x16e064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x16e068: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x16e068u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x16e06c: 0xae030024  sw          $v1, 0x24($s0)
    ctx->pc = 0x16e06cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
    // 0x16e070: 0x1c600005  bgtz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x16E070u;
    {
        const bool branch_taken_0x16e070 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x16E074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E070u;
        // 0x16e074: 0xae040020  sw          $a0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e070) {
            ctx->pc = 0x16E088u;
            goto label_16e088;
        }
    }
    ctx->pc = 0x16E078u;
    // 0x16e078: 0xc05b6ce  jal         func_16DB38
    ctx->pc = 0x16E078u;
    SET_GPR_U32(ctx, 31, 0x16E080u);
    ctx->pc = 0x16DB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DB38u, 0x16E078u, 0x16E080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E080u;
label_16e080:
    // 0x16e080: 0xa2110001  sb          $s1, 0x1($s0)
    ctx->pc = 0x16e080u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 17));
    // 0x16e084: 0x92070003  lbu         $a3, 0x3($s0)
    ctx->pc = 0x16e084u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
label_16e088:
    // 0x16e088: 0x71600  sll         $v0, $a3, 24
    ctx->pc = 0x16e088u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x16e08c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x16e08cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x16e090: 0x54510008  bnel        $v0, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x16E090u;
    {
        const bool branch_taken_0x16e090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x16e090) {
            ctx->pc = 0x16E094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E090u;
            // 0x16e094: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E0B4u;
            goto label_16e0b4;
        }
    }
    ctx->pc = 0x16E098u;
    // 0x16e098: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16e098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e09c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x16e09cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e0a0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x16e0a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e0a4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x16e0a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e0a8: 0xc05b510  jal         func_16D440
    ctx->pc = 0x16E0A8u;
    SET_GPR_U32(ctx, 31, 0x16E0B0u);
    ctx->pc = 0x16E0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E0A8u;
    // 0x16e0ac: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D440u, 0x16E0A8u, 0x16E0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E0B0u;
label_16e0b0:
    // 0x16e0b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16e0b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16e0b4:
    // 0x16e0b4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16e0b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16e0b8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16e0b8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16e0bc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16e0bcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16e0c0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x16e0c0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16e0c4: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x16e0c4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16e0c8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x16e0c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16e0cc: 0x3e00008  jr          $ra
    ctx->pc = 0x16E0CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E0CCu;
        // 0x16e0d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E0CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E0D4u;
    // 0x16e0d4: 0x0  nop
    ctx->pc = 0x16e0d4u;
    // NOP
    ctx->pc = 0x16e0d8u;
}
