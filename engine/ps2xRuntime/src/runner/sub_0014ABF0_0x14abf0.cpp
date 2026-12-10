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

// Function: sub_0014ABF0
// Address: 0x14abf0 - 0x14ad70
void sub_0014ABF0_0x14abf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014ABF0_0x14abf0");
#endif

    switch (ctx->pc) {
        case 0x14ac30u: goto label_14ac30;
        case 0x14ac38u: goto label_14ac38;
        case 0x14ac44u: goto label_14ac44;
        case 0x14aca0u: goto label_14aca0;
        case 0x14acb0u: goto label_14acb0;
        case 0x14acbcu: goto label_14acbc;
        case 0x14ad18u: goto label_14ad18;
        case 0x14ad40u: goto label_14ad40;
        case 0x14ad48u: goto label_14ad48;
        default: break;
    }

    ctx->pc = 0x14abf0u;

    // 0x14abf0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x14abf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x14abf4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x14abf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x14abf8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x14abf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x14abfc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x14abfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x14ac00: 0xc7b021  addu        $s6, $a2, $a3
    ctx->pc = 0x14ac00u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x14ac04: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x14ac04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x14ac08: 0xd6082a  slt         $at, $a2, $s6
    ctx->pc = 0x14ac08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x14ac0c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14ac0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14ac10: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x14ac10u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ac14: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14ac14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14ac18: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x14ac18u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ac1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14ac1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14ac20: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x14ac20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ac24: 0x10200044  beqz        $at, . + 4 + (0x44 << 2)
    ctx->pc = 0x14AC24u;
    {
        const bool branch_taken_0x14ac24 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AC24u;
        // 0x14ac28: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ac24) {
            ctx->pc = 0x14AD38u;
            goto label_14ad38;
        }
    }
    ctx->pc = 0x14AC2Cu;
    // 0x14ac2c: 0x68880  sll         $s1, $a2, 2
    ctx->pc = 0x14ac2cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_14ac30:
    // 0x14ac30: 0xc050230  jal         func_1408C0
    ctx->pc = 0x14AC30u;
    SET_GPR_U32(ctx, 31, 0x14AC38u);
    ctx->pc = 0x14AC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AC30u;
    // 0x14ac34: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x14AC30u, 0x14AC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AC38u;
label_14ac38:
    // 0x14ac38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x14ac38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ac3c: 0xc050244  jal         func_140910
    ctx->pc = 0x14AC3Cu;
    SET_GPR_U32(ctx, 31, 0x14AC44u);
    ctx->pc = 0x14AC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AC3Cu;
    // 0x14ac40: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x14AC3Cu, 0x14AC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AC44u;
label_14ac44:
    // 0x14ac44: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x14ac44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x14ac48: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x14AC48u;
    {
        const bool branch_taken_0x14ac48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14ac48) {
            ctx->pc = 0x14AC98u;
            goto label_14ac98;
        }
    }
    ctx->pc = 0x14AC50u;
    // 0x14ac50: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x14ac50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x14ac54: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x14AC54u;
    {
        const bool branch_taken_0x14ac54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14ac54) {
            ctx->pc = 0x14AC68u;
            goto label_14ac68;
        }
    }
    ctx->pc = 0x14AC5Cu;
    // 0x14ac5c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x14AC5Cu;
    {
        const bool branch_taken_0x14ac5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ac5c) {
            ctx->pc = 0x14ACA0u;
            goto label_14aca0;
        }
    }
    ctx->pc = 0x14AC64u;
    // 0x14ac64: 0x0  nop
    ctx->pc = 0x14ac64u;
    // NOP
label_14ac68:
    // 0x14ac68: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x14ac68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x14ac6c: 0x3264001f  andi        $a0, $s3, 0x1F
    ctx->pc = 0x14ac6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)31);
    // 0x14ac70: 0x24639190  addiu       $v1, $v1, -0x6E70
    ctx->pc = 0x14ac70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939024));
    // 0x14ac74: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14ac74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14ac78: 0x2402ffe0  addiu       $v0, $zero, -0x20
    ctx->pc = 0x14ac78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x14ac7c: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x14ac7cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14ac80: 0x2621024  and         $v0, $s3, $v0
    ctx->pc = 0x14ac80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    // 0x14ac84: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x14ac84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x14ac88: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14ac88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14ac8c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x14AC8Cu;
    {
        const bool branch_taken_0x14ac8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AC8Cu;
        // 0x14ac90: 0x2029021  addu        $s2, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ac8c) {
            ctx->pc = 0x14ACA8u;
            goto label_14aca8;
        }
    }
    ctx->pc = 0x14AC94u;
    // 0x14ac94: 0x0  nop
    ctx->pc = 0x14ac94u;
    // NOP
label_14ac98:
    // 0x14ac98: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14AC98u;
    {
        const bool branch_taken_0x14ac98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AC98u;
        // 0x14ac9c: 0x2119021  addu        $s2, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ac98) {
            ctx->pc = 0x14ACA8u;
            goto label_14aca8;
        }
    }
    ctx->pc = 0x14ACA0u;
