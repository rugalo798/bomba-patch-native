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

// Function: sub_001B7C30
// Address: 0x1b7c30 - 0x1b7cf0
void sub_001B7C30_0x1b7c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7C30_0x1b7c30");
#endif

    switch (ctx->pc) {
        case 0x1b7c30u: goto label_1b7c30;
        case 0x1b7c34u: goto label_1b7c34;
        case 0x1b7c38u: goto label_1b7c38;
        case 0x1b7c3cu: goto label_1b7c3c;
        case 0x1b7c40u: goto label_1b7c40;
        case 0x1b7c44u: goto label_1b7c44;
        case 0x1b7c48u: goto label_1b7c48;
        case 0x1b7c4cu: goto label_1b7c4c;
        case 0x1b7c50u: goto label_1b7c50;
        case 0x1b7c54u: goto label_1b7c54;
        case 0x1b7c58u: goto label_1b7c58;
        case 0x1b7c5cu: goto label_1b7c5c;
        case 0x1b7c60u: goto label_1b7c60;
        case 0x1b7c64u: goto label_1b7c64;
        case 0x1b7c68u: goto label_1b7c68;
        case 0x1b7c6cu: goto label_1b7c6c;
        case 0x1b7c70u: goto label_1b7c70;
        case 0x1b7c74u: goto label_1b7c74;
        case 0x1b7c78u: goto label_1b7c78;
        case 0x1b7c7cu: goto label_1b7c7c;
        case 0x1b7c80u: goto label_1b7c80;
        case 0x1b7c84u: goto label_1b7c84;
        case 0x1b7c88u: goto label_1b7c88;
        case 0x1b7c8cu: goto label_1b7c8c;
        case 0x1b7c90u: goto label_1b7c90;
        case 0x1b7c94u: goto label_1b7c94;
        case 0x1b7c98u: goto label_1b7c98;
        case 0x1b7c9cu: goto label_1b7c9c;
        case 0x1b7ca0u: goto label_1b7ca0;
        case 0x1b7ca4u: goto label_1b7ca4;
        case 0x1b7ca8u: goto label_1b7ca8;
        case 0x1b7cacu: goto label_1b7cac;
        case 0x1b7cb0u: goto label_1b7cb0;
        case 0x1b7cb4u: goto label_1b7cb4;
        case 0x1b7cb8u: goto label_1b7cb8;
        case 0x1b7cbcu: goto label_1b7cbc;
        case 0x1b7cc0u: goto label_1b7cc0;
        case 0x1b7cc4u: goto label_1b7cc4;
        case 0x1b7cc8u: goto label_1b7cc8;
        case 0x1b7cccu: goto label_1b7ccc;
        case 0x1b7cd0u: goto label_1b7cd0;
        case 0x1b7cd4u: goto label_1b7cd4;
        case 0x1b7cd8u: goto label_1b7cd8;
        case 0x1b7cdcu: goto label_1b7cdc;
        case 0x1b7ce0u: goto label_1b7ce0;
        case 0x1b7ce4u: goto label_1b7ce4;
        case 0x1b7ce8u: goto label_1b7ce8;
        case 0x1b7cecu: goto label_1b7cec;
        default: break;
    }

    ctx->pc = 0x1b7c30u;

label_1b7c30:
    // 0x1b7c30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b7c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1b7c34:
    // 0x1b7c34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b7c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1b7c38:
    // 0x1b7c38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b7c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1b7c3c:
    // 0x1b7c3c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1b7c3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1b7c40:
    // 0x1b7c40: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
label_1b7c44:
    if (ctx->pc == 0x1B7C44u) {
        ctx->pc = 0x1B7C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7C40u;
        // 0x1b7c44: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7C48u;
        goto label_1b7c48;
    }
    ctx->pc = 0x1B7C40u;
    {
        const bool branch_taken_0x1b7c40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7C40u;
        // 0x1b7c44: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7c40) {
            ctx->pc = 0x1B7C70u;
            goto label_1b7c70;
        }
    }
    ctx->pc = 0x1B7C48u;
label_1b7c48:
    // 0x1b7c48: 0xc06e008  jal         func_1B8020
label_1b7c4c:
    if (ctx->pc == 0x1B7C4Cu) {
        ctx->pc = 0x1B7C50u;
        goto label_1b7c50;
    }
    ctx->pc = 0x1B7C48u;
    SET_GPR_U32(ctx, 31, 0x1B7C50u);
    ctx->pc = 0x1B8020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8020u, 0x1B7C48u, 0x1B7C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7C50u;
label_1b7c50:
    // 0x1b7c50: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1b7c50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
label_1b7c54:
    // 0x1b7c54: 0x3c06001b  lui         $a2, 0x1B
    ctx->pc = 0x1b7c54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27 << 16));
label_1b7c58:
    // 0x1b7c58: 0x8c6494f0  lw          $a0, -0x6B10($v1)
    ctx->pc = 0x1b7c58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294939888)));
label_1b7c5c:
    // 0x1b7c5c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1b7c5cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b7c60:
    // 0x1b7c60: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b7c60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b7c64:
    // 0x1b7c64: 0x24c67c80  addiu       $a2, $a2, 0x7C80
    ctx->pc = 0x1b7c64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 31872));
label_1b7c68:
    // 0x1b7c68: 0xc06d6e0  jal         func_1B5B80
label_1b7c6c:
    if (ctx->pc == 0x1B7C6Cu) {
        ctx->pc = 0x1B7C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7C68u;
        // 0x1b7c6c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7C70u;
        goto label_1b7c70;
    }
    ctx->pc = 0x1B7C68u;
    SET_GPR_U32(ctx, 31, 0x1B7C70u);
    ctx->pc = 0x1B7C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7C68u;
    // 0x1b7c6c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5B80u, 0x1B7C68u, 0x1B7C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7C70u;
