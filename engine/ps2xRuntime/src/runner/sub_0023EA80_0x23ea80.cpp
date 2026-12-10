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

// Function: sub_0023EA80
// Address: 0x23ea80 - 0x23ef60
void sub_0023EA80_0x23ea80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023EA80_0x23ea80");
#endif

    switch (ctx->pc) {
        case 0x23ead0u: goto label_23ead0;
        case 0x23eb04u: goto label_23eb04;
        case 0x23eb34u: goto label_23eb34;
        case 0x23eb48u: goto label_23eb48;
        case 0x23eb5cu: goto label_23eb5c;
        case 0x23eb98u: goto label_23eb98;
        case 0x23ebb8u: goto label_23ebb8;
        case 0x23ebe8u: goto label_23ebe8;
        case 0x23ebf8u: goto label_23ebf8;
        case 0x23ec18u: goto label_23ec18;
        case 0x23ec34u: goto label_23ec34;
        case 0x23ec5cu: goto label_23ec5c;
        case 0x23ec74u: goto label_23ec74;
        case 0x23ec7cu: goto label_23ec7c;
        case 0x23ecacu: goto label_23ecac;
        case 0x23ecc0u: goto label_23ecc0;
        case 0x23ecd4u: goto label_23ecd4;
        case 0x23ece4u: goto label_23ece4;
        case 0x23ed20u: goto label_23ed20;
        case 0x23ed40u: goto label_23ed40;
        case 0x23ed70u: goto label_23ed70;
        case 0x23ed80u: goto label_23ed80;
        case 0x23eda0u: goto label_23eda0;
        case 0x23edbcu: goto label_23edbc;
        case 0x23ede4u: goto label_23ede4;
        case 0x23edfcu: goto label_23edfc;
        case 0x23ee2cu: goto label_23ee2c;
        case 0x23ee40u: goto label_23ee40;
        case 0x23ee7cu: goto label_23ee7c;
        case 0x23ee88u: goto label_23ee88;
        case 0x23ee90u: goto label_23ee90;
        case 0x23eea4u: goto label_23eea4;
        case 0x23eeecu: goto label_23eeec;
        case 0x23eef4u: goto label_23eef4;
        case 0x23eefcu: goto label_23eefc;
        case 0x23ef04u: goto label_23ef04;
        case 0x23ef10u: goto label_23ef10;
        case 0x23ef1cu: goto label_23ef1c;
        case 0x23ef24u: goto label_23ef24;
        default: break;
    }

    ctx->pc = 0x23ea80u;

    // 0x23ea80: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x23ea80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x23ea84: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23ea84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x23ea88: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x23ea88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x23ea8c: 0x2442c530  addiu       $v0, $v0, -0x3AD0
    ctx->pc = 0x23ea8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952240));
    // 0x23ea90: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x23ea90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x23ea94: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x23ea94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x23ea98: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x23ea98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x23ea9c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x23ea9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x23eaa0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x23eaa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x23eaa4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x23eaa4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23eaa8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x23eaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x23eaac: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x23eaacu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23eab0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23eab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23eab4: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x23eab4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x23eab8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23eab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23eabc: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x23eabcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23eac0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23eac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23eac4: 0x8e560000  lw          $s6, 0x0($s2)
    ctx->pc = 0x23eac4u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x23eac8: 0xc090ff0  jal         func_243FC0
    ctx->pc = 0x23EAC8u;
    SET_GPR_U32(ctx, 31, 0x23EAD0u);
    ctx->pc = 0x23EACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EAC8u;
    // 0x23eacc: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243FC0u, 0x23EAC8u, 0x23EAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EAD0u;
