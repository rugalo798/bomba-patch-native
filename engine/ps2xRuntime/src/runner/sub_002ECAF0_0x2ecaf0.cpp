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

// Function: sub_002ECAF0
// Address: 0x2ecaf0 - 0x2ecc10
void sub_002ECAF0_0x2ecaf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ECAF0_0x2ecaf0");
#endif

    switch (ctx->pc) {
        case 0x2ecb0cu: goto label_2ecb0c;
        case 0x2ecb3cu: goto label_2ecb3c;
        case 0x2ecb64u: goto label_2ecb64;
        case 0x2ecb6cu: goto label_2ecb6c;
        case 0x2ecb8cu: goto label_2ecb8c;
        case 0x2ecb94u: goto label_2ecb94;
        case 0x2ecbb0u: goto label_2ecbb0;
        case 0x2ecbb8u: goto label_2ecbb8;
        case 0x2ecbd4u: goto label_2ecbd4;
        case 0x2ecbdcu: goto label_2ecbdc;
        case 0x2ecbe4u: goto label_2ecbe4;
        case 0x2ecbfcu: goto label_2ecbfc;
        default: break;
    }

    ctx->pc = 0x2ecaf0u;

    // 0x2ecaf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ecaf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ecaf4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ecaf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ecaf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ecaf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ecafc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ecafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ecb00: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ecb00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ecb04: 0xc092ea4  jal         func_24BA90
    ctx->pc = 0x2ECB04u;
    SET_GPR_U32(ctx, 31, 0x2ECB0Cu);
    ctx->pc = 0x2ECB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ECB04u;
    // 0x2ecb08: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BA90u, 0x2ECB04u, 0x2ECB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ECB0Cu;
label_2ecb0c:
    // 0x2ecb0c: 0x90420622  lbu         $v0, 0x622($v0)
    ctx->pc = 0x2ecb0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1570)));
    // 0x2ecb10: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2ecb10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2ecb14: 0x54400031  bnel        $v0, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x2ECB14u;
    {
        const bool branch_taken_0x2ecb14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ecb14) {
            ctx->pc = 0x2ECB18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ECB14u;
            // 0x2ecb18: 0x24020154  addiu       $v0, $zero, 0x154 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 340));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ECBDCu;
            goto label_2ecbdc;
        }
    }
    ctx->pc = 0x2ECB1Cu;
    // 0x2ecb1c: 0x24020125  addiu       $v0, $zero, 0x125
    ctx->pc = 0x2ecb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 293));
    // 0x2ecb20: 0x12220006  beq         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2ECB20u;
    {
        const bool branch_taken_0x2ecb20 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ecb20) {
            ctx->pc = 0x2ECB3Cu;
            goto label_2ecb3c;
        }
    }
    ctx->pc = 0x2ECB28u;
    // 0x2ecb28: 0x24020126  addiu       $v0, $zero, 0x126
    ctx->pc = 0x2ecb28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 294));
    // 0x2ecb2c: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ECB2Cu;
    {
        const bool branch_taken_0x2ecb2c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ecb2c) {
            ctx->pc = 0x2ECB3Cu;
            goto label_2ecb3c;
        }
    }
    ctx->pc = 0x2ECB34u;
    // 0x2ecb34: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2ECB34u;
    {
        const bool branch_taken_0x2ecb34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECB34u;
        // 0x2ecb38: 0x3c02003c  lui         $v0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecb34) {
            ctx->pc = 0x2ECBE4u;
            goto label_2ecbe4;
        }
    }
    ctx->pc = 0x2ECB3Cu;
label_2ecb3c:
    // 0x2ecb3c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ecb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2ecb40: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2ecb40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2ecb44: 0x90441609  lbu         $a0, 0x1609($v0)
    ctx->pc = 0x2ecb44u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571609u));
    // 0x2ecb48: 0x50830010  beql        $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2ECB48u;
    {
        const bool branch_taken_0x2ecb48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ecb48) {
            ctx->pc = 0x2ECB4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ECB48u;
            // 0x2ecb4c: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ECB8Cu;
            goto label_2ecb8c;
        }
    }
    ctx->pc = 0x2ECB50u;
    // 0x2ecb50: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x2ecb50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2ecb54: 0x50820003  beql        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ECB54u;
    {
        const bool branch_taken_0x2ecb54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ecb54) {
            ctx->pc = 0x2ECB58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ECB54u;
            // 0x2ecb58: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ECB64u;
            goto label_2ecb64;
        }
    }
    ctx->pc = 0x2ECB5Cu;
    // 0x2ecb5c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2ECB5Cu;
    {
        const bool branch_taken_0x2ecb5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECB5Cu;
        // 0x2ecb60: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecb5c) {
            ctx->pc = 0x2ECBB0u;
            goto label_2ecbb0;
        }
    }
    ctx->pc = 0x2ECB64u;