label_1b7c70:
    // 0x1b7c70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b7c70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b7c74:
    // 0x1b7c74: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b7c74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1b7c78:
    // 0x1b7c78: 0x3e00008  jr          $ra
label_1b7c7c:
    if (ctx->pc == 0x1B7C7Cu) {
        ctx->pc = 0x1B7C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7C78u;
        // 0x1b7c7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7C80u;
        goto label_1b7c80;
    }
    ctx->pc = 0x1B7C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7C78u;
        // 0x1b7c7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7C78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7C80u;
label_1b7c80:
    // 0x1b7c80: 0x3c022aaa  lui         $v0, 0x2AAA
    ctx->pc = 0x1b7c80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10922 << 16));
label_1b7c84:
    // 0x1b7c84: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x1b7c84u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b7c88:
    // 0x1b7c88: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x1b7c88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
label_1b7c8c:
    // 0x1b7c8c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1b7c8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1b7c90:
    // 0x1b7c90: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x1b7c90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_1b7c94:
    // 0x1b7c94: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x1b7c94u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
label_1b7c98:
    // 0x1b7c98: 0x0  nop
    ctx->pc = 0x1b7c98u;
    // NOP
label_1b7c9c:
    // 0x1b7c9c: 0x1010  mfhi        $v0
    ctx->pc = 0x1b7c9cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_1b7ca0:
    // 0x1b7ca0: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1b7ca0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
label_1b7ca4:
    // 0x1b7ca4: 0x434021  addu        $t0, $v0, $v1
    ctx->pc = 0x1b7ca4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1b7ca8:
    // 0x1b7ca8: 0x5010003  bgez        $t0, . + 4 + (0x3 << 2)
label_1b7cac:
    if (ctx->pc == 0x1B7CACu) {
        ctx->pc = 0x1B7CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7CA8u;
        // 0x1b7cac: 0x81883  sra         $v1, $t0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7CB0u;
        goto label_1b7cb0;
    }
    ctx->pc = 0x1B7CA8u;
    {
        const bool branch_taken_0x1b7ca8 = (GPR_S64(ctx, 8) >= 0);
        ctx->pc = 0x1B7CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7CA8u;
        // 0x1b7cac: 0x81883  sra         $v1, $t0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7ca8) {
            ctx->pc = 0x1B7CB8u;
            goto label_1b7cb8;
        }
    }
    ctx->pc = 0x1B7CB0u;
label_1b7cb0:
    // 0x1b7cb0: 0x25020003  addiu       $v0, $t0, 0x3
    ctx->pc = 0x1b7cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 3));
label_1b7cb4:
    // 0x1b7cb4: 0x21883  sra         $v1, $v0, 2
    ctx->pc = 0x1b7cb4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 2));
label_1b7cb8:
    // 0x1b7cb8: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x1b7cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_1b7cbc:
    // 0x1b7cbc: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x1b7cbcu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_1b7cc0:
    // 0x1b7cc0: 0x2810  mfhi        $a1
    ctx->pc = 0x1b7cc0u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_1b7cc4:
    // 0x1b7cc4: 0x5010004  bgez        $t0, . + 4 + (0x4 << 2)
label_1b7cc8:
    if (ctx->pc == 0x1B7CC8u) {
        ctx->pc = 0x1B7CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7CC4u;
        // 0x1b7cc8: 0x31060003  andi        $a2, $t0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B7CCCu;
        goto label_1b7ccc;
    }
    ctx->pc = 0x1B7CC4u;
    {
        const bool branch_taken_0x1b7cc4 = (GPR_S64(ctx, 8) >= 0);
        ctx->pc = 0x1B7CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7CC4u;
        // 0x1b7cc8: 0x31060003  andi        $a2, $t0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7cc4) {
            ctx->pc = 0x1B7CD8u;
            goto label_1b7cd8;
        }
    }
    ctx->pc = 0x1B7CCCu;
label_1b7ccc:
    // 0x1b7ccc: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
label_1b7cd0:
    if (ctx->pc == 0x1B7CD0u) {
        ctx->pc = 0x1B7CD4u;
        goto label_1b7cd4;
    }
    ctx->pc = 0x1B7CCCu;
    {
        const bool branch_taken_0x1b7ccc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7ccc) {
            ctx->pc = 0x1B7CD8u;
            goto label_1b7cd8;
        }
    }
    ctx->pc = 0x1B7CD4u;
label_1b7cd4:
    // 0x1b7cd4: 0x24c6fffc  addiu       $a2, $a2, -0x4
    ctx->pc = 0x1b7cd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
label_1b7cd8:
    // 0x1b7cd8: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x1b7cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1b7cdc:
    // 0x1b7cdc: 0x1200008  jr          $t1
label_1b7ce0:
    if (ctx->pc == 0x1B7CE0u) {
        ctx->pc = 0x1B7CE4u;
        goto label_1b7ce4;
    }
    ctx->pc = 0x1B7CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7CDCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B7CE4u;
label_1b7ce4:
    // 0x1b7ce4: 0x0  nop
    ctx->pc = 0x1b7ce4u;
    // NOP
label_1b7ce8:
    // 0x1b7ce8: 0x0  nop
    ctx->pc = 0x1b7ce8u;
    // NOP
label_1b7cec:
    // 0x1b7cec: 0x0  nop
    ctx->pc = 0x1b7cecu;
    // NOP
    ctx->pc = 0x1b7cf0u;
}