label_23ead0:
    // 0x23ead0: 0x3c04008b  lui         $a0, 0x8B
    ctx->pc = 0x23ead0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)139 << 16));
    // 0x23ead4: 0x15b880  sll         $s7, $s5, 2
    ctx->pc = 0x23ead4u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x23ead8: 0x2484df80  addiu       $a0, $a0, -0x2080
    ctx->pc = 0x23ead8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958976));
    // 0x23eadc: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x23eadcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x23eae0: 0x978021  addu        $s0, $a0, $s7
    ctx->pc = 0x23eae0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 23)));
    // 0x23eae4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x23eae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23eae8: 0x10830064  beq         $a0, $v1, . + 4 + (0x64 << 2)
    ctx->pc = 0x23EAE8u;
    {
        const bool branch_taken_0x23eae8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x23EAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EAE8u;
        // 0x23eaec: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23eae8) {
            ctx->pc = 0x23EC7Cu;
            goto label_23ec7c;
        }
    }
    ctx->pc = 0x23EAF0u;
    // 0x23eaf0: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x23eaf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x23eaf4: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23EAF4u;
    {
        const bool branch_taken_0x23eaf4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23eaf4) {
            ctx->pc = 0x23EB04u;
            goto label_23eb04;
        }
    }
    ctx->pc = 0x23EAFCu;
    // 0x23eafc: 0x100000bf  b           . + 4 + (0xBF << 2)
    ctx->pc = 0x23EAFCu;
    {
        const bool branch_taken_0x23eafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23eafc) {
            ctx->pc = 0x23EDFCu;
            goto label_23edfc;
        }
    }
    ctx->pc = 0x23EB04u;
label_23eb04:
    // 0x23eb04: 0x141840  sll         $v1, $s4, 1
    ctx->pc = 0x23eb04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x23eb08: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x23eb08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x23eb0c: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x23eb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x23eb10: 0x2442c910  addiu       $v0, $v0, -0x36F0
    ctx->pc = 0x23eb10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953232));
    // 0x23eb14: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23eb14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23eb18: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x23eb18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x23eb1c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23eb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23eb20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23eb20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23eb24: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x23eb24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x23eb28: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23eb28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23eb2c: 0x247e0002  addiu       $fp, $v1, 0x2
    ctx->pc = 0x23eb2cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x23eb30: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x23eb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
label_23eb34:
    // 0x23eb34: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x23eb34u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23eb38: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23eb38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23eb3c: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x23eb3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x23eb40: 0xc08d49c  jal         func_235270
    ctx->pc = 0x23EB40u;
    SET_GPR_U32(ctx, 31, 0x23EB48u);
    ctx->pc = 0x23EB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EB40u;
    // 0x23eb44: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235270u, 0x23EB40u, 0x23EB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EB48u;
label_23eb48:
    // 0x23eb48: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x23eb48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x23eb4c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x23eb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x23eb50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23eb50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23eb54: 0x106200e7  beq         $v1, $v0, . + 4 + (0xE7 << 2)
    ctx->pc = 0x23EB54u;
    {
        const bool branch_taken_0x23eb54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23eb54) {
            ctx->pc = 0x23EEF4u;
            goto label_23eef4;
        }
    }
    ctx->pc = 0x23EB5Cu;
label_23eb5c:
    // 0x23eb5c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x23eb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x23eb60: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23eb60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23eb64: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x23EB64u;
    {
        const bool branch_taken_0x23eb64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23eb64) {
            ctx->pc = 0x23EB80u;
            goto label_23eb80;
        }
    }
    ctx->pc = 0x23EB6Cu;
    // 0x23eb6c: 0x83c20000  lb          $v0, 0x0($fp)
    ctx->pc = 0x23eb6cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x23eb70: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23EB70u;
    {
        const bool branch_taken_0x23eb70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23eb70) {
            ctx->pc = 0x23EB80u;
            goto label_23eb80;
        }
    }
    ctx->pc = 0x23EB78u;
    // 0x23eb78: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23eb78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23eb7c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x23eb7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_23eb80:
    // 0x23eb80: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x23eb80u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x23eb84: 0x80440000  lb          $a0, 0x0($v0)
    ctx->pc = 0x23eb84u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23eb88: 0x18800003  blez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23EB88u;
    {
        const bool branch_taken_0x23eb88 = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x23eb88) {
            ctx->pc = 0x23EB98u;
            goto label_23eb98;
        }
    }
    ctx->pc = 0x23EB90u;
    // 0x23eb90: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23EB90u;
    {
        const bool branch_taken_0x23eb90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EB90u;
        // 0x23eb94: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23eb90) {
            ctx->pc = 0x23EB9Cu;
            goto label_23eb9c;
        }
    }
    ctx->pc = 0x23EB98u;
label_23eb98:
    // 0x23eb98: 0x41823  negu        $v1, $a0
    ctx->pc = 0x23eb98u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