label_2ecb64:
    // 0x2ecb64: 0xc0857a0  jal         func_215E80
    ctx->pc = 0x2ECB64u;
    SET_GPR_U32(ctx, 31, 0x2ECB6Cu);
    ctx->pc = 0x215E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215E80u, 0x2ECB64u, 0x2ECB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ECB6Cu;
label_2ecb6c:
    // 0x2ecb6c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2ecb6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2ecb70: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2ecb70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2ecb74: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ecb74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ecb78: 0x2442d370  addiu       $v0, $v0, -0x2C90
    ctx->pc = 0x2ecb78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955888));
    // 0x2ecb7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ecb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ecb80: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2ecb80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ecb84: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2ECB84u;
    {
        const bool branch_taken_0x2ecb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECB84u;
        // 0x2ecb88: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecb84) {
            ctx->pc = 0x2ECBD4u;
            goto label_2ecbd4;
        }
    }
    ctx->pc = 0x2ECB8Cu;
label_2ecb8c:
    // 0x2ecb8c: 0xc08573c  jal         func_215CF0
    ctx->pc = 0x2ECB8Cu;
    SET_GPR_U32(ctx, 31, 0x2ECB94u);
    ctx->pc = 0x215CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215CF0u, 0x2ECB8Cu, 0x2ECB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ECB94u;
label_2ecb94:
    // 0x2ecb94: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2ecb94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2ecb98: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2ecb98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2ecb9c: 0x2442d870  addiu       $v0, $v0, -0x2790
    ctx->pc = 0x2ecb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957168));
    // 0x2ecba0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ecba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ecba4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2ecba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ecba8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2ECBA8u;
    {
        const bool branch_taken_0x2ecba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECBA8u;
        // 0x2ecbac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecba8) {
            ctx->pc = 0x2ECBD4u;
            goto label_2ecbd4;
        }
    }
    ctx->pc = 0x2ECBB0u;
label_2ecbb0:
    // 0x2ecbb0: 0xc0857a0  jal         func_215E80
    ctx->pc = 0x2ECBB0u;
    SET_GPR_U32(ctx, 31, 0x2ECBB8u);
    ctx->pc = 0x215E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215E80u, 0x2ECBB0u, 0x2ECBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ECBB8u;
label_2ecbb8:
    // 0x2ecbb8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2ecbb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2ecbbc: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2ecbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2ecbc0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ecbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ecbc4: 0x2442d370  addiu       $v0, $v0, -0x2C90
    ctx->pc = 0x2ecbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955888));
    // 0x2ecbc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ecbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ecbcc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2ecbccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ecbd0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2ecbd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2ecbd4:
    // 0x2ecbd4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2ECBD4u;
    {
        const bool branch_taken_0x2ecbd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECBD4u;
        // 0x2ecbd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecbd4) {
            ctx->pc = 0x2ECBFCu;
            goto label_2ecbfc;
        }
    }
    ctx->pc = 0x2ECBDCu;
label_2ecbdc:
    // 0x2ecbdc: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x2ECBDCu;
    {
        const bool branch_taken_0x2ecbdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECBDCu;
        // 0x2ecbe0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecbdc) {
            ctx->pc = 0x2ECBD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ecbd4;
        }
    }
    ctx->pc = 0x2ECBE4u;
label_2ecbe4:
    // 0x2ecbe4: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x2ecbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2ecbe8: 0x2442d370  addiu       $v0, $v0, -0x2C90
    ctx->pc = 0x2ecbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955888));
    // 0x2ecbec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ecbecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ecbf0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2ecbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ecbf4: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x2ECBF4u;
    {
        const bool branch_taken_0x2ecbf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECBF4u;
        // 0x2ecbf8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecbf4) {
            ctx->pc = 0x2ECBD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ecbd4;
        }
    }
    ctx->pc = 0x2ECBFCu;
label_2ecbfc:
    // 0x2ecbfc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ecbfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ecc00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ecc00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ecc04: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ecc04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ecc08: 0x3e00008  jr          $ra
    ctx->pc = 0x2ECC08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ECC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECC08u;
        // 0x2ecc0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECC08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ECC10u;
}
