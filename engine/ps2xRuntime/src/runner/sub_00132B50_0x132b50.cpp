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

// Function: sub_00132B50
// Address: 0x132b50 - 0x132f10
void sub_00132B50_0x132b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00132B50_0x132b50");
#endif

    switch (ctx->pc) {
        case 0x132bbcu: goto label_132bbc;
        case 0x132c58u: goto label_132c58;
        case 0x132c8cu: goto label_132c8c;
        case 0x132cbcu: goto label_132cbc;
        case 0x132cdcu: goto label_132cdc;
        case 0x132ce0u: goto label_132ce0;
        case 0x132cf8u: goto label_132cf8;
        case 0x132d40u: goto label_132d40;
        case 0x132d58u: goto label_132d58;
        case 0x132d60u: goto label_132d60;
        case 0x132d78u: goto label_132d78;
        case 0x132da4u: goto label_132da4;
        case 0x132db8u: goto label_132db8;
        case 0x132e74u: goto label_132e74;
        case 0x132ea0u: goto label_132ea0;
        case 0x132ea8u: goto label_132ea8;
        case 0x132ed8u: goto label_132ed8;
        case 0x132ee0u: goto label_132ee0;
        default: break;
    }

    ctx->pc = 0x132b50u;

    // 0x132b50: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x132b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x132b54: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x132b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x132b58: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x132b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x132b5c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x132b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x132b60: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x132b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x132b64: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x132b64u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132b68: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x132b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x132b6c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x132b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x132b70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x132b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x132b74: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x132b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x132b78: 0x8c880038  lw          $t0, 0x38($a0)
    ctx->pc = 0x132b78u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x132b7c: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x132b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x132b80: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x132b80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x132b84: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x132b84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x132b88: 0x8c920020  lw          $s2, 0x20($a0)
    ctx->pc = 0x132b88u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x132b8c: 0x83402  srl         $a2, $t0, 16
    ctx->pc = 0x132b8cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x132b90: 0x3110007f  andi        $s0, $t0, 0x7F
    ctx->pc = 0x132b90u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x132b94: 0x30c70003  andi        $a3, $a2, 0x3
    ctx->pc = 0x132b94u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
    // 0x132b98: 0x34510100  ori         $s1, $v0, 0x100
    ctx->pc = 0x132b98u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x132b9c: 0x83202  srl         $a2, $t0, 8
    ctx->pc = 0x132b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 8), 8));
    // 0x132ba0: 0x30c6000f  andi        $a2, $a2, 0xF
    ctx->pc = 0x132ba0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    // 0x132ba4: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x132ba4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x132ba8: 0x8c840040  lw          $a0, 0x40($a0)
    ctx->pc = 0x132ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x132bac: 0x669821  addu        $s3, $v1, $a2
    ctx->pc = 0x132bacu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x132bb0: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x132bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x132bb4: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x132BB4u;
    SET_GPR_U32(ctx, 31, 0x132BBCu);
    ctx->pc = 0x132BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132BB4u;
    // 0x132bb8: 0xa3a023  subu        $s4, $a1, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x132BB4u, 0x132BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132BBCu;
