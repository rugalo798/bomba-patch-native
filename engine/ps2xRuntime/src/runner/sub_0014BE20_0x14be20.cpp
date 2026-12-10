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

// Function: sub_0014BE20
// Address: 0x14be20 - 0x14bfe0
void sub_0014BE20_0x14be20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014BE20_0x14be20");
#endif

    switch (ctx->pc) {
        case 0x14be68u: goto label_14be68;
        case 0x14be70u: goto label_14be70;
        case 0x14be7cu: goto label_14be7c;
        case 0x14bed0u: goto label_14bed0;
        case 0x14bee0u: goto label_14bee0;
        case 0x14bef0u: goto label_14bef0;
        case 0x14befcu: goto label_14befc;
        case 0x14bf50u: goto label_14bf50;
        case 0x14bf60u: goto label_14bf60;
        case 0x14bfa0u: goto label_14bfa0;
        case 0x14bfa8u: goto label_14bfa8;
        default: break;
    }

    ctx->pc = 0x14be20u;

    // 0x14be20: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x14be20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x14be24: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x14be24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x14be28: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x14be28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x14be2c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x14be2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x14be30: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x14be30u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14be34: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x14be34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x14be38: 0x17082b  sltu        $at, $zero, $s7
    ctx->pc = 0x14be38u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x14be3c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x14be3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x14be40: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x14be40u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14be44: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14be44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14be48: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x14be48u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14be4c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14be4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14be50: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x14be50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14be54: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14be54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14be58: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x14be58u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14be5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14be5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14be60: 0x1020004d  beqz        $at, . + 4 + (0x4D << 2)
    ctx->pc = 0x14BE60u;
    {
        const bool branch_taken_0x14be60 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14BE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BE60u;
        // 0x14be64: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14be60) {
            ctx->pc = 0x14BF98u;
            goto label_14bf98;
        }
    }
    ctx->pc = 0x14BE68u;
label_14be68:
    // 0x14be68: 0xc050230  jal         func_1408C0
    ctx->pc = 0x14BE68u;
    SET_GPR_U32(ctx, 31, 0x14BE70u);
    ctx->pc = 0x14BE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BE68u;
    // 0x14be6c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x14BE68u, 0x14BE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BE70u;
label_14be70:
    // 0x14be70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x14be70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14be74: 0xc050244  jal         func_140910
    ctx->pc = 0x14BE74u;
    SET_GPR_U32(ctx, 31, 0x14BE7Cu);
    ctx->pc = 0x14BE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BE74u;
    // 0x14be78: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x14BE74u, 0x14BE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BE7Cu;
label_14be7c:
    // 0x14be7c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x14be7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x14be80: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x14BE80u;
    {
        const bool branch_taken_0x14be80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14be80) {
            ctx->pc = 0x14BED0u;
            goto label_14bed0;
        }
    }
    ctx->pc = 0x14BE88u;
    // 0x14be88: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x14be88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x14be8c: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x14BE8Cu;
    {
        const bool branch_taken_0x14be8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14be8c) {
            ctx->pc = 0x14BEA0u;
            goto label_14bea0;
        }
    }
    ctx->pc = 0x14BE94u;
    // 0x14be94: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x14BE94u;
    {
        const bool branch_taken_0x14be94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14be94) {
            ctx->pc = 0x14BEE0u;
            goto label_14bee0;
        }
    }
    ctx->pc = 0x14BE9Cu;
    // 0x14be9c: 0x0  nop
    ctx->pc = 0x14be9cu;
    // NOP
