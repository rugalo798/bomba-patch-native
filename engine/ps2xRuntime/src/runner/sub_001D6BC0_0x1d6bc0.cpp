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

// Function: sub_001D6BC0
// Address: 0x1d6bc0 - 0x1d6fb0
void sub_001D6BC0_0x1d6bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D6BC0_0x1d6bc0");
#endif

    switch (ctx->pc) {
        case 0x1d6c0cu: goto label_1d6c0c;
        case 0x1d6ca0u: goto label_1d6ca0;
        case 0x1d6cb8u: goto label_1d6cb8;
        case 0x1d6d40u: goto label_1d6d40;
        case 0x1d6d48u: goto label_1d6d48;
        case 0x1d6d50u: goto label_1d6d50;
        case 0x1d6d58u: goto label_1d6d58;
        case 0x1d6d70u: goto label_1d6d70;
        case 0x1d6d80u: goto label_1d6d80;
        case 0x1d6de8u: goto label_1d6de8;
        case 0x1d6e00u: goto label_1d6e00;
        case 0x1d6e20u: goto label_1d6e20;
        case 0x1d6e48u: goto label_1d6e48;
        case 0x1d6e5cu: goto label_1d6e5c;
        case 0x1d6e70u: goto label_1d6e70;
        case 0x1d6e8cu: goto label_1d6e8c;
        case 0x1d6ea8u: goto label_1d6ea8;
        case 0x1d6f34u: goto label_1d6f34;
        case 0x1d6f3cu: goto label_1d6f3c;
        case 0x1d6f78u: goto label_1d6f78;
        default: break;
    }

    ctx->pc = 0x1d6bc0u;

    // 0x1d6bc0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1d6bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1d6bc4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1d6bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1d6bc8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1d6bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1d6bcc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1d6bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1d6bd0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1d6bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1d6bd4: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1d6bd4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6bd8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1d6bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1d6bdc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d6bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1d6be0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1d6be0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6be4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d6be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d6be8: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x1d6be8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6bec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d6becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d6bf0: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x1d6bf0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6bf4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d6bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d6bf8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1d6bf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6bfc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d6bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d6c00: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1d6c00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d6c04: 0xc074d10  jal         func_1D3440
    ctx->pc = 0x1D6C04u;
    SET_GPR_U32(ctx, 31, 0x1D6C0Cu);
    ctx->pc = 0x1D6C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6C04u;
    // 0x1d6c08: 0xafa600d8  sw          $a2, 0xD8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3440u, 0x1D6C04u, 0x1D6C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6C0Cu;