label_132bbc:
    // 0x132bbc: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x132bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x132bc0: 0x285082b  sltu        $at, $s4, $a1
    ctx->pc = 0x132bc0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x132bc4: 0x5020006c  beql        $at, $zero, . + 4 + (0x6C << 2)
    ctx->pc = 0x132BC4u;
    {
        const bool branch_taken_0x132bc4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x132bc4) {
            ctx->pc = 0x132BC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x132BC4u;
            // 0x132bc8: 0x8ea40008  lw          $a0, 0x8($s5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x132D78u;
            goto label_132d78;
        }
    }
    ctx->pc = 0x132BCCu;
    // 0x132bcc: 0xb41023  subu        $v0, $a1, $s4
    ctx->pc = 0x132bccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
    // 0x132bd0: 0x8ea60008  lw          $a2, 0x8($s5)
    ctx->pc = 0x132bd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x132bd4: 0x29902  srl         $s3, $v0, 4
    ctx->pc = 0x132bd4u;
    SET_GPR_S32(ctx, 19, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x132bd8: 0x8ea3001c  lw          $v1, 0x1C($s5)
    ctx->pc = 0x132bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x132bdc: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x132bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x132be0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x132be0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132be4: 0x622c0  sll         $a0, $a2, 11
    ctx->pc = 0x132be4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 11));
    // 0x132be8: 0x284a021  addu        $s4, $s4, $a0
    ctx->pc = 0x132be8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x132bec: 0x2913c  dsll32      $s2, $v0, 4
    ctx->pc = 0x132becu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 4));
    // 0x132bf0: 0x10650005  beq         $v1, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x132BF0u;
    {
        const bool branch_taken_0x132bf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x132BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132BF0u;
        // 0x132bf4: 0x12913e  dsrl32      $s2, $s2, 4 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) >> (32 + 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132bf0) {
            ctx->pc = 0x132C08u;
            goto label_132c08;
        }
    }
    ctx->pc = 0x132BF8u;
    // 0x132bf8: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x132bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x132bfc: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x132BFCu;
    {
        const bool branch_taken_0x132bfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x132bfc) {
            ctx->pc = 0x132C08u;
            goto label_132c08;
        }
    }
    ctx->pc = 0x132C04u;
    // 0x132c04: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x132c04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_132c08:
    // 0x132c08: 0x8ea30028  lw          $v1, 0x28($s5)
    ctx->pc = 0x132c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 40)));
    // 0x132c0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x132c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132c10: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x132c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x132c14: 0x47200a  movz        $a0, $v0, $a3
    ctx->pc = 0x132c14u;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x132c18: 0x8ea2000c  lw          $v0, 0xC($s5)
    ctx->pc = 0x132c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x132c1c: 0x42700  sll         $a0, $a0, 28
    ctx->pc = 0x132c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 28));
    // 0x132c20: 0x3193c  dsll32      $v1, $v1, 4
    ctx->pc = 0x132c20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 4));
    // 0x132c24: 0x3193e  dsrl32      $v1, $v1, 4
    ctx->pc = 0x132c24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 4));
    // 0x132c28: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x132c28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x132c2c: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x132c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x132c30: 0x34710100  ori         $s1, $v1, 0x100
    ctx->pc = 0x132c30u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x132c34: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x132c34u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x132c38: 0x1810  mfhi        $v1
    ctx->pc = 0x132c38u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x132c3c: 0x60082a  slt         $at, $v1, $zero
    ctx->pc = 0x132c3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x132c40: 0x14200047  bnez        $at, . + 4 + (0x47 << 2)
    ctx->pc = 0x132C40u;
    {
        const bool branch_taken_0x132c40 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x132c40) {
            ctx->pc = 0x132D60u;
            goto label_132d60;
        }
    }
    ctx->pc = 0x132C48u;
    // 0x132c48: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x132c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x132c4c: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x132c4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x132c50: 0x10200043  beqz        $at, . + 4 + (0x43 << 2)
    ctx->pc = 0x132C50u;
    {
        const bool branch_taken_0x132c50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x132c50) {
            ctx->pc = 0x132D60u;
            goto label_132d60;
        }
    }
    ctx->pc = 0x132C58u;
