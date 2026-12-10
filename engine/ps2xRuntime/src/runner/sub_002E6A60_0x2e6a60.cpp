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

// Function: sub_002E6A60
// Address: 0x2e6a60 - 0x2e6cb0
void sub_002E6A60_0x2e6a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E6A60_0x2e6a60");
#endif

    switch (ctx->pc) {
        case 0x2e6a84u: goto label_2e6a84;
        case 0x2e6aa4u: goto label_2e6aa4;
        case 0x2e6aacu: goto label_2e6aac;
        case 0x2e6ad8u: goto label_2e6ad8;
        case 0x2e6ae0u: goto label_2e6ae0;
        case 0x2e6b2cu: goto label_2e6b2c;
        case 0x2e6bc0u: goto label_2e6bc0;
        case 0x2e6bc8u: goto label_2e6bc8;
        case 0x2e6bf0u: goto label_2e6bf0;
        case 0x2e6bf8u: goto label_2e6bf8;
        case 0x2e6c00u: goto label_2e6c00;
        case 0x2e6c08u: goto label_2e6c08;
        case 0x2e6c10u: goto label_2e6c10;
        case 0x2e6c18u: goto label_2e6c18;
        case 0x2e6c28u: goto label_2e6c28;
        case 0x2e6c30u: goto label_2e6c30;
        case 0x2e6c38u: goto label_2e6c38;
        case 0x2e6c60u: goto label_2e6c60;
        case 0x2e6c74u: goto label_2e6c74;
        case 0x2e6c7cu: goto label_2e6c7c;
        case 0x2e6c94u: goto label_2e6c94;
        default: break;
    }

    ctx->pc = 0x2e6a60u;

    // 0x2e6a60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e6a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2e6a64: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2e6a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2e6a68: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e6a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e6a6c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e6a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e6a70: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e6a70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e6a74: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e6a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e6a78: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2e6a78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e6a7c: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2E6A7Cu;
    SET_GPR_U32(ctx, 31, 0x2E6A84u);
    ctx->pc = 0x2E6A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6A7Cu;
    // 0x2e6a80: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2E6A7Cu, 0x2E6A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6A84u;
label_2e6a84:
    // 0x2e6a84: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e6a84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e6a88: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2e6a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2e6a8c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E6A8Cu;
    {
        const bool branch_taken_0x2e6a8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e6a8c) {
            ctx->pc = 0x2E6AA4u;
            goto label_2e6aa4;
        }
    }
    ctx->pc = 0x2E6A94u;
    // 0x2e6a94: 0x3c05002e  lui         $a1, 0x2E
    ctx->pc = 0x2e6a94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)46 << 16));
    // 0x2e6a98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e6a98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e6a9c: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E6A9Cu;
    SET_GPR_U32(ctx, 31, 0x2E6AA4u);
    ctx->pc = 0x2E6AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6A9Cu;
    // 0x2e6aa0: 0x24a56800  addiu       $a1, $a1, 0x6800 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E6A9Cu, 0x2E6AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6AA4u;
label_2e6aa4:
    // 0x2e6aa4: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2E6AA4u;
    SET_GPR_U32(ctx, 31, 0x2E6AACu);
    ctx->pc = 0x2E6AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6AA4u;
    // 0x2e6aa8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2E6AA4u, 0x2E6AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6AACu;
label_2e6aac:
    // 0x2e6aac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2e6aacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e6ab0: 0x2c41000c  sltiu       $at, $v0, 0xC
    ctx->pc = 0x2e6ab0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x2e6ab4: 0x1020005c  beqz        $at, . + 4 + (0x5C << 2)
    ctx->pc = 0x2E6AB4u;
    {
        const bool branch_taken_0x2e6ab4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e6ab4) {
            ctx->pc = 0x2E6C28u;
            goto label_2e6c28;
        }
    }
    ctx->pc = 0x2E6ABCu;
    // 0x2e6abc: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2e6abcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2e6ac0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e6ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2e6ac4: 0x2463d810  addiu       $v1, $v1, -0x27F0
    ctx->pc = 0x2e6ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957072));
    // 0x2e6ac8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e6ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e6acc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2e6accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e6ad0: 0x400008  jr          $v0
    ctx->pc = 0x2E6AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2E6AD8u: goto label_2e6ad8;
            case 0x2E6AE0u: goto label_2e6ae0;
            case 0x2E6B2Cu: goto label_2e6b2c;
            case 0x2E6BC0u: goto label_2e6bc0;
            case 0x2E6C28u: goto label_2e6c28;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6AD0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2E6AD8u;