label_23eb9c:
    // 0x23eb9c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23eb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23eba0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x23EBA0u;
    {
        const bool branch_taken_0x23eba0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23eba0) {
            ctx->pc = 0x23EBC8u;
            goto label_23ebc8;
        }
    }
    ctx->pc = 0x23EBA8u;
    // 0x23eba8: 0x18800003  blez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23EBA8u;
    {
        const bool branch_taken_0x23eba8 = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x23eba8) {
            ctx->pc = 0x23EBB8u;
            goto label_23ebb8;
        }
    }
    ctx->pc = 0x23EBB0u;
    // 0x23ebb0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23EBB0u;
    {
        const bool branch_taken_0x23ebb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EBB0u;
        // 0x23ebb4: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ebb0) {
            ctx->pc = 0x23EBBCu;
            goto label_23ebbc;
        }
    }
    ctx->pc = 0x23EBB8u;
label_23ebb8:
    // 0x23ebb8: 0x41823  negu        $v1, $a0
    ctx->pc = 0x23ebb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
label_23ebbc:
    // 0x23ebbc: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x23ebbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x23ebc0: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x23EBC0u;
    {
        const bool branch_taken_0x23ebc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23ebc0) {
            ctx->pc = 0x23EBE8u;
            goto label_23ebe8;
        }
    }
    ctx->pc = 0x23EBC8u;
label_23ebc8:
    // 0x23ebc8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x23ebc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x23ebcc: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x23EBCCu;
    {
        const bool branch_taken_0x23ebcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ebcc) {
            ctx->pc = 0x23EC50u;
            goto label_23ec50;
        }
    }
    ctx->pc = 0x23EBD4u;
    // 0x23ebd4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23ebd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23ebd8: 0x1462ffd6  bne         $v1, $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x23EBD8u;
    {
        const bool branch_taken_0x23ebd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23ebd8) {
            ctx->pc = 0x23EB34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23eb34;
        }
    }
    ctx->pc = 0x23EBE0u;
    // 0x23ebe0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x23EBE0u;
    {
        const bool branch_taken_0x23ebe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EBE0u;
        // 0x23ebe4: 0x27849e04  addiu       $a0, $gp, -0x61FC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ebe0) {
            ctx->pc = 0x23EC54u;
            goto label_23ec54;
        }
    }
    ctx->pc = 0x23EBE8u;
label_23ebe8:
    // 0x23ebe8: 0x18800003  blez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23EBE8u;
    {
        const bool branch_taken_0x23ebe8 = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x23ebe8) {
            ctx->pc = 0x23EBF8u;
            goto label_23ebf8;
        }
    }
    ctx->pc = 0x23EBF0u;
    // 0x23ebf0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23EBF0u;
    {
        const bool branch_taken_0x23ebf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EBF0u;
        // 0x23ebf4: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ebf0) {
            ctx->pc = 0x23EBFCu;
            goto label_23ebfc;
        }
    }
    ctx->pc = 0x23EBF8u;
label_23ebf8:
    // 0x23ebf8: 0x41823  negu        $v1, $a0
    ctx->pc = 0x23ebf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
label_23ebfc:
    // 0x23ebfc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x23ebfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23ec00: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x23EC00u;
    {
        const bool branch_taken_0x23ec00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23ec00) {
            ctx->pc = 0x23EC44u;
            goto label_23ec44;
        }
    }
    ctx->pc = 0x23EC08u;
    // 0x23ec08: 0x18800003  blez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23EC08u;
    {
        const bool branch_taken_0x23ec08 = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x23ec08) {
            ctx->pc = 0x23EC18u;
            goto label_23ec18;
        }
    }
    ctx->pc = 0x23EC10u;
    // 0x23ec10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23EC10u;
    {
        const bool branch_taken_0x23ec10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EC10u;
        // 0x23ec14: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ec10) {
            ctx->pc = 0x23EC1Cu;
            goto label_23ec1c;
        }
    }
    ctx->pc = 0x23EC18u;
label_23ec18:
    // 0x23ec18: 0x41023  negu        $v0, $a0
    ctx->pc = 0x23ec18u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