label_1d6c0c:
    // 0x1d6c0c: 0x9044000a  lbu         $a0, 0xA($v0)
    ctx->pc = 0x1d6c0cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1d6c10: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x1d6c10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x1d6c14: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x1d6c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x1d6c18: 0x33040  sll         $a2, $v1, 1
    ctx->pc = 0x1d6c18u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1d6c1c: 0x92a50008  lbu         $a1, 0x8($s5)
    ctx->pc = 0x1d6c1cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1d6c20: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1d6c20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1d6c24: 0x24424638  addiu       $v0, $v0, 0x4638
    ctx->pc = 0x1d6c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17976));
    // 0x1d6c28: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1d6c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1d6c2c: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x1d6c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1d6c30: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1d6c30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d6c34: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x1d6c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x1d6c38: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1d6c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1d6c3c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1d6c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d6c40: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x1d6c40u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1d6c44: 0x8012  mflo        $s0
    ctx->pc = 0x1d6c44u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x1d6c48: 0x1e000002  bgtz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D6C48u;
    {
        const bool branch_taken_0x1d6c48 = (GPR_S64(ctx, 16) > 0);
        if (branch_taken_0x1d6c48) {
            ctx->pc = 0x1D6C54u;
            goto label_1d6c54;
        }
    }
    ctx->pc = 0x1D6C50u;
    // 0x1d6c50: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1d6c50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d6c54:
    // 0x1d6c54: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1d6c54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1d6c58: 0x92a50009  lbu         $a1, 0x9($s5)
    ctx->pc = 0x1d6c58u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 9)));
    // 0x1d6c5c: 0x24424639  addiu       $v0, $v0, 0x4639
    ctx->pc = 0x1d6c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17977));
    // 0x1d6c60: 0x461821  addu        $v1, $v0, $a2
    ctx->pc = 0x1d6c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1d6c64: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x1d6c64u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1d6c68: 0x9044000b  lbu         $a0, 0xB($v0)
    ctx->pc = 0x1d6c68u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x1d6c6c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1d6c6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d6c70: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x1d6c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x1d6c74: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x1d6c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1d6c78: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1d6c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1d6c7c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1d6c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d6c80: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x1d6c80u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1d6c84: 0xb012  mflo        $s6
    ctx->pc = 0x1d6c84u;
    SET_GPR_U64(ctx, 22, ctx->lo);
    // 0x1d6c88: 0x1ec00002  bgtz        $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D6C88u;
    {
        const bool branch_taken_0x1d6c88 = (GPR_S64(ctx, 22) > 0);
        if (branch_taken_0x1d6c88) {
            ctx->pc = 0x1D6C94u;
            goto label_1d6c94;
        }
    }
    ctx->pc = 0x1D6C90u;
    // 0x1d6c90: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x1d6c90u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d6c94:
    // 0x1d6c94: 0x8eb20000  lw          $s2, 0x0($s5)
    ctx->pc = 0x1d6c94u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1d6c98: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d6c98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6c9c: 0x329e00ff  andi        $fp, $s4, 0xFF
    ctx->pc = 0x1d6c9cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
label_1d6ca0:
    // 0x1d6ca0: 0x12400035  beqz        $s2, . + 4 + (0x35 << 2)
    ctx->pc = 0x1D6CA0u;
    {
        const bool branch_taken_0x1d6ca0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6ca0) {
            ctx->pc = 0x1D6D78u;
            goto label_1d6d78;
        }
    }
    ctx->pc = 0x1D6CA8u;
    // 0x1d6ca8: 0x17c00003  bnez        $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D6CA8u;
    {
        const bool branch_taken_0x1d6ca8 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6ca8) {
            ctx->pc = 0x1D6CB8u;
            goto label_1d6cb8;
        }
    }
    ctx->pc = 0x1D6CB0u;
    // 0x1d6cb0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1D6CB0u;
    {
        const bool branch_taken_0x1d6cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6CB0u;
        // 0x1d6cb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6cb0) {
            ctx->pc = 0x1D6D40u;
            goto label_1d6d40;
        }
    }
    ctx->pc = 0x1D6CB8u;