label_2e6ad8:
    // 0x2e6ad8: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x2E6AD8u;
    {
        const bool branch_taken_0x2e6ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6AD8u;
        // 0x2e6adc: 0x2410004b  addiu       $s0, $zero, 0x4B (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6ad8) {
            ctx->pc = 0x2E6C28u;
            goto label_2e6c28;
        }
    }
    ctx->pc = 0x2E6AE0u;
label_2e6ae0:
    // 0x2e6ae0: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2e6ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2e6ae4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e6ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e6ae8: 0x9044e784  lbu         $a0, -0x187C($v0)
    ctx->pc = 0x2e6ae8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0xC7E784u));
    // 0x2e6aec: 0x50830004  beql        $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E6AECu;
    {
        const bool branch_taken_0x2e6aec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e6aec) {
            ctx->pc = 0x2E6AF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6AECu;
            // 0x2e6af0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E6B00u;
            goto label_2e6b00;
        }
    }
    ctx->pc = 0x2E6AF4u;
    // 0x2e6af4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e6af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e6af8: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2e6af8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e6afc: 0x2010  mfhi        $a0
    ctx->pc = 0x2e6afcu;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2e6b00:
    // 0x2e6b00: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2e6b00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e6b04: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e6b04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e6b08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e6b08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e6b0c: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2e6b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2e6b10: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e6b10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e6b14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e6b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e6b18: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x2e6b18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x2e6b1c: 0x54400042  bnel        $v0, $zero, . + 4 + (0x42 << 2)
    ctx->pc = 0x2E6B1Cu;
    {
        const bool branch_taken_0x2e6b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e6b1c) {
            ctx->pc = 0x2E6B20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6B1Cu;
            // 0x2e6b20: 0x24100050  addiu       $s0, $zero, 0x50 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E6C28u;
            goto label_2e6c28;
        }
    }
    ctx->pc = 0x2E6B24u;
    // 0x2e6b24: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x2E6B24u;
    {
        const bool branch_taken_0x2e6b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6B24u;
        // 0x2e6b28: 0x2410004c  addiu       $s0, $zero, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6b24) {
            ctx->pc = 0x2E6C28u;
            goto label_2e6c28;
        }
    }
    ctx->pc = 0x2E6B2Cu;
label_2e6b2c:
    // 0x2e6b2c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e6b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e6b30: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e6b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e6b34: 0x90441819  lbu         $a0, 0x1819($v0)
    ctx->pc = 0x2e6b34u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571819u));
    // 0x2e6b38: 0x50830004  beql        $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E6B38u;
    {
        const bool branch_taken_0x2e6b38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e6b38) {
            ctx->pc = 0x2E6B3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6B38u;
            // 0x2e6b3c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E6B4Cu;
            goto label_2e6b4c;
        }
    }
    ctx->pc = 0x2E6B40u;
    // 0x2e6b40: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e6b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e6b44: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2e6b44u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e6b48: 0x1810  mfhi        $v1
    ctx->pc = 0x2e6b48u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_2e6b4c:
    // 0x2e6b4c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2e6b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2e6b50: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2e6b50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2e6b54: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2e6b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e6b58: 0x2484dfb0  addiu       $a0, $a0, -0x2050
    ctx->pc = 0x2e6b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959024));
    // 0x2e6b5c: 0x32980  sll         $a1, $v1, 6
    ctx->pc = 0x2e6b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e6b60: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2e6b60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2e6b64: 0x9043e780  lbu         $v1, -0x1880($v0)
    ctx->pc = 0x2e6b64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0xC7E780u));
    // 0x2e6b68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e6b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e6b6c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E6B6Cu;
    {
        const bool branch_taken_0x2e6b6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E6B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6B6Cu;
        // 0x2e6b70: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6b6c) {
            ctx->pc = 0x2E6B84u;
            goto label_2e6b84;
        }
    }
    ctx->pc = 0x2E6B74u;
    // 0x2e6b74: 0x90820012  lbu         $v0, 0x12($a0)
    ctx->pc = 0x2e6b74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x2e6b78: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E6B78u;
    {
        const bool branch_taken_0x2e6b78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e6b78) {
            ctx->pc = 0x2E6B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6B78u;
            // 0x2e6b7c: 0x24100051  addiu       $s0, $zero, 0x51 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E6B84u;
            goto label_2e6b84;
        }
    }
    ctx->pc = 0x2E6B80u;
    // 0x2e6b80: 0x2410004d  addiu       $s0, $zero, 0x4D
    ctx->pc = 0x2e6b80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