label_14bea0:
    // 0x14bea0: 0x2922021  addu        $a0, $s4, $s2
    ctx->pc = 0x14bea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x14bea4: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x14bea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x14bea8: 0x3083001f  andi        $v1, $a0, 0x1F
    ctx->pc = 0x14bea8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
    // 0x14beac: 0x24429190  addiu       $v0, $v0, -0x6E70
    ctx->pc = 0x14beacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939024));
    // 0x14beb0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x14beb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14beb4: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x14beb4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14beb8: 0x2402ffe0  addiu       $v0, $zero, -0x20
    ctx->pc = 0x14beb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x14bebc: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x14bebcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x14bec0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x14bec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x14bec4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14bec4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14bec8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14BEC8u;
    {
        const bool branch_taken_0x14bec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14BECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BEC8u;
        // 0x14becc: 0x2028821  addu        $s1, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bec8) {
            ctx->pc = 0x14BEE8u;
            goto label_14bee8;
        }
    }
    ctx->pc = 0x14BED0u;
label_14bed0:
    // 0x14bed0: 0x2921021  addu        $v0, $s4, $s2
    ctx->pc = 0x14bed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x14bed4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14bed4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14bed8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14BED8u;
    {
        const bool branch_taken_0x14bed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14BEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BED8u;
        // 0x14bedc: 0x2028821  addu        $s1, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bed8) {
            ctx->pc = 0x14BEE8u;
            goto label_14bee8;
        }
    }
    ctx->pc = 0x14BEE0u;
label_14bee0:
    // 0x14bee0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14bee0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bee4: 0x0  nop
    ctx->pc = 0x14bee4u;
    // NOP
label_14bee8:
    // 0x14bee8: 0xc050230  jal         func_1408C0
    ctx->pc = 0x14BEE8u;
    SET_GPR_U32(ctx, 31, 0x14BEF0u);
    ctx->pc = 0x14BEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BEE8u;
    // 0x14beec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x14BEE8u, 0x14BEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BEF0u;
label_14bef0:
    // 0x14bef0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x14bef0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bef4: 0xc050244  jal         func_140910
    ctx->pc = 0x14BEF4u;
    SET_GPR_U32(ctx, 31, 0x14BEFCu);
    ctx->pc = 0x14BEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BEF4u;
    // 0x14bef8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x14BEF4u, 0x14BEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BEFCu;
label_14befc:
    // 0x14befc: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x14befcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x14bf00: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x14BF00u;
    {
        const bool branch_taken_0x14bf00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14bf00) {
            ctx->pc = 0x14BF50u;
            goto label_14bf50;
        }
    }
    ctx->pc = 0x14BF08u;
    // 0x14bf08: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x14bf08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x14bf0c: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x14BF0Cu;
    {
        const bool branch_taken_0x14bf0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14bf0c) {
            ctx->pc = 0x14BF20u;
            goto label_14bf20;
        }
    }
    ctx->pc = 0x14BF14u;
    // 0x14bf14: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x14BF14u;
    {
        const bool branch_taken_0x14bf14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14bf14) {
            ctx->pc = 0x14BF60u;
            goto label_14bf60;
        }
    }
    ctx->pc = 0x14BF1Cu;
    // 0x14bf1c: 0x0  nop
    ctx->pc = 0x14bf1cu;
    // NOP
label_14bf20:
    // 0x14bf20: 0x2d22021  addu        $a0, $s6, $s2
    ctx->pc = 0x14bf20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
    // 0x14bf24: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x14bf24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x14bf28: 0x3083001f  andi        $v1, $a0, 0x1F
    ctx->pc = 0x14bf28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
    // 0x14bf2c: 0x24429190  addiu       $v0, $v0, -0x6E70
    ctx->pc = 0x14bf2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939024));
    // 0x14bf30: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x14bf30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14bf34: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x14bf34u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14bf38: 0x2402ffe0  addiu       $v0, $zero, -0x20
    ctx->pc = 0x14bf38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x14bf3c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x14bf3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x14bf40: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x14bf40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x14bf44: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14bf44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14bf48: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14BF48u;
    {
        const bool branch_taken_0x14bf48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14BF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BF48u;
        // 0x14bf4c: 0x2021821  addu        $v1, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bf48) {
            ctx->pc = 0x14BF68u;
            goto label_14bf68;
        }
    }
    ctx->pc = 0x14BF50u;
