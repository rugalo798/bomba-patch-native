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

// Function: sub_001D6A30
// Address: 0x1d6a30 - 0x1d6bc0
void sub_001D6A30_0x1d6a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D6A30_0x1d6a30");
#endif

    switch (ctx->pc) {
        case 0x1d6a54u: goto label_1d6a54;
        case 0x1d6a98u: goto label_1d6a98;
        case 0x1d6aa8u: goto label_1d6aa8;
        case 0x1d6b30u: goto label_1d6b30;
        case 0x1d6b50u: goto label_1d6b50;
        case 0x1d6b68u: goto label_1d6b68;
        case 0x1d6b8cu: goto label_1d6b8c;
        case 0x1d6b94u: goto label_1d6b94;
        default: break;
    }

    ctx->pc = 0x1d6a30u;

    // 0x1d6a30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d6a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d6a34: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1d6a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1d6a38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d6a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d6a3c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d6a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d6a40: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1d6a40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6a44: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d6a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d6a48: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1d6a48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6a4c: 0xc074e50  jal         func_1D3940
    ctx->pc = 0x1D6A4Cu;
    SET_GPR_U32(ctx, 31, 0x1D6A54u);
    ctx->pc = 0x1D6A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6A4Cu;
    // 0x1d6a50: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3940u, 0x1D6A4Cu, 0x1D6A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6A54u;
label_1d6a54:
    // 0x1d6a54: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1d6a54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1d6a58: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x1d6a58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1d6a5c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1d6a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d6a60: 0x8f839c68  lw          $v1, -0x6398($gp)
    ctx->pc = 0x1d6a60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941800)));
    // 0x1d6a64: 0x22900  sll         $a1, $v0, 4
    ctx->pc = 0x1d6a64u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1d6a68: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x1d6a68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1d6a6c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1d6a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1d6a70: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d6a70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d6a74: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1d6a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1d6a78: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1d6a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d6a7c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x1d6a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1d6a80: 0x10a00042  beqz        $a1, . + 4 + (0x42 << 2)
    ctx->pc = 0x1D6A80u;
    {
        const bool branch_taken_0x1d6a80 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6A80u;
        // 0x1d6a84: 0x24620004  addiu       $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6a80) {
            ctx->pc = 0x1D6B8Cu;
            goto label_1d6b8c;
        }
    }
    ctx->pc = 0x1D6A88u;
    // 0x1d6a88: 0x9043000a  lbu         $v1, 0xA($v0)
    ctx->pc = 0x1d6a88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1d6a8c: 0x9042000b  lbu         $v0, 0xB($v0)
    ctx->pc = 0x1d6a8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x1d6a90: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1d6a90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1d6a94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d6a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d6a98:
    // 0x1d6a98: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D6A98u;
    {
        const bool branch_taken_0x1d6a98 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6a98) {
            ctx->pc = 0x1D6AA8u;
            goto label_1d6aa8;
        }
    }
    ctx->pc = 0x1D6AA0u;
    // 0x1d6aa0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1D6AA0u;
    {
        const bool branch_taken_0x1d6aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6AA0u;
        // 0x1d6aa4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6aa0) {
            ctx->pc = 0x1D6B30u;
            goto label_1d6b30;
        }
    }
    ctx->pc = 0x1D6AA8u;