label_2e6b84:
    // 0x2e6b84: 0x14600028  bnez        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x2E6B84u;
    {
        const bool branch_taken_0x2e6b84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e6b84) {
            ctx->pc = 0x2E6C28u;
            goto label_2e6c28;
        }
    }
    ctx->pc = 0x2E6B8Cu;
    // 0x2e6b8c: 0x8f838594  lw          $v1, -0x7A6C($gp)
    ctx->pc = 0x2e6b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935956)));
    // 0x2e6b90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e6b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e6b94: 0x90630008  lbu         $v1, 0x8($v1)
    ctx->pc = 0x2e6b94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2e6b98: 0x10620038  beq         $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x2E6B98u;
    {
        const bool branch_taken_0x2e6b98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e6b98) {
            ctx->pc = 0x2E6C7Cu;
            goto label_2e6c7c;
        }
    }
    ctx->pc = 0x2E6BA0u;
    // 0x2e6ba0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2e6ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2e6ba4: 0x10620035  beq         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x2E6BA4u;
    {
        const bool branch_taken_0x2e6ba4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e6ba4) {
            ctx->pc = 0x2E6C7Cu;
            goto label_2e6c7c;
        }
    }
    ctx->pc = 0x2E6BACu;
    // 0x2e6bac: 0x90820012  lbu         $v0, 0x12($a0)
    ctx->pc = 0x2e6bacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x2e6bb0: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x2E6BB0u;
    {
        const bool branch_taken_0x2e6bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e6bb0) {
            ctx->pc = 0x2E6BB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6BB0u;
            // 0x2e6bb4: 0x24100052  addiu       $s0, $zero, 0x52 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E6C28u;
            goto label_2e6c28;
        }
    }
    ctx->pc = 0x2E6BB8u;
    // 0x2e6bb8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2E6BB8u;
    {
        const bool branch_taken_0x2e6bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6BB8u;
        // 0x2e6bbc: 0x2410004e  addiu       $s0, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6bb8) {
            ctx->pc = 0x2E6C28u;
            goto label_2e6c28;
        }
    }
    ctx->pc = 0x2E6BC0u;
label_2e6bc0:
    // 0x2e6bc0: 0xc2d1140  jal         func_B44500
    ctx->pc = 0x2E6BC0u;
    SET_GPR_U32(ctx, 31, 0x2E6BC8u);
    ctx->pc = 0xB44500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB44500u, 0x2E6BC0u, 0x2E6BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6BC8u;