label_1d6cb8:
    // 0x1d6cb8: 0x92430020  lbu         $v1, 0x20($s2)
    ctx->pc = 0x1d6cb8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x1d6cbc: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x1d6cbcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1d6cc0: 0x14620023  bne         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1D6CC0u;
    {
        const bool branch_taken_0x1d6cc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d6cc0) {
            ctx->pc = 0x1D6D50u;
            goto label_1d6d50;
        }
    }
    ctx->pc = 0x1D6CC8u;
    // 0x1d6cc8: 0x92430021  lbu         $v1, 0x21($s2)
    ctx->pc = 0x1d6cc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 33)));
    // 0x1d6ccc: 0x92620001  lbu         $v0, 0x1($s3)
    ctx->pc = 0x1d6cccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x1d6cd0: 0x1462001f  bne         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1D6CD0u;
    {
        const bool branch_taken_0x1d6cd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d6cd0) {
            ctx->pc = 0x1D6D50u;
            goto label_1d6d50;
        }
    }
    ctx->pc = 0x1D6CD8u;
    // 0x1d6cd8: 0x92430022  lbu         $v1, 0x22($s2)
    ctx->pc = 0x1d6cd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 34)));
    // 0x1d6cdc: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x1d6cdcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x1d6ce0: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1D6CE0u;
    {
        const bool branch_taken_0x1d6ce0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d6ce0) {
            ctx->pc = 0x1D6D50u;
            goto label_1d6d50;
        }
    }
    ctx->pc = 0x1D6CE8u;
    // 0x1d6ce8: 0x92430023  lbu         $v1, 0x23($s2)
    ctx->pc = 0x1d6ce8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
    // 0x1d6cec: 0x92620003  lbu         $v0, 0x3($s3)
    ctx->pc = 0x1d6cecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x1d6cf0: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1D6CF0u;
    {
        const bool branch_taken_0x1d6cf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d6cf0) {
            ctx->pc = 0x1D6D50u;
            goto label_1d6d50;
        }
    }
    ctx->pc = 0x1D6CF8u;
    // 0x1d6cf8: 0x92430024  lbu         $v1, 0x24($s2)
    ctx->pc = 0x1d6cf8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x1d6cfc: 0x92620004  lbu         $v0, 0x4($s3)
    ctx->pc = 0x1d6cfcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1d6d00: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D6D00u;
    {
        const bool branch_taken_0x1d6d00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d6d00) {
            ctx->pc = 0x1D6D50u;
            goto label_1d6d50;
        }
    }
    ctx->pc = 0x1D6D08u;
    // 0x1d6d08: 0x92430025  lbu         $v1, 0x25($s2)
    ctx->pc = 0x1d6d08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 37)));
    // 0x1d6d0c: 0x92620005  lbu         $v0, 0x5($s3)
    ctx->pc = 0x1d6d0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x1d6d10: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1D6D10u;
    {
        const bool branch_taken_0x1d6d10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d6d10) {
            ctx->pc = 0x1D6D50u;
            goto label_1d6d50;
        }
    }
    ctx->pc = 0x1D6D18u;
    // 0x1d6d18: 0x92430026  lbu         $v1, 0x26($s2)
    ctx->pc = 0x1d6d18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 38)));
    // 0x1d6d1c: 0x92620006  lbu         $v0, 0x6($s3)
    ctx->pc = 0x1d6d1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x1d6d20: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D6D20u;
    {
        const bool branch_taken_0x1d6d20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d6d20) {
            ctx->pc = 0x1D6D50u;
            goto label_1d6d50;
        }
    }
    ctx->pc = 0x1D6D28u;
    // 0x1d6d28: 0x92430027  lbu         $v1, 0x27($s2)
    ctx->pc = 0x1d6d28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 39)));
    // 0x1d6d2c: 0x92620007  lbu         $v0, 0x7($s3)
    ctx->pc = 0x1d6d2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 7)));
    // 0x1d6d30: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D6D30u;
    {
        const bool branch_taken_0x1d6d30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d6d30) {
            ctx->pc = 0x1D6D50u;
            goto label_1d6d50;
        }
    }
    ctx->pc = 0x1D6D38u;
    // 0x1d6d38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d6d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6d3c: 0x0  nop
    ctx->pc = 0x1d6d3cu;
    // NOP
label_1d6d40:
    // 0x1d6d40: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D6D40u;
    {
        const bool branch_taken_0x1d6d40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6d40) {
            ctx->pc = 0x1D6D58u;
            goto label_1d6d58;
        }
    }
    ctx->pc = 0x1D6D48u;
label_1d6d48:
    // 0x1d6d48: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x1D6D48u;
    {
        const bool branch_taken_0x1d6d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6D48u;
        // 0x1d6d4c: 0x8e520004  lw          $s2, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6d48) {
            ctx->pc = 0x1D6CA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6ca0;
        }
    }
    ctx->pc = 0x1D6D50u;
label_1d6d50:
    // 0x1d6d50: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1D6D50u;
    {
        const bool branch_taken_0x1d6d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6D50u;
        // 0x1d6d54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6d50) {
            ctx->pc = 0x1D6D40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6d40;
        }
    }
    ctx->pc = 0x1D6D58u;