label_1d6aa8:
    // 0x1d6aa8: 0x90a70020  lbu         $a3, 0x20($a1)
    ctx->pc = 0x1d6aa8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1d6aac: 0x92060000  lbu         $a2, 0x0($s0)
    ctx->pc = 0x1d6aacu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d6ab0: 0x14e60038  bne         $a3, $a2, . + 4 + (0x38 << 2)
    ctx->pc = 0x1D6AB0u;
    {
        const bool branch_taken_0x1d6ab0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        if (branch_taken_0x1d6ab0) {
            ctx->pc = 0x1D6B94u;
            goto label_1d6b94;
        }
    }
    ctx->pc = 0x1D6AB8u;
    // 0x1d6ab8: 0x90a70021  lbu         $a3, 0x21($a1)
    ctx->pc = 0x1d6ab8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 33)));
    // 0x1d6abc: 0x92060001  lbu         $a2, 0x1($s0)
    ctx->pc = 0x1d6abcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1d6ac0: 0x14e60034  bne         $a3, $a2, . + 4 + (0x34 << 2)
    ctx->pc = 0x1D6AC0u;
    {
        const bool branch_taken_0x1d6ac0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        if (branch_taken_0x1d6ac0) {
            ctx->pc = 0x1D6B94u;
            goto label_1d6b94;
        }
    }
    ctx->pc = 0x1D6AC8u;
    // 0x1d6ac8: 0x90a70022  lbu         $a3, 0x22($a1)
    ctx->pc = 0x1d6ac8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 34)));
    // 0x1d6acc: 0x92060002  lbu         $a2, 0x2($s0)
    ctx->pc = 0x1d6accu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1d6ad0: 0x14e60030  bne         $a3, $a2, . + 4 + (0x30 << 2)
    ctx->pc = 0x1D6AD0u;
    {
        const bool branch_taken_0x1d6ad0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        if (branch_taken_0x1d6ad0) {
            ctx->pc = 0x1D6B94u;
            goto label_1d6b94;
        }
    }
    ctx->pc = 0x1D6AD8u;
    // 0x1d6ad8: 0x90a70023  lbu         $a3, 0x23($a1)
    ctx->pc = 0x1d6ad8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 35)));
    // 0x1d6adc: 0x92060003  lbu         $a2, 0x3($s0)
    ctx->pc = 0x1d6adcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1d6ae0: 0x14e6002c  bne         $a3, $a2, . + 4 + (0x2C << 2)
    ctx->pc = 0x1D6AE0u;
    {
        const bool branch_taken_0x1d6ae0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        if (branch_taken_0x1d6ae0) {
            ctx->pc = 0x1D6B94u;
            goto label_1d6b94;
        }
    }
    ctx->pc = 0x1D6AE8u;
    // 0x1d6ae8: 0x90a70024  lbu         $a3, 0x24($a1)
    ctx->pc = 0x1d6ae8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x1d6aec: 0x92060004  lbu         $a2, 0x4($s0)
    ctx->pc = 0x1d6aecu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1d6af0: 0x14e60028  bne         $a3, $a2, . + 4 + (0x28 << 2)
    ctx->pc = 0x1D6AF0u;
    {
        const bool branch_taken_0x1d6af0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        if (branch_taken_0x1d6af0) {
            ctx->pc = 0x1D6B94u;
            goto label_1d6b94;
        }
    }
    ctx->pc = 0x1D6AF8u;
    // 0x1d6af8: 0x90a70025  lbu         $a3, 0x25($a1)
    ctx->pc = 0x1d6af8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 37)));
    // 0x1d6afc: 0x92060005  lbu         $a2, 0x5($s0)
    ctx->pc = 0x1d6afcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x1d6b00: 0x14e60024  bne         $a3, $a2, . + 4 + (0x24 << 2)
    ctx->pc = 0x1D6B00u;
    {
        const bool branch_taken_0x1d6b00 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        if (branch_taken_0x1d6b00) {
            ctx->pc = 0x1D6B94u;
            goto label_1d6b94;
        }
    }
    ctx->pc = 0x1D6B08u;
    // 0x1d6b08: 0x90a70026  lbu         $a3, 0x26($a1)
    ctx->pc = 0x1d6b08u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 38)));
    // 0x1d6b0c: 0x92060006  lbu         $a2, 0x6($s0)
    ctx->pc = 0x1d6b0cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1d6b10: 0x14e60020  bne         $a3, $a2, . + 4 + (0x20 << 2)
    ctx->pc = 0x1D6B10u;
    {
        const bool branch_taken_0x1d6b10 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        if (branch_taken_0x1d6b10) {
            ctx->pc = 0x1D6B94u;
            goto label_1d6b94;
        }
    }
    ctx->pc = 0x1D6B18u;
    // 0x1d6b18: 0x90a70027  lbu         $a3, 0x27($a1)
    ctx->pc = 0x1d6b18u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 39)));
    // 0x1d6b1c: 0x92060007  lbu         $a2, 0x7($s0)
    ctx->pc = 0x1d6b1cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x1d6b20: 0x14e6001c  bne         $a3, $a2, . + 4 + (0x1C << 2)
    ctx->pc = 0x1D6B20u;
    {
        const bool branch_taken_0x1d6b20 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        if (branch_taken_0x1d6b20) {
            ctx->pc = 0x1D6B94u;
            goto label_1d6b94;
        }
    }
    ctx->pc = 0x1D6B28u;
    // 0x1d6b28: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1d6b28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6b2c: 0x0  nop
    ctx->pc = 0x1d6b2cu;
    // NOP