label_14bf50:
    // 0x14bf50: 0x2d21021  addu        $v0, $s6, $s2
    ctx->pc = 0x14bf50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
    // 0x14bf54: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14bf54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14bf58: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14BF58u;
    {
        const bool branch_taken_0x14bf58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14BF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BF58u;
        // 0x14bf5c: 0x2021821  addu        $v1, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bf58) {
            ctx->pc = 0x14BF68u;
            goto label_14bf68;
        }
    }
    ctx->pc = 0x14BF60u;
label_14bf60:
    // 0x14bf60: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x14bf60u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bf64: 0x0  nop
    ctx->pc = 0x14bf64u;
    // NOP
label_14bf68:
    // 0x14bf68: 0x90660000  lbu         $a2, 0x0($v1)
    ctx->pc = 0x14bf68u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14bf6c: 0x90650001  lbu         $a1, 0x1($v1)
    ctx->pc = 0x14bf6cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x14bf70: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x14bf70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x14bf74: 0x90640002  lbu         $a0, 0x2($v1)
    ctx->pc = 0x14bf74u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x14bf78: 0x257102b  sltu        $v0, $s2, $s7
    ctx->pc = 0x14bf78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x14bf7c: 0x90630003  lbu         $v1, 0x3($v1)
    ctx->pc = 0x14bf7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x14bf80: 0xa2260000  sb          $a2, 0x0($s1)
    ctx->pc = 0x14bf80u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x14bf84: 0xa2250001  sb          $a1, 0x1($s1)
    ctx->pc = 0x14bf84u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x14bf88: 0xa2240002  sb          $a0, 0x2($s1)
    ctx->pc = 0x14bf88u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x14bf8c: 0x1440ffb6  bnez        $v0, . + 4 + (-0x4A << 2)
    ctx->pc = 0x14BF8Cu;
    {
        const bool branch_taken_0x14bf8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14BF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BF8Cu;
        // 0x14bf90: 0xa2230003  sb          $v1, 0x3($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bf8c) {
            ctx->pc = 0x14BE68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14be68;
        }
    }
    ctx->pc = 0x14BF94u;
    // 0x14bf94: 0x0  nop
    ctx->pc = 0x14bf94u;
    // NOP
label_14bf98:
    // 0x14bf98: 0xc050240  jal         func_140900
    ctx->pc = 0x14BF98u;
    SET_GPR_U32(ctx, 31, 0x14BFA0u);
    ctx->pc = 0x14BF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BF98u;
    // 0x14bf9c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140900u, 0x14BF98u, 0x14BFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BFA0u;
label_14bfa0:
    // 0x14bfa0: 0xc050200  jal         func_140800
    ctx->pc = 0x14BFA0u;
    SET_GPR_U32(ctx, 31, 0x14BFA8u);
    ctx->pc = 0x14BFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BFA0u;
    // 0x14bfa4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140800u, 0x14BFA0u, 0x14BFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BFA8u;
label_14bfa8:
    // 0x14bfa8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x14bfa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x14bfac: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x14bfacu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x14bfb0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x14bfb0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x14bfb4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x14bfb4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14bfb8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x14bfb8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14bfbc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14bfbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14bfc0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14bfc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14bfc4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14bfc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14bfc8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14bfc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14bfcc: 0x3e00008  jr          $ra
    ctx->pc = 0x14BFCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14BFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BFCCu;
        // 0x14bfd0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14BFCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14BFD4u;
    // 0x14bfd4: 0x0  nop
    ctx->pc = 0x14bfd4u;
    // NOP
    // 0x14bfd8: 0x0  nop
    ctx->pc = 0x14bfd8u;
    // NOP
    // 0x14bfdc: 0x0  nop
    ctx->pc = 0x14bfdcu;
    // NOP
    ctx->pc = 0x14bfe0u;
}