label_2e6bc8:
    // 0x2e6bc8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2e6bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e6bcc: 0x50430010  beql        $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2E6BCCu;
    {
        const bool branch_taken_0x2e6bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e6bcc) {
            ctx->pc = 0x2E6BD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6BCCu;
            // 0x2e6bd0: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E6C10u;
            goto label_2e6c10;
        }
    }
    ctx->pc = 0x2E6BD4u;
    // 0x2e6bd4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e6bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e6bd8: 0x50430009  beql        $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2E6BD8u;
    {
        const bool branch_taken_0x2e6bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e6bd8) {
            ctx->pc = 0x2E6BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6BD8u;
            // 0x2e6bdc: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E6C00u;
            goto label_2e6c00;
        }
    }
    ctx->pc = 0x2E6BE0u;
    // 0x2e6be0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E6BE0u;
    {
        const bool branch_taken_0x2e6be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e6be0) {
            ctx->pc = 0x2E6BE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6BE0u;
            // 0x2e6be4: 0x2404003e  addiu       $a0, $zero, 0x3E (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E6BF0u;
            goto label_2e6bf0;
        }
    }
    ctx->pc = 0x2E6BE8u;
    // 0x2e6be8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2E6BE8u;
    {
        const bool branch_taken_0x2e6be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6BE8u;
        // 0x2e6bec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6be8) {
            ctx->pc = 0x2E6C20u;
            goto label_2e6c20;
        }
    }
    ctx->pc = 0x2E6BF0u;
label_2e6bf0:
    // 0x2e6bf0: 0xc0b0ac4  jal         func_2C2B10
    ctx->pc = 0x2E6BF0u;
    SET_GPR_U32(ctx, 31, 0x2E6BF8u);
    ctx->pc = 0x2C2B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2B10u, 0x2E6BF0u, 0x2E6BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6BF8u;
label_2e6bf8:
    // 0x2e6bf8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2E6BF8u;
    {
        const bool branch_taken_0x2e6bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6BF8u;
        // 0x2e6bfc: 0x2410003e  addiu       $s0, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6bf8) {
            ctx->pc = 0x2E6C1Cu;
            goto label_2e6c1c;
        }
    }
    ctx->pc = 0x2E6C00u;
label_2e6c00:
    // 0x2e6c00: 0xc0b0ac4  jal         func_2C2B10
    ctx->pc = 0x2E6C00u;
    SET_GPR_U32(ctx, 31, 0x2E6C08u);
    ctx->pc = 0x2C2B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2B10u, 0x2E6C00u, 0x2E6C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6C08u;
label_2e6c08:
    // 0x2e6c08: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2E6C08u;
    {
        const bool branch_taken_0x2e6c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6C08u;
        // 0x2e6c0c: 0x2410003f  addiu       $s0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6c08) {
            ctx->pc = 0x2E6C1Cu;
            goto label_2e6c1c;
        }
    }
    ctx->pc = 0x2E6C10u;
label_2e6c10:
    // 0x2e6c10: 0xc0b0ac4  jal         func_2C2B10
    ctx->pc = 0x2E6C10u;
    SET_GPR_U32(ctx, 31, 0x2E6C18u);
    ctx->pc = 0x2C2B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2B10u, 0x2E6C10u, 0x2E6C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6C18u;
label_2e6c18:
    // 0x2e6c18: 0x24100040  addiu       $s0, $zero, 0x40
    ctx->pc = 0x2e6c18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_2e6c1c:
    // 0x2e6c1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e6c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e6c20:
    // 0x2e6c20: 0xc0bbb40  jal         func_2EED00
    ctx->pc = 0x2E6C20u;
    SET_GPR_U32(ctx, 31, 0x2E6C28u);
    ctx->pc = 0x2EED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED00u, 0x2E6C20u, 0x2E6C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6C28u;
label_2e6c28:
    // 0x2e6c28: 0xc05355c  jal         func_14D570
    ctx->pc = 0x2E6C28u;
    SET_GPR_U32(ctx, 31, 0x2E6C30u);
    ctx->pc = 0x14D570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D570u, 0x2E6C28u, 0x2E6C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6C30u;
label_2e6c30:
    // 0x2e6c30: 0xc053550  jal         func_14D540
    ctx->pc = 0x2E6C30u;
    SET_GPR_U32(ctx, 31, 0x2E6C38u);
    ctx->pc = 0x2E6C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6C30u;
    // 0x2e6c34: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D540u, 0x2E6C30u, 0x2E6C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6C38u;
