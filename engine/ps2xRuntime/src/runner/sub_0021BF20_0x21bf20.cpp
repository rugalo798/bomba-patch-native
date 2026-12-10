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

// Function: sub_0021BF20
// Address: 0x21bf20 - 0x21c060
void sub_0021BF20_0x21bf20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021BF20_0x21bf20");
#endif

    switch (ctx->pc) {
        case 0x21bf50u: goto label_21bf50;
        case 0x21bf90u: goto label_21bf90;
        case 0x21bfacu: goto label_21bfac;
        case 0x21bfbcu: goto label_21bfbc;
        case 0x21bfccu: goto label_21bfcc;
        case 0x21c000u: goto label_21c000;
        case 0x21c008u: goto label_21c008;
        case 0x21c034u: goto label_21c034;
        default: break;
    }

    ctx->pc = 0x21bf20u;

    // 0x21bf20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x21bf20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x21bf24: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x21bf24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x21bf28: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x21bf28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x21bf2c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x21bf2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21bf30: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21bf30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21bf34: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x21bf34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bf38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21bf38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21bf3c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x21bf3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bf40: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21bf40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21bf44: 0x641100ff  daddiu      $s1, $zero, 0xFF
    ctx->pc = 0x21bf44u;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
    // 0x21bf48: 0xc08a010  jal         func_228040
    ctx->pc = 0x21BF48u;
    SET_GPR_U32(ctx, 31, 0x21BF50u);
    ctx->pc = 0x21BF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BF48u;
    // 0x21bf4c: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21BF48u, 0x21BF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BF50u;
label_21bf50:
    // 0x21bf50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21bf50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21bf54: 0x50430038  beql        $v0, $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x21BF54u;
    {
        const bool branch_taken_0x21bf54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21bf54) {
            ctx->pc = 0x21BF58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21BF54u;
            // 0x21bf58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C038u;
            goto label_21c038;
        }
    }
    ctx->pc = 0x21BF5Cu;
    // 0x21bf5c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x21bf5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21bf60: 0x54400035  bnel        $v0, $zero, . + 4 + (0x35 << 2)
    ctx->pc = 0x21BF60u;
    {
        const bool branch_taken_0x21bf60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21bf60) {
            ctx->pc = 0x21BF64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21BF60u;
            // 0x21bf64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C038u;
            goto label_21c038;
        }
    }
    ctx->pc = 0x21BF68u;
    // 0x21bf68: 0x3250ffff  andi        $s0, $s2, 0xFFFF
    ctx->pc = 0x21bf68u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x21bf6c: 0x2a0200fc  slti        $v0, $s0, 0xFC
    ctx->pc = 0x21bf6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x21bf70: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21BF70u;
    {
        const bool branch_taken_0x21bf70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21bf70) {
            ctx->pc = 0x21BF90u;
            goto label_21bf90;
        }
    }
    ctx->pc = 0x21BF78u;
    // 0x21bf78: 0x2a010102  slti        $at, $s0, 0x102
    ctx->pc = 0x21bf78u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)258) ? 1 : 0);
    // 0x21bf7c: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x21BF7Cu;
    {
        const bool branch_taken_0x21bf7c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21bf7c) {
            ctx->pc = 0x21BF90u;
            goto label_21bf90;
        }
    }
    ctx->pc = 0x21BF84u;
    // 0x21bf84: 0x2602ff4c  addiu       $v0, $s0, -0xB4
    ctx->pc = 0x21bf84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967116));
    // 0x21bf88: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x21BF88u;
    {
        const bool branch_taken_0x21bf88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BF88u;
        // 0x21bf8c: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bf88) {
            ctx->pc = 0x21C000u;
            goto label_21c000;
        }
    }
    ctx->pc = 0x21BF90u;
label_21bf90:
    // 0x21bf90: 0x2a0200fc  slti        $v0, $s0, 0xFC
    ctx->pc = 0x21bf90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x21bf94: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x21BF94u;
    {
        const bool branch_taken_0x21bf94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21bf94) {
            ctx->pc = 0x21C034u;
            goto label_21c034;
        }
    }
    ctx->pc = 0x21BF9Cu;
    // 0x21bf9c: 0x2a01010c  slti        $at, $s0, 0x10C
    ctx->pc = 0x21bf9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x21bfa0: 0x10200024  beqz        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x21BFA0u;
    {
        const bool branch_taken_0x21bfa0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21bfa0) {
            ctx->pc = 0x21C034u;
            goto label_21c034;
        }
    }
    ctx->pc = 0x21BFA8u;
    // 0x21bfa8: 0x64120006  daddiu      $s2, $zero, 0x6
    ctx->pc = 0x21bfa8u;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)6);