label_23ec1c:
    // 0x23ec1c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x23EC1Cu;
    {
        const bool branch_taken_0x23ec1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ec1c) {
            ctx->pc = 0x23EC44u;
            goto label_23ec44;
        }
    }
    ctx->pc = 0x23EC24u;
    // 0x23ec24: 0x18800003  blez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23EC24u;
    {
        const bool branch_taken_0x23ec24 = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x23ec24) {
            ctx->pc = 0x23EC34u;
            goto label_23ec34;
        }
    }
    ctx->pc = 0x23EC2Cu;
    // 0x23ec2c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23EC2Cu;
    {
        const bool branch_taken_0x23ec2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EC2Cu;
        // 0x23ec30: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ec2c) {
            ctx->pc = 0x23EC3Cu;
            goto label_23ec3c;
        }
    }
    ctx->pc = 0x23EC34u;
label_23ec34:
    // 0x23ec34: 0x42023  negu        $a0, $a0
    ctx->pc = 0x23ec34u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x23ec38: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23ec38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_23ec3c:
    // 0x23ec3c: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23EC3Cu;
    {
        const bool branch_taken_0x23ec3c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x23ec3c) {
            ctx->pc = 0x23EC50u;
            goto label_23ec50;
        }
    }
    ctx->pc = 0x23EC44u;
label_23ec44:
    // 0x23ec44: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x23ec44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x23ec48: 0x1440ffba  bnez        $v0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x23EC48u;
    {
        const bool branch_taken_0x23ec48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23ec48) {
            ctx->pc = 0x23EB34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23eb34;
        }
    }
    ctx->pc = 0x23EC50u;
label_23ec50:
    // 0x23ec50: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x23ec50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
label_23ec54:
    // 0x23ec54: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x23EC54u;
    SET_GPR_U32(ctx, 31, 0x23EC5Cu);
    ctx->pc = 0x23EC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EC54u;
    // 0x23ec58: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x23EC54u, 0x23EC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EC5Cu;
label_23ec5c:
    // 0x23ec5c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x23ec5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x23ec60: 0x12c30066  beq         $s6, $v1, . + 4 + (0x66 << 2)
    ctx->pc = 0x23EC60u;
    {
        const bool branch_taken_0x23ec60 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 3));
        if (branch_taken_0x23ec60) {
            ctx->pc = 0x23EDFCu;
            goto label_23edfc;
        }
    }
    ctx->pc = 0x23EC68u;
    // 0x23ec68: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x23ec68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x23ec6c: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x23EC6Cu;
    SET_GPR_U32(ctx, 31, 0x23EC74u);
    ctx->pc = 0x23EC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EC6Cu;
    // 0x23ec70: 0x3444f802  ori         $a0, $v0, 0xF802 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63490);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x23EC6Cu, 0x23EC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EC74u;
label_23ec74:
    // 0x23ec74: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x23EC74u;
    {
        const bool branch_taken_0x23ec74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ec74) {
            ctx->pc = 0x23EDFCu;
            goto label_23edfc;
        }
    }
    ctx->pc = 0x23EC7Cu;
label_23ec7c:
    // 0x23ec7c: 0x141840  sll         $v1, $s4, 1
    ctx->pc = 0x23ec7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x23ec80: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x23ec80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x23ec84: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x23ec84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x23ec88: 0x2442c910  addiu       $v0, $v0, -0x36F0
    ctx->pc = 0x23ec88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953232));
    // 0x23ec8c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23ec8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23ec90: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x23ec90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x23ec94: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23ec94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23ec98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23ec98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23ec9c: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x23ec9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x23eca0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23eca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23eca4: 0x247e0002  addiu       $fp, $v1, 0x2
    ctx->pc = 0x23eca4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x23eca8: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x23eca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
label_23ecac:
    // 0x23ecac: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x23ecacu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23ecb0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23ecb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ecb4: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x23ecb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x23ecb8: 0xc08d49c  jal         func_235270
    ctx->pc = 0x23ECB8u;
    SET_GPR_U32(ctx, 31, 0x23ECC0u);
    ctx->pc = 0x23ECBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23ECB8u;
    // 0x23ecbc: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235270u, 0x23ECB8u, 0x23ECC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23ECC0u;
label_23ecc0:
    // 0x23ecc0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x23ecc0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x23ecc4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x23ecc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x23ecc8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x23ecc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23eccc: 0x1062008b  beq         $v1, $v0, . + 4 + (0x8B << 2)
    ctx->pc = 0x23ECCCu;
    {
        const bool branch_taken_0x23eccc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23eccc) {
            ctx->pc = 0x23EEFCu;
            goto label_23eefc;
        }
    }
    ctx->pc = 0x23ECD4u;