label_132c58:
    // 0x132c58: 0x8ea3002c  lw          $v1, 0x2C($s5)
    ctx->pc = 0x132c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 44)));
    // 0x132c5c: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x132C5Cu;
    {
        const bool branch_taken_0x132c5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x132c5c) {
            ctx->pc = 0x132CBCu;
            goto label_132cbc;
        }
    }
    ctx->pc = 0x132C64u;
    // 0x132c64: 0x8ea20030  lw          $v0, 0x30($s5)
    ctx->pc = 0x132c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x132c68: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x132C68u;
    {
        const bool branch_taken_0x132c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x132c68) {
            ctx->pc = 0x132CBCu;
            goto label_132cbc;
        }
    }
    ctx->pc = 0x132C70u;
    // 0x132c70: 0x3c021001  lui         $v0, 0x1001
    ctx->pc = 0x132c70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4097 << 16));
    // 0x132c74: 0xac43b010  sw          $v1, -0x4FF0($v0)
    ctx->pc = 0x132c74u;
    runtime->Store32(rdram, ctx, 0x1000B010u, GPR_U32(ctx, 3)); // MMIO: 0x1000b010
    // 0x132c78: 0x8ea30030  lw          $v1, 0x30($s5)
    ctx->pc = 0x132c78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x132c7c: 0xac43b020  sw          $v1, -0x4FE0($v0)
    ctx->pc = 0x132c7cu;
    runtime->Store32(rdram, ctx, 0x1000B020u, GPR_U32(ctx, 3)); // MMIO: 0x1000b020
    // 0x132c80: 0x8ea20034  lw          $v0, 0x34($s5)
    ctx->pc = 0x132c80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 52)));
    // 0x132c84: 0xc043d08  jal         func_10F420
    ctx->pc = 0x132C84u;
    SET_GPR_U32(ctx, 31, 0x132C8Cu);
    ctx->pc = 0x132C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132C84u;
    // 0x132c88: 0x34560100  ori         $s6, $v0, 0x100 (Delay Slot)
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x132C84u, 0x132C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132C8Cu;
label_132c8c:
    // 0x132c8c: 0x3c021001  lui         $v0, 0x1001
    ctx->pc = 0x132c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4097 << 16));
    // 0x132c90: 0x3c03fffe  lui         $v1, 0xFFFE
    ctx->pc = 0x132c90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65534 << 16));
    // 0x132c94: 0x8c45f520  lw          $a1, -0xAE0($v0)
    ctx->pc = 0x132c94u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u)); // MMIO: 0x1000f520
    // 0x132c98: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x132c98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x132c9c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x132c9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x132ca0: 0xa42025  or          $a0, $a1, $a0
    ctx->pc = 0x132ca0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x132ca4: 0xac44f590  sw          $a0, -0xA70($v0)
    ctx->pc = 0x132ca4u;
    runtime->Store32(rdram, ctx, 0x1000F590u, GPR_U32(ctx, 4)); // MMIO: 0x1000f590
    // 0x132ca8: 0xac56b000  sw          $s6, -0x5000($v0)
    ctx->pc = 0x132ca8u;
    runtime->Store32(rdram, ctx, 0x1000B000u, GPR_U32(ctx, 22)); // MMIO: 0x1000b000
    // 0x132cac: 0x8c44f520  lw          $a0, -0xAE0($v0)
    ctx->pc = 0x132cacu;
    SET_GPR_S32(ctx, 4, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u)); // MMIO: 0x1000f520
    // 0x132cb0: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x132cb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x132cb4: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x132CB4u;
    SET_GPR_U32(ctx, 31, 0x132CBCu);
    ctx->pc = 0x132CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132CB4u;
    // 0x132cb8: 0xac43f590  sw          $v1, -0xA70($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294964624), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x132CB4u, 0x132CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132CBCu;
label_132cbc:
    // 0x132cbc: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x132cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x132cc0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x132CC0u;
    {
        const bool branch_taken_0x132cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x132cc0) {
            ctx->pc = 0x132D20u;
            goto label_132d20;
        }
    }
    ctx->pc = 0x132CC8u;
    // 0x132cc8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x132cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x132ccc: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x132cccu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)runtime->Load16(rdram, ctx, 0x10000000u));
    // 0x132cd0: 0x8c432010  lw          $v1, 0x2010($v0)
    ctx->pc = 0x132cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u)); // MMIO: 0x10002010
    // 0x132cd4: 0x4620067  bltzl       $v1, . + 4 + (0x67 << 2)
    ctx->pc = 0x132CD4u;
    {
        const bool branch_taken_0x132cd4 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x132cd4) {
            ctx->pc = 0x132CD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x132CD4u;
            // 0x132cd8: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x132E74u;
            goto label_132e74;
        }
    }
    ctx->pc = 0x132CDCu;