label_1d6b30:
    // 0x1d6b30: 0x10c00011  beqz        $a2, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D6B30u;
    {
        const bool branch_taken_0x1d6b30 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6b30) {
            ctx->pc = 0x1D6B78u;
            goto label_1d6b78;
        }
    }
    ctx->pc = 0x1D6B38u;
    // 0x1d6b38: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1d6b38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d6b3c: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1D6B3Cu;
    {
        const bool branch_taken_0x1d6b3c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6B3Cu;
        // 0x1d6b40: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6b3c) {
            ctx->pc = 0x1D6B78u;
            goto label_1d6b78;
        }
    }
    ctx->pc = 0x1D6B44u;
    // 0x1d6b44: 0x8ca7000c  lw          $a3, 0xC($a1)
    ctx->pc = 0x1d6b44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1d6b48: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x1d6b48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6b4c: 0x0  nop
    ctx->pc = 0x1d6b4cu;
    // NOP
label_1d6b50:
    // 0x1d6b50: 0x8d060030  lw          $a2, 0x30($t0)
    ctx->pc = 0x1d6b50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 48)));
    // 0x1d6b54: 0x56260004  bnel        $s1, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D6B54u;
    {
        const bool branch_taken_0x1d6b54 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 6));
        if (branch_taken_0x1d6b54) {
            ctx->pc = 0x1D6B58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6B54u;
            // 0x1d6b58: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6B68u;
            goto label_1d6b68;
        }
    }
    ctx->pc = 0x1D6B5Cu;
    // 0x1d6b5c: 0x91180  sll         $v0, $t1, 6
    ctx->pc = 0x1d6b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 6));
    // 0x1d6b60: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1D6B60u;
    {
        const bool branch_taken_0x1d6b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6B60u;
        // 0x1d6b64: 0xe21021  addu        $v0, $a3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6b60) {
            ctx->pc = 0x1D6BA0u;
            goto label_1d6ba0;
        }
    }
    ctx->pc = 0x1D6B68u;
label_1d6b68:
    // 0x1d6b68: 0x123302a  slt         $a2, $t1, $v1
    ctx->pc = 0x1d6b68u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d6b6c: 0x14c0fff8  bnez        $a2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1D6B6Cu;
    {
        const bool branch_taken_0x1d6b6c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6B6Cu;
        // 0x1d6b70: 0x25080040  addiu       $t0, $t0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6b6c) {
            ctx->pc = 0x1D6B50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6b50;
        }
    }
    ctx->pc = 0x1D6B74u;
    // 0x1d6b74: 0x0  nop
    ctx->pc = 0x1d6b74u;
    // NOP
label_1d6b78:
    // 0x1d6b78: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x1d6b78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1d6b7c: 0x14a0ffc6  bnez        $a1, . + 4 + (-0x3A << 2)
    ctx->pc = 0x1D6B7Cu;
    {
        const bool branch_taken_0x1d6b7c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6b7c) {
            ctx->pc = 0x1D6A98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6a98;
        }
    }
    ctx->pc = 0x1D6B84u;
    // 0x1d6b84: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D6B84u;
    {
        const bool branch_taken_0x1d6b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6B84u;
        // 0x1d6b88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6b84) {
            ctx->pc = 0x1D6BA0u;
            goto label_1d6ba0;
        }
    }
    ctx->pc = 0x1D6B8Cu;
label_1d6b8c:
    // 0x1d6b8c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D6B8Cu;
    {
        const bool branch_taken_0x1d6b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6B8Cu;
        // 0x1d6b90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6b8c) {
            ctx->pc = 0x1D6BA0u;
            goto label_1d6ba0;
        }
    }
    ctx->pc = 0x1D6B94u;
label_1d6b94:
    // 0x1d6b94: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x1D6B94u;
    {
        const bool branch_taken_0x1d6b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6B94u;
        // 0x1d6b98: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6b94) {
            ctx->pc = 0x1D6B30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6b30;
        }
    }
    ctx->pc = 0x1D6B9Cu;
    // 0x1d6b9c: 0x0  nop
    ctx->pc = 0x1d6b9cu;
    // NOP
label_1d6ba0:
    // 0x1d6ba0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1d6ba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d6ba4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d6ba4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d6ba8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d6ba8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d6bac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d6bacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d6bb0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D6BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D6BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6BB0u;
        // 0x1d6bb4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D6BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D6BB8u;
    // 0x1d6bb8: 0x0  nop
    ctx->pc = 0x1d6bb8u;
    // NOP
    // 0x1d6bbc: 0x0  nop
    ctx->pc = 0x1d6bbcu;
    // NOP
    ctx->pc = 0x1d6bc0u;
}
