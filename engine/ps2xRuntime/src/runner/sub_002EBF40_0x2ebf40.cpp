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

// Function: sub_002EBF40
// Address: 0x2ebf40 - 0x2ec050
void sub_002EBF40_0x2ebf40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EBF40_0x2ebf40");
#endif

    switch (ctx->pc) {
        case 0x2ebf5cu: goto label_2ebf5c;
        case 0x2ebf78u: goto label_2ebf78;
        case 0x2ebf94u: goto label_2ebf94;
        case 0x2ebfb0u: goto label_2ebfb0;
        case 0x2ebfc8u: goto label_2ebfc8;
        case 0x2ec00cu: goto label_2ec00c;
        case 0x2ec030u: goto label_2ec030;
        default: break;
    }

    ctx->pc = 0x2ebf40u;

    // 0x2ebf40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ebf40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ebf44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ebf44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ebf48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ebf48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ebf4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ebf4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ebf50: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2ebf50u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2ebf54: 0xc0baf2c  jal         func_2EBCB0
    ctx->pc = 0x2EBF54u;
    SET_GPR_U32(ctx, 31, 0x2EBF5Cu);
    ctx->pc = 0x2EBF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EBF54u;
    // 0x2ebf58: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EBCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EBCB0u, 0x2EBF54u, 0x2EBF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EBF5Cu;
label_2ebf5c:
    // 0x2ebf5c: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x2ebf5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x2ebf60: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2ebf60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2ebf64: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ebf64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ebf68: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EBF68u;
    {
        const bool branch_taken_0x2ebf68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ebf68) {
            ctx->pc = 0x2EBF78u;
            goto label_2ebf78;
        }
    }
    ctx->pc = 0x2EBF70u;
    // 0x2ebf70: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2EBF70u;
    {
        const bool branch_taken_0x2ebf70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EBF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBF70u;
        // 0x2ebf74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ebf70) {
            ctx->pc = 0x2EC034u;
            goto label_2ec034;
        }
    }
    ctx->pc = 0x2EBF78u;
label_2ebf78:
    // 0x2ebf78: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ebf78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ebf7c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ebf7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ebf80: 0x24426e10  addiu       $v0, $v0, 0x6E10
    ctx->pc = 0x2ebf80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28176));
    // 0x2ebf84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ebf84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ebf88: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2ebf88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ebf8c: 0xc0bbac0  jal         func_2EEB00
    ctx->pc = 0x2EBF8Cu;
    SET_GPR_U32(ctx, 31, 0x2EBF94u);
    ctx->pc = 0x2EBF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EBF8Cu;
    // 0x2ebf90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EEB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EEB00u, 0x2EBF8Cu, 0x2EBF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EBF94u;
label_2ebf94:
    // 0x2ebf94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2ebf94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ebf98: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2EBF98u;
    {
        const bool branch_taken_0x2ebf98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ebf98) {
            ctx->pc = 0x2EBF9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EBF98u;
            // 0x2ebf9c: 0x8e030024  lw          $v1, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EBFB0u;
            goto label_2ebfb0;
        }
    }
    ctx->pc = 0x2EBFA0u;
    // 0x2ebfa0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2ebfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ebfa4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2ebfa4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ebfa8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2EBFA8u;
    {
        const bool branch_taken_0x2ebfa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EBFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBFA8u;
        // 0x2ebfac: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ebfa8) {
            ctx->pc = 0x2EC034u;
            goto label_2ec034;
        }
    }
    ctx->pc = 0x2EBFB0u;
label_2ebfb0:
    // 0x2ebfb0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ebfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ebfb4: 0x24426e10  addiu       $v0, $v0, 0x6E10
    ctx->pc = 0x2ebfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28176));
    // 0x2ebfb8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ebfb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ebfbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ebfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ebfc0: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2EBFC0u;
    SET_GPR_U32(ctx, 31, 0x2EBFC8u);
    ctx->pc = 0x2EBFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EBFC0u;
    // 0x2ebfc4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2EBFC0u, 0x2EBFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EBFC8u;
label_2ebfc8:
    // 0x2ebfc8: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x2ebfc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2ebfcc: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2ebfccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2ebfd0: 0x24636e10  addiu       $v1, $v1, 0x6E10
    ctx->pc = 0x2ebfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28176));
    // 0x2ebfd4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2ebfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ebfd8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2ebfd8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2ebfdc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ebfdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ebfe0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2ebfe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ebfe4: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x2ebfe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
    // 0x2ebfe8: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2ebfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2ebfec: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2EBFECu;
    {
        const bool branch_taken_0x2ebfec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ebfec) {
            ctx->pc = 0x2EC00Cu;
            goto label_2ec00c;
        }
    }
    ctx->pc = 0x2EBFF4u;
    // 0x2ebff4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ebff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2ebff8: 0x904315e4  lbu         $v1, 0x15E4($v0)
    ctx->pc = 0x2ebff8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x2ebffc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2ebffcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ec000: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ec000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ec004: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2EC004u;
    {
        const bool branch_taken_0x2ec004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC004u;
        // 0x2ec008: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec004) {
            ctx->pc = 0x2EC020u;
            goto label_2ec020;
        }
    }
    ctx->pc = 0x2EC00Cu;
label_2ec00c:
    // 0x2ec00c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ec00cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2ec010: 0x904315e4  lbu         $v1, 0x15E4($v0)
    ctx->pc = 0x2ec010u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x2ec014: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2ec014u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2ec018: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ec018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ec01c: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x2ec01cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_2ec020:
    // 0x2ec020: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ec020u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2ec024: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ec024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ec028: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EC028u;
    SET_GPR_U32(ctx, 31, 0x2EC030u);
    ctx->pc = 0x2EC02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC028u;
    // 0x2ec02c: 0x24a5bea0  addiu       $a1, $a1, -0x4160 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EC028u, 0x2EC030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC030u;
label_2ec030:
    // 0x2ec030: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ec030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ec034:
    // 0x2ec034: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ec034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ec038: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ec038u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ec03c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ec03cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ec040: 0x3e00008  jr          $ra
    ctx->pc = 0x2EC040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EC044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC040u;
        // 0x2ec044: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EC048u;
    // 0x2ec048: 0x0  nop
    ctx->pc = 0x2ec048u;
    // NOP
    // 0x2ec04c: 0x0  nop
    ctx->pc = 0x2ec04cu;
    // NOP
    ctx->pc = 0x2ec050u;
}