label_132cdc:
    // 0x132cdc: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x132cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_132ce0:
    // 0x132ce0: 0xac502000  sw          $s0, 0x2000($v0)
    ctx->pc = 0x132ce0u;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 2), 8192), GPR_U32(ctx, 16)); // MMIO: 0x10002000
    // 0x132ce4: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x132ce4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x132ce8: 0x8c432010  lw          $v1, 0x2010($v0)
    ctx->pc = 0x132ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 2), 8208))); // MMIO: 0x10002010
    // 0x132cec: 0x461000c  bgez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x132CECu;
    {
        const bool branch_taken_0x132cec = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x132cec) {
            ctx->pc = 0x132D20u;
            goto label_132d20;
        }
    }
    ctx->pc = 0x132CF4u;
    // 0x132cf4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x132cf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_132cf8:
    // 0x132cf8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x132cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x132cfc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132d00: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x132d00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x132d04: 0x2861041b  slti        $at, $v1, 0x41B
    ctx->pc = 0x132d04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)1051) ? 1 : 0);
    // 0x132d08: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x132D08u;
    {
        const bool branch_taken_0x132d08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x132d08) {
            ctx->pc = 0x132D20u;
            goto label_132d20;
        }
    }
    ctx->pc = 0x132D10u;
    // 0x132d10: 0x8c432010  lw          $v1, 0x2010($v0)
    ctx->pc = 0x132d10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8208)));
    // 0x132d14: 0x460fff8  bltz        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x132D14u;
    {
        const bool branch_taken_0x132d14 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x132d14) {
            ctx->pc = 0x132CF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_132cf8;
        }
    }
    ctx->pc = 0x132D1Cu;
    // 0x132d1c: 0x0  nop
    ctx->pc = 0x132d1cu;
    // NOP
label_132d20:
    // 0x132d20: 0x3c021001  lui         $v0, 0x1001
    ctx->pc = 0x132d20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4097 << 16));
    // 0x132d24: 0xac54b410  sw          $s4, -0x4BF0($v0)
    ctx->pc = 0x132d24u;
    runtime->Store32(rdram, ctx, 0x1000B410u, GPR_U32(ctx, 20)); // MMIO: 0x1000b410
    // 0x132d28: 0xac52b430  sw          $s2, -0x4BD0($v0)
    ctx->pc = 0x132d28u;
    runtime->Store32(rdram, ctx, 0x1000B430u, GPR_U32(ctx, 18)); // MMIO: 0x1000b430
    // 0x132d2c: 0xac53b420  sw          $s3, -0x4BE0($v0)
    ctx->pc = 0x132d2cu;
    runtime->Store32(rdram, ctx, 0x1000B420u, GPR_U32(ctx, 19)); // MMIO: 0x1000b420
    // 0x132d30: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x132d30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x132d34: 0x1440005a  bnez        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x132D34u;
    {
        const bool branch_taken_0x132d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x132d34) {
            ctx->pc = 0x132EA0u;
            goto label_132ea0;
        }
    }
    ctx->pc = 0x132D3Cu;
    // 0x132d3c: 0x8ea4003c  lw          $a0, 0x3C($s5)
    ctx->pc = 0x132d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 60)));
label_132d40:
    // 0x132d40: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x132d40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x132d44: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x132d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132d48: 0xac442010  sw          $a0, 0x2010($v0)
    ctx->pc = 0x132d48u;
    runtime->Store32(rdram, ctx, 0x10002010u, GPR_U32(ctx, 4)); // MMIO: 0x10002010
    // 0x132d4c: 0xaea30044  sw          $v1, 0x44($s5)
    ctx->pc = 0x132d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 68), GPR_U32(ctx, 3));
    // 0x132d50: 0xc0414e0  jal         func_105380
    ctx->pc = 0x132D50u;
    SET_GPR_U32(ctx, 31, 0x132D58u);
    ctx->pc = 0x132D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132D50u;
    // 0x132d54: 0x8ea40040  lw          $a0, 0x40($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x132D50u, 0x132D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132D58u;
label_132d58:
    // 0x132d58: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x132D58u;
    {
        const bool branch_taken_0x132d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132D58u;
        // 0x132d5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132d58) {
            ctx->pc = 0x132EE0u;
            goto label_132ee0;
        }
    }
    ctx->pc = 0x132D60u;