label_21bfac:
    // 0x21bfac: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x21bfacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x21bfb0: 0x24540048  addiu       $s4, $v0, 0x48
    ctx->pc = 0x21bfb0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 72));
    // 0x21bfb4: 0xc08779c  jal         func_21DE70
    ctx->pc = 0x21BFB4u;
    SET_GPR_U32(ctx, 31, 0x21BFBCu);
    ctx->pc = 0x21BFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BFB4u;
    // 0x21bfb8: 0x328400ff  andi        $a0, $s4, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DE70u, 0x21BFB4u, 0x21BFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BFBCu;
label_21bfbc:
    // 0x21bfbc: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21BFBCu;
    {
        const bool branch_taken_0x21bfbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21bfbc) {
            ctx->pc = 0x21BFC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21BFBCu;
            // 0x21bfc0: 0x94420000  lhu         $v0, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21BFCCu;
            goto label_21bfcc;
        }
    }
    ctx->pc = 0x21BFC4u;
    // 0x21bfc4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x21BFC4u;
    {
        const bool branch_taken_0x21bfc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BFC4u;
        // 0x21bfc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bfc4) {
            ctx->pc = 0x21C038u;
            goto label_21c038;
        }
    }
    ctx->pc = 0x21BFCCu;
label_21bfcc:
    // 0x21bfcc: 0x52020006  beql        $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21BFCCu;
    {
        const bool branch_taken_0x21bfcc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x21bfcc) {
            ctx->pc = 0x21BFD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21BFCCu;
            // 0x21bfd0: 0x329100ff  andi        $s1, $s4, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21BFE8u;
            goto label_21bfe8;
        }
    }
    ctx->pc = 0x21BFD4u;
    // 0x21bfd4: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x21bfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x21bfd8: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x21bfd8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21bfdc: 0x2a420008  slti        $v0, $s2, 0x8
    ctx->pc = 0x21bfdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x21bfe0: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x21BFE0u;
    {
        const bool branch_taken_0x21bfe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21bfe0) {
            ctx->pc = 0x21BFACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21bfac;
        }
    }
    ctx->pc = 0x21BFE8u;
label_21bfe8:
    // 0x21bfe8: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x21bfe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x21bfec: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x21bfecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x21bff0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21BFF0u;
    {
        const bool branch_taken_0x21bff0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21bff0) {
            ctx->pc = 0x21C000u;
            goto label_21c000;
        }
    }
    ctx->pc = 0x21BFF8u;
    // 0x21bff8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x21BFF8u;
    {
        const bool branch_taken_0x21bff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BFF8u;
        // 0x21bffc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bff8) {
            ctx->pc = 0x21C038u;
            goto label_21c038;
        }
    }
    ctx->pc = 0x21C000u;
label_21c000:
    // 0x21c000: 0xc08779c  jal         func_21DE70
    ctx->pc = 0x21C000u;
    SET_GPR_U32(ctx, 31, 0x21C008u);
    ctx->pc = 0x21C004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C000u;
    // 0x21c004: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DE70u, 0x21C000u, 0x21C008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C008u;
label_21c008:
    // 0x21c008: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x21C008u;
    {
        const bool branch_taken_0x21c008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c008) {
            ctx->pc = 0x21C00Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C008u;
            // 0x21c00c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C038u;
            goto label_21c038;
        }
    }
    ctx->pc = 0x21C010u;
    // 0x21c010: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x21c010u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x21c014: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x21c014u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x21c018: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21c018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21c01c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x21c01cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21c020: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21c020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21c024: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x21c024u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21c028: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x21c028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21c02c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21C02Cu;
    {
        const bool branch_taken_0x21c02c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C02Cu;
        // 0x21c030: 0x944201e4  lhu         $v0, 0x1E4($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 484)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c02c) {
            ctx->pc = 0x21C038u;
            goto label_21c038;
        }
    }
    ctx->pc = 0x21C034u;
label_21c034:
    // 0x21c034: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21c034u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21c038:
    // 0x21c038: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x21c038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21c03c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x21c03cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21c040: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x21c040u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21c044: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21c044u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21c048: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21c048u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c04c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21c04cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c050: 0x3e00008  jr          $ra
    ctx->pc = 0x21C050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21C054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C050u;
        // 0x21c054: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C058u;
    // 0x21c058: 0x0  nop
    ctx->pc = 0x21c058u;
    // NOP
    // 0x21c05c: 0x0  nop
    ctx->pc = 0x21c05cu;
    // NOP
    ctx->pc = 0x21c060u;
}