label_14aca0:
    // 0x14aca0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x14aca0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14aca4: 0x0  nop
    ctx->pc = 0x14aca4u;
    // NOP
label_14aca8:
    // 0x14aca8: 0xc050230  jal         func_1408C0
    ctx->pc = 0x14ACA8u;
    SET_GPR_U32(ctx, 31, 0x14ACB0u);
    ctx->pc = 0x14ACACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14ACA8u;
    // 0x14acac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x14ACA8u, 0x14ACB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ACB0u;
label_14acb0:
    // 0x14acb0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x14acb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14acb4: 0xc050244  jal         func_140910
    ctx->pc = 0x14ACB4u;
    SET_GPR_U32(ctx, 31, 0x14ACBCu);
    ctx->pc = 0x14ACB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14ACB4u;
    // 0x14acb8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x14ACB4u, 0x14ACBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ACBCu;
label_14acbc:
    // 0x14acbc: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x14acbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x14acc0: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x14ACC0u;
    {
        const bool branch_taken_0x14acc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14acc0) {
            ctx->pc = 0x14AD10u;
            goto label_14ad10;
        }
    }
    ctx->pc = 0x14ACC8u;
    // 0x14acc8: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x14acc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x14accc: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x14ACCCu;
    {
        const bool branch_taken_0x14accc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14accc) {
            ctx->pc = 0x14ACE0u;
            goto label_14ace0;
        }
    }
    ctx->pc = 0x14ACD4u;
    // 0x14acd4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x14ACD4u;
    {
        const bool branch_taken_0x14acd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14acd4) {
            ctx->pc = 0x14AD18u;
            goto label_14ad18;
        }
    }
    ctx->pc = 0x14ACDCu;
    // 0x14acdc: 0x0  nop
    ctx->pc = 0x14acdcu;
    // NOP
label_14ace0:
    // 0x14ace0: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x14ace0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x14ace4: 0x3264001f  andi        $a0, $s3, 0x1F
    ctx->pc = 0x14ace4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)31);
    // 0x14ace8: 0x24639190  addiu       $v1, $v1, -0x6E70
    ctx->pc = 0x14ace8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939024));
    // 0x14acec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14acecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14acf0: 0x2402ffe0  addiu       $v0, $zero, -0x20
    ctx->pc = 0x14acf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x14acf4: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x14acf4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14acf8: 0x2621024  and         $v0, $s3, $v0
    ctx->pc = 0x14acf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    // 0x14acfc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x14acfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x14ad00: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14ad00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14ad04: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x14AD04u;
    {
        const bool branch_taken_0x14ad04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AD04u;
        // 0x14ad08: 0x2021021  addu        $v0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ad04) {
            ctx->pc = 0x14AD20u;
            goto label_14ad20;
        }
    }
    ctx->pc = 0x14AD0Cu;
    // 0x14ad0c: 0x0  nop
    ctx->pc = 0x14ad0cu;
    // NOP
label_14ad10:
    // 0x14ad10: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14AD10u;
    {
        const bool branch_taken_0x14ad10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AD10u;
        // 0x14ad14: 0x2111021  addu        $v0, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ad10) {
            ctx->pc = 0x14AD20u;
            goto label_14ad20;
        }
    }
    ctx->pc = 0x14AD18u;
label_14ad18:
    // 0x14ad18: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14ad18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ad1c: 0x0  nop
    ctx->pc = 0x14ad1cu;
    // NOP
label_14ad20:
    // 0x14ad20: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x14ad20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x14ad24: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x14ad24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x14ad28: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x14ad28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x14ad2c: 0x276102a  slt         $v0, $s3, $s6
    ctx->pc = 0x14ad2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x14ad30: 0x1440ffbf  bnez        $v0, . + 4 + (-0x41 << 2)
    ctx->pc = 0x14AD30u;
    {
        const bool branch_taken_0x14ad30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14AD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AD30u;
        // 0x14ad34: 0xa2430003  sb          $v1, 0x3($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ad30) {
            ctx->pc = 0x14AC30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ac30;
        }
    }
    ctx->pc = 0x14AD38u;
label_14ad38:
    // 0x14ad38: 0xc050240  jal         func_140900
    ctx->pc = 0x14AD38u;
    SET_GPR_U32(ctx, 31, 0x14AD40u);
    ctx->pc = 0x14AD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AD38u;
    // 0x14ad3c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140900u, 0x14AD38u, 0x14AD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AD40u;
label_14ad40:
    // 0x14ad40: 0xc050200  jal         func_140800
    ctx->pc = 0x14AD40u;
    SET_GPR_U32(ctx, 31, 0x14AD48u);
    ctx->pc = 0x14AD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AD40u;
    // 0x14ad44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140800u, 0x14AD40u, 0x14AD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AD48u;
label_14ad48:
    // 0x14ad48: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x14ad48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x14ad4c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x14ad4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x14ad50: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x14ad50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14ad54: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x14ad54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14ad58: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14ad58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14ad5c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14ad5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14ad60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14ad60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14ad64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14ad64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14ad68: 0x3e00008  jr          $ra
    ctx->pc = 0x14AD68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14AD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AD68u;
        // 0x14ad6c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14AD68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14AD70u;
}