label_132d60:
    // 0x132d60: 0x24c2ffff  addiu       $v0, $a2, -0x1
    ctx->pc = 0x132d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x132d64: 0xaea2000c  sw          $v0, 0xC($s5)
    ctx->pc = 0x132d64u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 2));
    // 0x132d68: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x132d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x132d6c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x132d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x132d70: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x132D70u;
    {
        const bool branch_taken_0x132d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132D70u;
        // 0x132d74: 0xaea20010  sw          $v0, 0x10($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132d70) {
            ctx->pc = 0x132C58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_132c58;
        }
    }
    ctx->pc = 0x132D78u;
label_132d78:
    // 0x132d78: 0x8ea60004  lw          $a2, 0x4($s5)
    ctx->pc = 0x132d78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x132d7c: 0x8ea7001c  lw          $a3, 0x1C($s5)
    ctx->pc = 0x132d7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x132d80: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x132d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x132d84: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x132d84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x132d88: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x132d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x132d8c: 0x2193c  dsll32      $v1, $v0, 4
    ctx->pc = 0x132d8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 4));
    // 0x132d90: 0x3193e  dsrl32      $v1, $v1, 4
    ctx->pc = 0x132d90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 4));
    // 0x132d94: 0x54e30003  bnel        $a3, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x132D94u;
    {
        const bool branch_taken_0x132d94 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x132d94) {
            ctx->pc = 0x132D98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x132D94u;
            // 0x132d98: 0xe51023  subu        $v0, $a3, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x132DA4u;
            goto label_132da4;
        }
    }
    ctx->pc = 0x132D9Cu;
    // 0x132d9c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x132D9Cu;
    {
        const bool branch_taken_0x132d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132D9Cu;
        // 0x132da0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132d9c) {
            ctx->pc = 0x132DA8u;
            goto label_132da8;
        }
    }
    ctx->pc = 0x132DA4u;
label_132da4:
    // 0x132da4: 0x242c2  srl         $t0, $v0, 11
    ctx->pc = 0x132da4u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 2), 11));
label_132da8:
    // 0x132da8: 0x56830003  bnel        $s4, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x132DA8u;
    {
        const bool branch_taken_0x132da8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        if (branch_taken_0x132da8) {
            ctx->pc = 0x132DACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x132DA8u;
            // 0x132dac: 0x2851023  subu        $v0, $s4, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x132DB8u;
            goto label_132db8;
        }
    }
    ctx->pc = 0x132DB0u;
    // 0x132db0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x132DB0u;
    {
        const bool branch_taken_0x132db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132DB0u;
        // 0x132db4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132db0) {
            ctx->pc = 0x132DBCu;
            goto label_132dbc;
        }
    }
    ctx->pc = 0x132DB8u;
label_132db8:
    // 0x132db8: 0x21ac2  srl         $v1, $v0, 11
    ctx->pc = 0x132db8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 11));