label_23ecd4:
    // 0x23ecd4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x23ecd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x23ecd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23ecd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ecdc: 0x10620089  beq         $v1, $v0, . + 4 + (0x89 << 2)
    ctx->pc = 0x23ECDCu;
    {
        const bool branch_taken_0x23ecdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23ecdc) {
            ctx->pc = 0x23EF04u;
            goto label_23ef04;
        }
    }
    ctx->pc = 0x23ECE4u;
label_23ece4:
    // 0x23ece4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x23ece4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x23ece8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23ece8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23ecec: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x23ECECu;
    {
        const bool branch_taken_0x23ecec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23ecec) {
            ctx->pc = 0x23ED08u;
            goto label_23ed08;
        }
    }
    ctx->pc = 0x23ECF4u;
    // 0x23ecf4: 0x83c20000  lb          $v0, 0x0($fp)
    ctx->pc = 0x23ecf4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x23ecf8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23ECF8u;
    {
        const bool branch_taken_0x23ecf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23ecf8) {
            ctx->pc = 0x23ED08u;
            goto label_23ed08;
        }
    }
    ctx->pc = 0x23ED00u;
    // 0x23ed00: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23ed00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23ed04: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x23ed04u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_23ed08:
    // 0x23ed08: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x23ed08u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x23ed0c: 0x80440000  lb          $a0, 0x0($v0)
    ctx->pc = 0x23ed0cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23ed10: 0x18800003  blez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23ED10u;
    {
        const bool branch_taken_0x23ed10 = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x23ed10) {
            ctx->pc = 0x23ED20u;
            goto label_23ed20;
        }
    }
    ctx->pc = 0x23ED18u;
    // 0x23ed18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23ED18u;
    {
        const bool branch_taken_0x23ed18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23ED1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ED18u;
        // 0x23ed1c: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ed18) {
            ctx->pc = 0x23ED24u;
            goto label_23ed24;
        }
    }
    ctx->pc = 0x23ED20u;
label_23ed20:
    // 0x23ed20: 0x41823  negu        $v1, $a0
    ctx->pc = 0x23ed20u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
label_23ed24:
    // 0x23ed24: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23ed24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23ed28: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x23ED28u;
    {
        const bool branch_taken_0x23ed28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23ed28) {
            ctx->pc = 0x23ED50u;
            goto label_23ed50;
        }
    }
    ctx->pc = 0x23ED30u;
    // 0x23ed30: 0x18800003  blez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23ED30u;
    {
        const bool branch_taken_0x23ed30 = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x23ed30) {
            ctx->pc = 0x23ED40u;
            goto label_23ed40;
        }
    }
    ctx->pc = 0x23ED38u;
    // 0x23ed38: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23ED38u;
    {
        const bool branch_taken_0x23ed38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23ED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ED38u;
        // 0x23ed3c: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ed38) {
            ctx->pc = 0x23ED44u;
            goto label_23ed44;
        }
    }
    ctx->pc = 0x23ED40u;
label_23ed40:
    // 0x23ed40: 0x41823  negu        $v1, $a0
    ctx->pc = 0x23ed40u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
label_23ed44:
    // 0x23ed44: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x23ed44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x23ed48: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x23ED48u;
    {
        const bool branch_taken_0x23ed48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23ed48) {
            ctx->pc = 0x23ED70u;
            goto label_23ed70;
        }
    }
    ctx->pc = 0x23ED50u;
label_23ed50:
    // 0x23ed50: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x23ed50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x23ed54: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x23ED54u;
    {
        const bool branch_taken_0x23ed54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ed54) {
            ctx->pc = 0x23EDD8u;
            goto label_23edd8;
        }
    }
    ctx->pc = 0x23ED5Cu;
    // 0x23ed5c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23ed5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23ed60: 0x1462ffd2  bne         $v1, $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x23ED60u;
    {
        const bool branch_taken_0x23ed60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23ed60) {
            ctx->pc = 0x23ECACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ecac;
        }
    }
    ctx->pc = 0x23ED68u;
    // 0x23ed68: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x23ED68u;
    {
        const bool branch_taken_0x23ed68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23ED6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ED68u;
        // 0x23ed6c: 0x27849e04  addiu       $a0, $gp, -0x61FC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ed68) {
            ctx->pc = 0x23EDDCu;
            goto label_23eddc;
        }
    }
    ctx->pc = 0x23ED70u;