label_1d6d58:
    // 0x1d6d58: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1d6d58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6d5c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d6d5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6d60: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1d6d60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6d64: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x1d6d64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6d68: 0xc075bec  jal         func_1D6FB0
    ctx->pc = 0x1D6D68u;
    SET_GPR_U32(ctx, 31, 0x1D6D70u);
    ctx->pc = 0x1D6D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6D68u;
    // 0x1d6d6c: 0x27a800dc  addiu       $t0, $sp, 0xDC (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D6FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6FB0u, 0x1D6D68u, 0x1D6D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6D70u;
label_1d6d70:
    // 0x1d6d70: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1D6D70u;
    {
        const bool branch_taken_0x1d6d70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6D70u;
        // 0x1d6d74: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6d70) {
            ctx->pc = 0x1D6D48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6d48;
        }
    }
    ctx->pc = 0x1D6D78u;
label_1d6d78:
    // 0x1d6d78: 0x12200033  beqz        $s1, . + 4 + (0x33 << 2)
    ctx->pc = 0x1D6D78u;
    {
        const bool branch_taken_0x1d6d78 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6d78) {
            ctx->pc = 0x1D6E48u;
            goto label_1d6e48;
        }
    }
    ctx->pc = 0x1D6D80u;
label_1d6d80:
    // 0x1d6d80: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x1d6d80u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1d6d84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d6d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6d88: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x1d6d88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x1d6d8c: 0x26420010  addiu       $v0, $s2, 0x10
    ctx->pc = 0x1d6d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x1d6d90: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1d6d90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x1d6d94: 0x8fa200d8  lw          $v0, 0xD8($sp)
    ctx->pc = 0x1d6d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1d6d98: 0xae220030  sw          $v0, 0x30($s1)
    ctx->pc = 0x1d6d98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
    // 0x1d6d9c: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x1d6d9cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1d6da0: 0xa2300036  sb          $s0, 0x36($s1)
    ctx->pc = 0x1d6da0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 54), (uint8_t)GPR_U32(ctx, 16));
    // 0x1d6da4: 0xa2360037  sb          $s6, 0x37($s1)
    ctx->pc = 0x1d6da4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 55), (uint8_t)GPR_U32(ctx, 22));
    // 0x1d6da8: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x1d6da8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1d6dac: 0xa2220038  sb          $v0, 0x38($s1)
    ctx->pc = 0x1d6dacu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 56), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d6db0: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x1d6db0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1d6db4: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x1d6db4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1d6db8: 0xa2220039  sb          $v0, 0x39($s1)
    ctx->pc = 0x1d6db8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 57), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d6dbc: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x1d6dbcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1d6dc0: 0x90430008  lbu         $v1, 0x8($v0)
    ctx->pc = 0x1d6dc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1d6dc4: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x1d6dc4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d6dc8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1d6dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d6dcc: 0xa222003a  sb          $v0, 0x3A($s1)
    ctx->pc = 0x1d6dccu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 58), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d6dd0: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x1d6dd0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1d6dd4: 0x90430009  lbu         $v1, 0x9($v0)
    ctx->pc = 0x1d6dd4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x1d6dd8: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x1d6dd8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1d6ddc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1d6ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d6de0: 0xc076010  jal         func_1D8040
    ctx->pc = 0x1D6DE0u;
    SET_GPR_U32(ctx, 31, 0x1D6DE8u);
    ctx->pc = 0x1D6DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6DE0u;
    // 0x1d6de4: 0xa222003b  sb          $v0, 0x3B($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 59), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8040u, 0x1D6DE0u, 0x1D6DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6DE8u;
label_1d6de8:
    // 0x1d6de8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1d6de8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d6dec: 0x92220037  lbu         $v0, 0x37($s1)
    ctx->pc = 0x1d6decu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 55)));
    // 0x1d6df0: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x1d6df0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1d6df4: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d6df4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d6df8: 0x10200050  beqz        $at, . + 4 + (0x50 << 2)
    ctx->pc = 0x1D6DF8u;
    {
        const bool branch_taken_0x1d6df8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6DF8u;
        // 0x1d6dfc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6df8) {
            ctx->pc = 0x1D6F3Cu;
            goto label_1d6f3c;
        }
    }
    ctx->pc = 0x1D6E00u;