label_132dbc:
    // 0x132dbc: 0x1103ffa6  beq         $t0, $v1, . + 4 + (-0x5A << 2)
    ctx->pc = 0x132DBCu;
    {
        const bool branch_taken_0x132dbc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 3));
        if (branch_taken_0x132dbc) {
            ctx->pc = 0x132C58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_132c58;
        }
    }
    ctx->pc = 0x132DC4u;
    // 0x132dc4: 0x81100  sll         $v0, $t0, 4
    ctx->pc = 0x132dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x132dc8: 0xe53823  subu        $a3, $a3, $a1
    ctx->pc = 0x132dc8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x132dcc: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x132dccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x132dd0: 0x812c0  sll         $v0, $t0, 11
    ctx->pc = 0x132dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 11));
    // 0x132dd4: 0x6913c  dsll32      $s2, $a2, 4
    ctx->pc = 0x132dd4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) << (32 + 4));
    // 0x132dd8: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x132dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x132ddc: 0x12913e  dsrl32      $s2, $s2, 4
    ctx->pc = 0x132ddcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) >> (32 + 4));
    // 0x132de0: 0x543023  subu        $a2, $v0, $s4
    ctx->pc = 0x132de0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x132de4: 0x8ea8000c  lw          $t0, 0xC($s5)
    ctx->pc = 0x132de4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x132de8: 0x69902  srl         $s3, $a2, 4
    ctx->pc = 0x132de8u;
    SET_GPR_S32(ctx, 19, (int32_t)SRL32(GPR_U32(ctx, 6), 4));
    // 0x132dec: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x132decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x132df0: 0x432c0  sll         $a2, $a0, 11
    ctx->pc = 0x132df0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 11));
    // 0x132df4: 0xe6001b  divu        $zero, $a3, $a2
    ctx->pc = 0x132df4u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x132df8: 0x3810  mfhi        $a3
    ctx->pc = 0x132df8u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x132dfc: 0x1023021  addu        $a2, $t0, $v0
    ctx->pc = 0x132dfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x132e00: 0xa73821  addu        $a3, $a1, $a3
    ctx->pc = 0x132e00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x132e04: 0xc4001a  div         $zero, $a2, $a0
    ctx->pc = 0x132e04u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x132e08: 0x3010  mfhi        $a2
    ctx->pc = 0x132e08u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x132e0c: 0x632c0  sll         $a2, $a2, 11
    ctx->pc = 0x132e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 11));
    // 0x132e10: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x132e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x132e14: 0x54e50002  bnel        $a3, $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x132E14u;
    {
        const bool branch_taken_0x132e14 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 5));
        if (branch_taken_0x132e14) {
            ctx->pc = 0x132E18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x132E14u;
            // 0x132e18: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x132E20u;
            goto label_132e20;
        }
    }
    ctx->pc = 0x132E1Cu;
    // 0x132e1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x132e1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_132e20:
    // 0x132e20: 0x8ea60028  lw          $a2, 0x28($s5)
    ctx->pc = 0x132e20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 40)));
    // 0x132e24: 0x53f00  sll         $a3, $a1, 28
    ctx->pc = 0x132e24u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 28));
    // 0x132e28: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x132e28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132e2c: 0xa82823  subu        $a1, $a1, $t0
    ctx->pc = 0x132e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x132e30: 0x6313c  dsll32      $a2, $a2, 4
    ctx->pc = 0x132e30u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 4));
    // 0x132e34: 0x6313e  dsrl32      $a2, $a2, 4
    ctx->pc = 0x132e34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 4));
    // 0x132e38: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x132e38u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x132e3c: 0x34d10100  ori         $s1, $a2, 0x100
    ctx->pc = 0x132e3cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)256);
    // 0x132e40: 0xa4001a  div         $zero, $a1, $a0
    ctx->pc = 0x132e40u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x132e44: 0x2010  mfhi        $a0
    ctx->pc = 0x132e44u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x132e48: 0x80082a  slt         $at, $a0, $zero
    ctx->pc = 0x132e48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x132e4c: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x132E4Cu;
    {
        const bool branch_taken_0x132e4c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x132e4c) {
            ctx->pc = 0x132E60u;
            goto label_132e60;
        }
    }
    ctx->pc = 0x132E54u;
    // 0x132e54: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x132e54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x132e58: 0x1440ff7f  bnez        $v0, . + 4 + (-0x81 << 2)
    ctx->pc = 0x132E58u;
    {
        const bool branch_taken_0x132e58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x132e58) {
            ctx->pc = 0x132C58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_132c58;
        }
    }
    ctx->pc = 0x132E60u;
label_132e60:
    // 0x132e60: 0xaea3000c  sw          $v1, 0xC($s5)
    ctx->pc = 0x132e60u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 3));
    // 0x132e64: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x132e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x132e68: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x132e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x132e6c: 0x1000ff7a  b           . + 4 + (-0x86 << 2)
    ctx->pc = 0x132E6Cu;
    {
        const bool branch_taken_0x132e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132E6Cu;
        // 0x132e70: 0xaea20010  sw          $v0, 0x10($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132e6c) {
            ctx->pc = 0x132C58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_132c58;
        }
    }
    ctx->pc = 0x132E74u;