label_23ed70:
    // 0x23ed70: 0x18800003  blez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23ED70u;
    {
        const bool branch_taken_0x23ed70 = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x23ed70) {
            ctx->pc = 0x23ED80u;
            goto label_23ed80;
        }
    }
    ctx->pc = 0x23ED78u;
    // 0x23ed78: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23ED78u;
    {
        const bool branch_taken_0x23ed78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23ED7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ED78u;
        // 0x23ed7c: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ed78) {
            ctx->pc = 0x23ED84u;
            goto label_23ed84;
        }
    }
    ctx->pc = 0x23ED80u;
label_23ed80:
    // 0x23ed80: 0x41823  negu        $v1, $a0
    ctx->pc = 0x23ed80u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
label_23ed84:
    // 0x23ed84: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x23ed84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23ed88: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x23ED88u;
    {
        const bool branch_taken_0x23ed88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23ed88) {
            ctx->pc = 0x23EDCCu;
            goto label_23edcc;
        }
    }
    ctx->pc = 0x23ED90u;
    // 0x23ed90: 0x18800003  blez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23ED90u;
    {
        const bool branch_taken_0x23ed90 = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x23ed90) {
            ctx->pc = 0x23EDA0u;
            goto label_23eda0;
        }
    }
    ctx->pc = 0x23ED98u;
    // 0x23ed98: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23ED98u;
    {
        const bool branch_taken_0x23ed98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23ED9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ED98u;
        // 0x23ed9c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ed98) {
            ctx->pc = 0x23EDA4u;
            goto label_23eda4;
        }
    }
    ctx->pc = 0x23EDA0u;
label_23eda0:
    // 0x23eda0: 0x41023  negu        $v0, $a0
    ctx->pc = 0x23eda0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
label_23eda4:
    // 0x23eda4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x23EDA4u;
    {
        const bool branch_taken_0x23eda4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23eda4) {
            ctx->pc = 0x23EDCCu;
            goto label_23edcc;
        }
    }
    ctx->pc = 0x23EDACu;
    // 0x23edac: 0x18800003  blez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23EDACu;
    {
        const bool branch_taken_0x23edac = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x23edac) {
            ctx->pc = 0x23EDBCu;
            goto label_23edbc;
        }
    }
    ctx->pc = 0x23EDB4u;
    // 0x23edb4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23EDB4u;
    {
        const bool branch_taken_0x23edb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EDB4u;
        // 0x23edb8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23edb4) {
            ctx->pc = 0x23EDC4u;
            goto label_23edc4;
        }
    }
    ctx->pc = 0x23EDBCu;
label_23edbc:
    // 0x23edbc: 0x42023  negu        $a0, $a0
    ctx->pc = 0x23edbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x23edc0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23edc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_23edc4:
    // 0x23edc4: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23EDC4u;
    {
        const bool branch_taken_0x23edc4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x23edc4) {
            ctx->pc = 0x23EDD8u;
            goto label_23edd8;
        }
    }
    ctx->pc = 0x23EDCCu;
label_23edcc:
    // 0x23edcc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x23edccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x23edd0: 0x1440ffb6  bnez        $v0, . + 4 + (-0x4A << 2)
    ctx->pc = 0x23EDD0u;
    {
        const bool branch_taken_0x23edd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23edd0) {
            ctx->pc = 0x23ECACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ecac;
        }
    }
    ctx->pc = 0x23EDD8u;
label_23edd8:
    // 0x23edd8: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x23edd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
label_23eddc:
    // 0x23eddc: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x23EDDCu;
    SET_GPR_U32(ctx, 31, 0x23EDE4u);
    ctx->pc = 0x23EDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EDDCu;
    // 0x23ede0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x23EDDCu, 0x23EDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EDE4u;
label_23ede4:
    // 0x23ede4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x23ede4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x23ede8: 0x12c30004  beq         $s6, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x23EDE8u;
    {
        const bool branch_taken_0x23ede8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 3));
        if (branch_taken_0x23ede8) {
            ctx->pc = 0x23EDFCu;
            goto label_23edfc;
        }
    }
    ctx->pc = 0x23EDF0u;
    // 0x23edf0: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x23edf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x23edf4: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x23EDF4u;
    SET_GPR_U32(ctx, 31, 0x23EDFCu);
    ctx->pc = 0x23EDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EDF4u;
    // 0x23edf8: 0x3444f802  ori         $a0, $v0, 0xF802 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63490);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x23EDF4u, 0x23EDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EDFCu;