label_2e6c38:
    // 0x2e6c38: 0x1640000a  bnez        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x2E6C38u;
    {
        const bool branch_taken_0x2e6c38 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E6C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6C38u;
        // 0x2e6c3c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6c38) {
            ctx->pc = 0x2E6C64u;
            goto label_2e6c64;
        }
    }
    ctx->pc = 0x2E6C40u;
    // 0x2e6c40: 0x8f828264  lw          $v0, -0x7D9C($gp)
    ctx->pc = 0x2e6c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935140)));
    // 0x2e6c44: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2E6C44u;
    {
        const bool branch_taken_0x2e6c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e6c44) {
            ctx->pc = 0x2E6C64u;
            goto label_2e6c64;
        }
    }
    ctx->pc = 0x2E6C4Cu;
    // 0x2e6c4c: 0x8f828268  lw          $v0, -0x7D98($gp)
    ctx->pc = 0x2e6c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935144)));
    // 0x2e6c50: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E6C50u;
    {
        const bool branch_taken_0x2e6c50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e6c50) {
            ctx->pc = 0x2E6C64u;
            goto label_2e6c64;
        }
    }
    ctx->pc = 0x2E6C58u;
    // 0x2e6c58: 0xc0b0a7c  jal         func_2C29F0
    ctx->pc = 0x2E6C58u;
    SET_GPR_U32(ctx, 31, 0x2E6C60u);
    ctx->pc = 0x2E6C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6C58u;
    // 0x2e6c5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C29F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C29F0u, 0x2E6C58u, 0x2E6C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6C60u;
label_2e6c60:
    // 0x2e6c60: 0x24100054  addiu       $s0, $zero, 0x54
    ctx->pc = 0x2e6c60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
label_2e6c64:
    // 0x2e6c64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e6c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e6c68: 0xaf928264  sw          $s2, -0x7D9C($gp)
    ctx->pc = 0x2e6c68u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935140), GPR_U32(ctx, 18));
    // 0x2e6c6c: 0xc0b0ac4  jal         func_2C2B10
    ctx->pc = 0x2E6C6Cu;
    SET_GPR_U32(ctx, 31, 0x2E6C74u);
    ctx->pc = 0x2E6C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6C6Cu;
    // 0x2e6c70: 0xaf918268  sw          $s1, -0x7D98($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935144), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2B10u, 0x2E6C6Cu, 0x2E6C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6C74u;
label_2e6c74:
    // 0x2e6c74: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2E6C74u;
    {
        const bool branch_taken_0x2e6c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6C74u;
        // 0x2e6c78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6c74) {
            ctx->pc = 0x2E6C94u;
            goto label_2e6c94;
        }
    }
    ctx->pc = 0x2E6C7Cu;
label_2e6c7c:
    // 0x2e6c7c: 0x90830012  lbu         $v1, 0x12($a0)
    ctx->pc = 0x2e6c7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x2e6c80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e6c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e6c84: 0x5462ffe8  bnel        $v1, $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x2E6C84u;
    {
        const bool branch_taken_0x2e6c84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e6c84) {
            ctx->pc = 0x2E6C88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E6C84u;
            // 0x2e6c88: 0x24100053  addiu       $s0, $zero, 0x53 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E6C28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e6c28;
        }
    }
    ctx->pc = 0x2E6C8Cu;
    // 0x2e6c8c: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x2E6C8Cu;
    {
        const bool branch_taken_0x2e6c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6C8Cu;
        // 0x2e6c90: 0x2410004f  addiu       $s0, $zero, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6c8c) {
            ctx->pc = 0x2E6C28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e6c28;
        }
    }
    ctx->pc = 0x2E6C94u;
label_2e6c94:
    // 0x2e6c94: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2e6c94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e6c98: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e6c98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e6c9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e6c9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e6ca0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e6ca0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e6ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x2E6CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E6CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6CA4u;
        // 0x2e6ca8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E6CACu;
    // 0x2e6cac: 0x0  nop
    ctx->pc = 0x2e6cacu;
    // NOP
    ctx->pc = 0x2e6cb0u;
}