label_1d6e00:
    // 0x1d6e00: 0x9082000a  lbu         $v0, 0xA($a0)
    ctx->pc = 0x1d6e00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x1d6e04: 0x461818  mult        $v1, $v0, $a2
    ctx->pc = 0x1d6e04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1d6e08: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d6e08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6e0c: 0x92220036  lbu         $v0, 0x36($s1)
    ctx->pc = 0x1d6e0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 54)));
    // 0x1d6e10: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1d6e10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1d6e14: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d6e14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d6e18: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x1D6E18u;
    {
        const bool branch_taken_0x1d6e18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6E18u;
        // 0x1d6e1c: 0x2231821  addu        $v1, $s1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6e18) {
            ctx->pc = 0x1D6E70u;
            goto label_1d6e70;
        }
    }
    ctx->pc = 0x1D6E20u;
label_1d6e20:
    // 0x1d6e20: 0x94620034  lhu         $v0, 0x34($v1)
    ctx->pc = 0x1d6e20u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x1d6e24: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1d6e24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1d6e28: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d6e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d6e2c: 0xa4620034  sh          $v0, 0x34($v1)
    ctx->pc = 0x1d6e2cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 52), (uint16_t)GPR_U32(ctx, 2));
    // 0x1d6e30: 0x92220036  lbu         $v0, 0x36($s1)
    ctx->pc = 0x1d6e30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 54)));
    // 0x1d6e34: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x1d6e34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d6e38: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D6E38u;
    {
        const bool branch_taken_0x1d6e38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6E38u;
        // 0x1d6e3c: 0x24630040  addiu       $v1, $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6e38) {
            ctx->pc = 0x1D6E20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6e20;
        }
    }
    ctx->pc = 0x1D6E40u;
    // 0x1d6e40: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1D6E40u;
    {
        const bool branch_taken_0x1d6e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6E40u;
        // 0x1d6e44: 0x92220037  lbu         $v0, 0x37($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 55)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6e40) {
            ctx->pc = 0x1D6E74u;
            goto label_1d6e74;
        }
    }
    ctx->pc = 0x1D6E48u;
label_1d6e48:
    // 0x1d6e48: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1d6e48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6e4c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1d6e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6e50: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1d6e50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6e54: 0xc075c30  jal         func_1D70C0
    ctx->pc = 0x1D6E54u;
    SET_GPR_U32(ctx, 31, 0x1D6E5Cu);
    ctx->pc = 0x1D6E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6E54u;
    // 0x1d6e58: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D70C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D70C0u, 0x1D6E54u, 0x1D6E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6E5Cu;
label_1d6e5c:
    // 0x1d6e5c: 0x8c51000c  lw          $s1, 0xC($v0)
    ctx->pc = 0x1d6e5cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1d6e60: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d6e60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6e64: 0xa7a000dc  sh          $zero, 0xDC($sp)
    ctx->pc = 0x1d6e64u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 220), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d6e68: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x1D6E68u;
    {
        const bool branch_taken_0x1d6e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6E68u;
        // 0x1d6e6c: 0xa7a000de  sh          $zero, 0xDE($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 222), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6e68) {
            ctx->pc = 0x1D6D80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6d80;
        }
    }
    ctx->pc = 0x1D6E70u;
label_1d6e70:
    // 0x1d6e70: 0x92220037  lbu         $v0, 0x37($s1)
    ctx->pc = 0x1d6e70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 55)));