label_23edfc:
    // 0x23edfc: 0x3c04008b  lui         $a0, 0x8B
    ctx->pc = 0x23edfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)139 << 16));
    // 0x23ee00: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x23ee00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23ee04: 0x2484dfc0  addiu       $a0, $a0, -0x2040
    ctx->pc = 0x23ee04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959040));
    // 0x23ee08: 0x972021  addu        $a0, $a0, $s7
    ctx->pc = 0x23ee08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 23)));
    // 0x23ee0c: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x23ee0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23ee10: 0x1083001f  beq         $a0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x23EE10u;
    {
        const bool branch_taken_0x23ee10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23ee10) {
            ctx->pc = 0x23EE90u;
            goto label_23ee90;
        }
    }
    ctx->pc = 0x23EE18u;
    // 0x23ee18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23ee18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ee1c: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23EE1Cu;
    {
        const bool branch_taken_0x23ee1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23ee1c) {
            ctx->pc = 0x23EE2Cu;
            goto label_23ee2c;
        }
    }
    ctx->pc = 0x23EE24u;
    // 0x23ee24: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x23EE24u;
    {
        const bool branch_taken_0x23ee24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ee24) {
            ctx->pc = 0x23EEECu;
            goto label_23eeec;
        }
    }
    ctx->pc = 0x23EE2Cu;
label_23ee2c:
    // 0x23ee2c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x23ee2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x23ee30: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x23EE30u;
    {
        const bool branch_taken_0x23ee30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23ee30) {
            ctx->pc = 0x23EE50u;
            goto label_23ee50;
        }
    }
    ctx->pc = 0x23EE38u;
    // 0x23ee38: 0xc090e70  jal         func_2439C0
    ctx->pc = 0x23EE38u;
    SET_GPR_U32(ctx, 31, 0x23EE40u);
    ctx->pc = 0x2439C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2439C0u, 0x23EE38u, 0x23EE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EE40u;
label_23ee40:
    // 0x23ee40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23ee40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ee44: 0x10430032  beq         $v0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x23EE44u;
    {
        const bool branch_taken_0x23ee44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23ee44) {
            ctx->pc = 0x23EF10u;
            goto label_23ef10;
        }
    }
    ctx->pc = 0x23EE4Cu;
    // 0x23ee4c: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x23ee4cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_23ee50:
    // 0x23ee50: 0x141040  sll         $v0, $s4, 1
    ctx->pc = 0x23ee50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x23ee54: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x23ee54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x23ee58: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x23ee58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x23ee5c: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x23ee5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x23ee60: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23ee60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23ee64: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x23ee64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23ee68: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x23ee68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x23ee6c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23ee6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23ee70: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x23ee70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x23ee74: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x23EE74u;
    SET_GPR_U32(ctx, 31, 0x23EE7Cu);
    ctx->pc = 0x23EE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EE74u;
    // 0x23ee78: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x23EE74u, 0x23EE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EE7Cu;
label_23ee7c:
    // 0x23ee7c: 0x3c028402  lui         $v0, 0x8402
    ctx->pc = 0x23ee7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33794 << 16));
    // 0x23ee80: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x23EE80u;
    SET_GPR_U32(ctx, 31, 0x23EE88u);
    ctx->pc = 0x23EE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EE80u;
    // 0x23ee84: 0x34448400  ori         $a0, $v0, 0x8400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33792);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x23EE80u, 0x23EE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EE88u;
label_23ee88:
    // 0x23ee88: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x23EE88u;
    {
        const bool branch_taken_0x23ee88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ee88) {
            ctx->pc = 0x23EEECu;
            goto label_23eeec;
        }
    }
    ctx->pc = 0x23EE90u;
label_23ee90:
    // 0x23ee90: 0x16b10024  bne         $s5, $s1, . + 4 + (0x24 << 2)
    ctx->pc = 0x23EE90u;
    {
        const bool branch_taken_0x23ee90 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 17));
        if (branch_taken_0x23ee90) {
            ctx->pc = 0x23EF24u;
            goto label_23ef24;
        }
    }
    ctx->pc = 0x23EE98u;
    // 0x23ee98: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x23ee98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x23ee9c: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x23EE9Cu;
    SET_GPR_U32(ctx, 31, 0x23EEA4u);
    ctx->pc = 0x23EEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EE9Cu;
    // 0x23eea0: 0x34448401  ori         $a0, $v0, 0x8401 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33793);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x23EE9Cu, 0x23EEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EEA4u;