label_132e74:
    // 0x132e74: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x132e74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x132e78: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132e78u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132e7c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x132e7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x132e80: 0x2861041b  slti        $at, $v1, 0x41B
    ctx->pc = 0x132e80u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)1051) ? 1 : 0);
    // 0x132e84: 0x1020ff95  beqz        $at, . + 4 + (-0x6B << 2)
    ctx->pc = 0x132E84u;
    {
        const bool branch_taken_0x132e84 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x132e84) {
            ctx->pc = 0x132CDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_132cdc;
        }
    }
    ctx->pc = 0x132E8Cu;
    // 0x132e8c: 0x8c432010  lw          $v1, 0x2010($v0)
    ctx->pc = 0x132e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8208)));
    // 0x132e90: 0x460fff8  bltz        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x132E90u;
    {
        const bool branch_taken_0x132e90 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x132e90) {
            ctx->pc = 0x132E74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_132e74;
        }
    }
    ctx->pc = 0x132E98u;
    // 0x132e98: 0x1000ff91  b           . + 4 + (-0x6F << 2)
    ctx->pc = 0x132E98u;
    {
        const bool branch_taken_0x132e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132E98u;
        // 0x132e9c: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132e98) {
            ctx->pc = 0x132CE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_132ce0;
        }
    }
    ctx->pc = 0x132EA0u;
label_132ea0:
    // 0x132ea0: 0xc043d08  jal         func_10F420
    ctx->pc = 0x132EA0u;
    SET_GPR_U32(ctx, 31, 0x132EA8u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x132EA0u, 0x132EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132EA8u;
label_132ea8:
    // 0x132ea8: 0x3c021001  lui         $v0, 0x1001
    ctx->pc = 0x132ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4097 << 16));
    // 0x132eac: 0x3c03fffe  lui         $v1, 0xFFFE
    ctx->pc = 0x132eacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65534 << 16));
    // 0x132eb0: 0x8c45f520  lw          $a1, -0xAE0($v0)
    ctx->pc = 0x132eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u)); // MMIO: 0x1000f520
    // 0x132eb4: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x132eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x132eb8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x132eb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x132ebc: 0xa42025  or          $a0, $a1, $a0
    ctx->pc = 0x132ebcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x132ec0: 0xac44f590  sw          $a0, -0xA70($v0)
    ctx->pc = 0x132ec0u;
    runtime->Store32(rdram, ctx, 0x1000F590u, GPR_U32(ctx, 4)); // MMIO: 0x1000f590
    // 0x132ec4: 0xac51b400  sw          $s1, -0x4C00($v0)
    ctx->pc = 0x132ec4u;
    runtime->Store32(rdram, ctx, 0x1000B400u, GPR_U32(ctx, 17)); // MMIO: 0x1000b400
    // 0x132ec8: 0x8c44f520  lw          $a0, -0xAE0($v0)
    ctx->pc = 0x132ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u)); // MMIO: 0x1000f520
    // 0x132ecc: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x132eccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x132ed0: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x132ED0u;
    SET_GPR_U32(ctx, 31, 0x132ED8u);
    ctx->pc = 0x132ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132ED0u;
    // 0x132ed4: 0xac43f590  sw          $v1, -0xA70($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294964624), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x132ED0u, 0x132ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132ED8u;
label_132ed8:
    // 0x132ed8: 0x1000ff99  b           . + 4 + (-0x67 << 2)
    ctx->pc = 0x132ED8u;
    {
        const bool branch_taken_0x132ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132ED8u;
        // 0x132edc: 0x8ea4003c  lw          $a0, 0x3C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132ed8) {
            ctx->pc = 0x132D40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_132d40;
        }
    }
    ctx->pc = 0x132EE0u;
label_132ee0:
    // 0x132ee0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x132ee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x132ee4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x132ee4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x132ee8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x132ee8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x132eec: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x132eecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x132ef0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x132ef0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x132ef4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x132ef4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x132ef8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x132ef8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x132efc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x132efcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x132f00: 0x3e00008  jr          $ra
    ctx->pc = 0x132F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x132F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132F00u;
        // 0x132f04: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x132F08u;
    // 0x132f08: 0x0  nop
    ctx->pc = 0x132f08u;
    // NOP
    // 0x132f0c: 0x0  nop
    ctx->pc = 0x132f0cu;
    // NOP
    ctx->pc = 0x132f10u;
}