label_1d6e74:
    // 0x1d6e74: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1d6e74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1d6e78: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x1d6e78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d6e7c: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1D6E7Cu;
    {
        const bool branch_taken_0x1d6e7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6e7c) {
            ctx->pc = 0x1D6E00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6e00;
        }
    }
    ctx->pc = 0x1D6E84u;
    // 0x1d6e84: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1D6E84u;
    {
        const bool branch_taken_0x1d6e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6E84u;
        // 0x1d6e88: 0x94a20028  lhu         $v0, 0x28($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6e84) {
            ctx->pc = 0x1D6F40u;
            goto label_1d6f40;
        }
    }
    ctx->pc = 0x1D6E8Cu;
label_1d6e8c:
    // 0x1d6e8c: 0x81840  sll         $v1, $t0, 1
    ctx->pc = 0x1d6e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x1d6e90: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1d6e90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1d6e94: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d6e94u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1d6e98: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1d6e98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1d6e9c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1d6e9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d6ea0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D6EA0u;
    {
        const bool branch_taken_0x1d6ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6EA0u;
        // 0x1d6ea4: 0x2143f  dsra32      $v0, $v0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6ea0) {
            ctx->pc = 0x1D6EB8u;
            goto label_1d6eb8;
        }
    }
    ctx->pc = 0x1D6EA8u;
label_1d6ea8:
    // 0x1d6ea8: 0x81c3c  dsll32      $v1, $t0, 16
    ctx->pc = 0x1d6ea8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) << (32 + 16));
    // 0x1d6eac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d6eacu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1d6eb0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1d6eb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d6eb4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d6eb4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_1d6eb8:
    // 0x1d6eb8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1d6eb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1d6ebc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1d6ebcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d6ec0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d6ec0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1d6ec4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d6ec4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d6ec8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1d6ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d6ecc: 0x96c3c  dsll32      $t5, $t1, 16
    ctx->pc = 0x1d6eccu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 9) << (32 + 16));
    // 0x1d6ed0: 0x922e003b  lbu         $t6, 0x3B($s1)
    ctx->pc = 0x1d6ed0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 59)));
    // 0x1d6ed4: 0x25900  sll         $t3, $v0, 4
    ctx->pc = 0x1d6ed4u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1d6ed8: 0xd6c3f  dsra32      $t5, $t5, 16
    ctx->pc = 0x1d6ed8u;
    SET_GPR_S64(ctx, 13, GPR_S64(ctx, 13) >> (32 + 16));
    // 0x1d6edc: 0x36100  sll         $t4, $v1, 4
    ctx->pc = 0x1d6edcu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1d6ee0: 0xd1100  sll         $v0, $t5, 4
    ctx->pc = 0x1d6ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 13), 4));
    // 0x1d6ee4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1d6ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6ee8: 0x21c38  dsll        $v1, $v0, 16
    ctx->pc = 0x1d6ee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << 16);
    // 0x1d6eec: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1d6eecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6ef0: 0x1831025  or          $v0, $t4, $v1
    ctx->pc = 0x1d6ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 12) | GPR_U64(ctx, 3));
    // 0x1d6ef4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1d6ef4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6ef8: 0x6b1825  or          $v1, $v1, $t3
    ctx->pc = 0x1d6ef8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 11));
    // 0x1d6efc: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x1d6efcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6f00: 0xfe220010  sd          $v0, 0x10($s1)
    ctx->pc = 0x1d6f00u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 16), GPR_U64(ctx, 2));
    // 0x1d6f04: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1d6f04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6f08: 0xe143c  dsll32      $v0, $t6, 16
    ctx->pc = 0x1d6f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) << (32 + 16));
    // 0x1d6f0c: 0xfe230018  sd          $v1, 0x18($s1)
    ctx->pc = 0x1d6f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 24), GPR_U64(ctx, 3));
    // 0x1d6f10: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d6f10u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d6f14: 0x1a21021  addu        $v0, $t5, $v0
    ctx->pc = 0x1d6f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
    // 0x1d6f18: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1d6f18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1d6f1c: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1d6f1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1d6f20: 0x1821825  or          $v1, $t4, $v0
    ctx->pc = 0x1d6f20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 12) | GPR_U64(ctx, 2));
    // 0x1d6f24: 0x1621025  or          $v0, $t3, $v0
    ctx->pc = 0x1d6f24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x1d6f28: 0xfe230020  sd          $v1, 0x20($s1)
    ctx->pc = 0x1d6f28u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 32), GPR_U64(ctx, 3));
    // 0x1d6f2c: 0xc075e6c  jal         func_1D79B0
    ctx->pc = 0x1D6F2Cu;
    SET_GPR_U32(ctx, 31, 0x1D6F34u);
    ctx->pc = 0x1D6F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6F2Cu;
    // 0x1d6f30: 0xfe220028  sd          $v0, 0x28($s1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 17), 40), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D79B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D79B0u, 0x1D6F2Cu, 0x1D6F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6F34u;
