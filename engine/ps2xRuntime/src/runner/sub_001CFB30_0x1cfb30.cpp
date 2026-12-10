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

// Function: sub_001CFB30
// Address: 0x1cfb30 - 0x1cfc40
void sub_001CFB30_0x1cfb30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CFB30_0x1cfb30");
#endif

    switch (ctx->pc) {
        case 0x1cfb8cu: goto label_1cfb8c;
        case 0x1cfbc8u: goto label_1cfbc8;
        case 0x1cfbd4u: goto label_1cfbd4;
        default: break;
    }

    ctx->pc = 0x1cfb30u;

    // 0x1cfb30: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1cfb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1cfb34: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1cfb34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1cfb38: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1cfb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1cfb3c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1cfb3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1cfb40: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1cfb40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1cfb44: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1cfb44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1cfb48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cfb48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cfb4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cfb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cfb50: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cfb50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cfb54: 0x8c85002c  lw          $a1, 0x2C($a0)
    ctx->pc = 0x1cfb54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1cfb58: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x1cfb58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1cfb5c: 0x8c930028  lw          $s3, 0x28($a0)
    ctx->pc = 0x1cfb5cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x1cfb60: 0x8ca50010  lw          $a1, 0x10($a1)
    ctx->pc = 0x1cfb60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1cfb64: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x1cfb64u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cfb68: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x1cfb68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1cfb6c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1cfb6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1cfb70: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1cfb70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1cfb74: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x1cfb74u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cfb78: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x1cfb78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1cfb7c: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1cfb7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1cfb80: 0x10200025  beqz        $at, . + 4 + (0x25 << 2)
    ctx->pc = 0x1CFB80u;
    {
        const bool branch_taken_0x1cfb80 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFB80u;
        // 0x1cfb84: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfb80) {
            ctx->pc = 0x1CFC18u;
            goto label_1cfc18;
        }
    }
    ctx->pc = 0x1CFB88u;
    // 0x1cfb88: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1cfb88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cfb8c:
    // 0x1cfb8c: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x1cfb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1cfb90: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1cfb90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1cfb94: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x1cfb94u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cfb98: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x1cfb98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1cfb9c: 0x50600018  beql        $v1, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x1CFB9Cu;
    {
        const bool branch_taken_0x1cfb9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfb9c) {
            ctx->pc = 0x1CFBA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CFB9Cu;
            // 0x1cfba0: 0xa2600012  sb          $zero, 0x12($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 18), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CFC00u;
            goto label_1cfc00;
        }
    }
    ctx->pc = 0x1CFBA4u;
    // 0x1cfba4: 0x8e760004  lw          $s6, 0x4($s3)
    ctx->pc = 0x1cfba4u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1cfba8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1cfba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cfbac: 0xa2630012  sb          $v1, 0x12($s3)
    ctx->pc = 0x1cfbacu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 18), (uint8_t)GPR_U32(ctx, 3));
    // 0x1cfbb0: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x1cfbb0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1cfbb4: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x1cfbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x1cfbb8: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1cfbb8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1cfbbc: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x1CFBBCu;
    {
        const bool branch_taken_0x1cfbbc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFBBCu;
        // 0x1cfbc0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfbbc) {
            ctx->pc = 0x1CFC00u;
            goto label_1cfc00;
        }
    }
    ctx->pc = 0x1CFBC4u;
    // 0x1cfbc4: 0x0  nop
    ctx->pc = 0x1cfbc4u;
    // NOP
label_1cfbc8:
    // 0x1cfbc8: 0x32850001  andi        $a1, $s4, 0x1
    ctx->pc = 0x1cfbc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x1cfbcc: 0xc0778c4  jal         func_1DE310
    ctx->pc = 0x1CFBCCu;
    SET_GPR_U32(ctx, 31, 0x1CFBD4u);
    ctx->pc = 0x1CFBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFBCCu;
    // 0x1cfbd0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE310u, 0x1CFBCCu, 0x1CFBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFBD4u;
label_1cfbd4:
    // 0x1cfbd4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CFBD4u;
    {
        const bool branch_taken_0x1cfbd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cfbd4) {
            ctx->pc = 0x1CFBE8u;
            goto label_1cfbe8;
        }
    }
    ctx->pc = 0x1CFBDCu;
    // 0x1cfbdc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CFBDCu;
    {
        const bool branch_taken_0x1cfbdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFBDCu;
        // 0x1cfbe0: 0xa2600012  sb          $zero, 0x12($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 18), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfbdc) {
            ctx->pc = 0x1CFC00u;
            goto label_1cfc00;
        }
    }
    ctx->pc = 0x1CFBE4u;
    // 0x1cfbe4: 0x0  nop
    ctx->pc = 0x1cfbe4u;
    // NOP
label_1cfbe8:
    // 0x1cfbe8: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x1cfbe8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1cfbec: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1cfbecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1cfbf0: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x1cfbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x1cfbf4: 0x283182a  slt         $v1, $s4, $v1
    ctx->pc = 0x1cfbf4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1cfbf8: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x1CFBF8u;
    {
        const bool branch_taken_0x1cfbf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CFBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFBF8u;
        // 0x1cfbfc: 0x26d60010  addiu       $s6, $s6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfbf8) {
            ctx->pc = 0x1CFBC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cfbc8;
        }
    }
    ctx->pc = 0x1CFC00u;
label_1cfc00:
    // 0x1cfc00: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x1cfc00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1cfc04: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1cfc04u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1cfc08: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1cfc08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1cfc0c: 0x2a3182a  slt         $v1, $s5, $v1
    ctx->pc = 0x1cfc0cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1cfc10: 0x1460ffde  bnez        $v1, . + 4 + (-0x22 << 2)
    ctx->pc = 0x1CFC10u;
    {
        const bool branch_taken_0x1cfc10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CFC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFC10u;
        // 0x1cfc14: 0x26730014  addiu       $s3, $s3, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfc10) {
            ctx->pc = 0x1CFB8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cfb8c;
        }
    }
    ctx->pc = 0x1CFC18u;
label_1cfc18:
    // 0x1cfc18: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1cfc18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1cfc1c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1cfc1cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1cfc20: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1cfc20u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1cfc24: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1cfc24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cfc28: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1cfc28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cfc2c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cfc2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cfc30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cfc30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cfc34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cfc34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cfc38: 0x3e00008  jr          $ra
    ctx->pc = 0x1CFC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CFC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFC38u;
        // 0x1cfc3c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CFC38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CFC40u;
}