label_23eea4:
    // 0x23eea4: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x23eea4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x23eea8: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x23eea8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x23eeac: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x23eeacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x23eeb0: 0x2463c530  addiu       $v1, $v1, -0x3AD0
    ctx->pc = 0x23eeb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952240));
    // 0x23eeb4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23eeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23eeb8: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x23eeb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x23eebc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x23eebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x23eec0: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x23eec0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x23eec4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23eec4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23eec8: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x23eec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x23eecc: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x23eeccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x23eed0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x23eed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23eed4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23eed4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23eed8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x23eed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23eedc: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x23eedcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x23eee0: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x23eee0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x23eee4: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x23EEE4u;
    SET_GPR_U32(ctx, 31, 0x23EEECu);
    ctx->pc = 0x23EEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EEE4u;
    // 0x23eee8: 0xa7829df0  sh          $v0, -0x6210($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294942192), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x23EEE4u, 0x23EEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EEECu;
label_23eeec:
    // 0x23eeec: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x23EEECu;
    {
        const bool branch_taken_0x23eeec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EEECu;
        // 0x23eef0: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23eeec) {
            ctx->pc = 0x23EF28u;
            goto label_23ef28;
        }
    }
    ctx->pc = 0x23EEF4u;
label_23eef4:
    // 0x23eef4: 0x1000ff19  b           . + 4 + (-0xE7 << 2)
    ctx->pc = 0x23EEF4u;
    {
        const bool branch_taken_0x23eef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EEF4u;
        // 0x23eef8: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23eef4) {
            ctx->pc = 0x23EB5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23eb5c;
        }
    }
    ctx->pc = 0x23EEFCu;
label_23eefc:
    // 0x23eefc: 0x1000ff75  b           . + 4 + (-0x8B << 2)
    ctx->pc = 0x23EEFCu;
    {
        const bool branch_taken_0x23eefc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EEFCu;
        // 0x23ef00: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23eefc) {
            ctx->pc = 0x23ECD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ecd4;
        }
    }
    ctx->pc = 0x23EF04u;
label_23ef04:
    // 0x23ef04: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23ef04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23ef08: 0x1000ff76  b           . + 4 + (-0x8A << 2)
    ctx->pc = 0x23EF08u;
    {
        const bool branch_taken_0x23ef08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EF08u;
        // 0x23ef0c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ef08) {
            ctx->pc = 0x23ECE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ece4;
        }
    }
    ctx->pc = 0x23EF10u;
label_23ef10:
    // 0x23ef10: 0x3c028c00  lui         $v0, 0x8C00
    ctx->pc = 0x23ef10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35840 << 16));
    // 0x23ef14: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x23EF14u;
    SET_GPR_U32(ctx, 31, 0x23EF1Cu);
    ctx->pc = 0x23EF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EF14u;
    // 0x23ef18: 0x34448005  ori         $a0, $v0, 0x8005 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32773);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x23EF14u, 0x23EF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EF1Cu;
label_23ef1c:
    // 0x23ef1c: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x23EF1Cu;
    {
        const bool branch_taken_0x23ef1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ef1c) {
            ctx->pc = 0x23EEECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23eeec;
        }
    }
    ctx->pc = 0x23EF24u;
label_23ef24:
    // 0x23ef24: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x23ef24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_23ef28:
    // 0x23ef28: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x23ef28u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x23ef2c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x23ef2cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x23ef30: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x23ef30u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23ef34: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x23ef34u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23ef38: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x23ef38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23ef3c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x23ef3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23ef40: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23ef40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23ef44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23ef44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23ef48: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23ef48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23ef4c: 0x3e00008  jr          $ra
    ctx->pc = 0x23EF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23EF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EF4Cu;
        // 0x23ef50: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23EF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23EF54u;
    // 0x23ef54: 0x0  nop
    ctx->pc = 0x23ef54u;
    // NOP
    // 0x23ef58: 0x0  nop
    ctx->pc = 0x23ef58u;
    // NOP
    // 0x23ef5c: 0x0  nop
    ctx->pc = 0x23ef5cu;
    // NOP
    ctx->pc = 0x23ef60u;
}