label_1d6f34:
    // 0x1d6f34: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1D6F34u;
    {
        const bool branch_taken_0x1d6f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6F34u;
        // 0x1d6f38: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6f34) {
            ctx->pc = 0x1D6F78u;
            goto label_1d6f78;
        }
    }
    ctx->pc = 0x1D6F3Cu;
label_1d6f3c:
    // 0x1d6f3c: 0x94a20028  lhu         $v0, 0x28($a1)
    ctx->pc = 0x1d6f3cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 40)));
label_1d6f40:
    // 0x1d6f40: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d6f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d6f44: 0xa4a20028  sh          $v0, 0x28($a1)
    ctx->pc = 0x1d6f44u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 40), (uint16_t)GPR_U32(ctx, 2));
    // 0x1d6f48: 0x92a30008  lbu         $v1, 0x8($s5)
    ctx->pc = 0x1d6f48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1d6f4c: 0x87a200dc  lh          $v0, 0xDC($sp)
    ctx->pc = 0x1d6f4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1d6f50: 0x434018  mult        $t0, $v0, $v1
    ctx->pc = 0x1d6f50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x1d6f54: 0x92a30009  lbu         $v1, 0x9($s5)
    ctx->pc = 0x1d6f54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 9)));
    // 0x1d6f58: 0x87a200de  lh          $v0, 0xDE($sp)
    ctx->pc = 0x1d6f58u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 222)));
    // 0x1d6f5c: 0x70434818  mult1       $t1, $v0, $v1
    ctx->pc = 0x1d6f5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x1d6f60: 0x8ee30028  lw          $v1, 0x28($s7)
    ctx->pc = 0x1d6f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 40)));
    // 0x1d6f64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d6f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6f68: 0x5462ffcf  bnel        $v1, $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x1D6F68u;
    {
        const bool branch_taken_0x1d6f68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d6f68) {
            ctx->pc = 0x1D6F6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6F68u;
            // 0x1d6f6c: 0x9222003a  lbu         $v0, 0x3A($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 58)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6EA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6ea8;
        }
    }
    ctx->pc = 0x1D6F70u;
    // 0x1d6f70: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x1D6F70u;
    {
        const bool branch_taken_0x1d6f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6F70u;
        // 0x1d6f74: 0x9222003a  lbu         $v0, 0x3A($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 58)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6f70) {
            ctx->pc = 0x1D6E8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6e8c;
        }
    }
    ctx->pc = 0x1D6F78u;
label_1d6f78:
    // 0x1d6f78: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1d6f78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1d6f7c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1d6f7cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d6f80: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1d6f80u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d6f84: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1d6f84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d6f88: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1d6f88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d6f8c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d6f8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d6f90: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d6f90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d6f94: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d6f94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d6f98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d6f98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d6f9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d6f9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d6fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D6FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D6FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6FA0u;
        // 0x1d6fa4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D6FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D6FA8u;
    // 0x1d6fa8: 0x0  nop
    ctx->pc = 0x1d6fa8u;
    // NOP
    // 0x1d6fac: 0x0  nop
    ctx->pc = 0x1d6facu;
    // NOP
    ctx->pc = 0x1d6fb0u;
}
