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

// Function: sub_001B7DB0
// Address: 0x1b7db0 - 0x1b7eb0
void sub_001B7DB0_0x1b7db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7DB0_0x1b7db0");
#endif

    switch (ctx->pc) {
        case 0x1b7df4u: goto label_1b7df4;
        case 0x1b7e28u: goto label_1b7e28;
        case 0x1b7e40u: goto label_1b7e40;
        case 0x1b7e78u: goto label_1b7e78;
        case 0x1b7e80u: goto label_1b7e80;
        default: break;
    }

    ctx->pc = 0x1b7db0u;

    // 0x1b7db0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1b7db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1b7db4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1b7db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1b7db8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1b7db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1b7dbc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1b7dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1b7dc0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1b7dc0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7dc4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b7dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b7dc8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1b7dc8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7dcc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b7dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b7dd0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1b7dd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7dd4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b7dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b7dd8: 0x12a00017  beqz        $s5, . + 4 + (0x17 << 2)
    ctx->pc = 0x1B7DD8u;
    {
        const bool branch_taken_0x1b7dd8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7DD8u;
        // 0x1b7ddc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7dd8) {
            ctx->pc = 0x1B7E38u;
            goto label_1b7e38;
        }
    }
    ctx->pc = 0x1B7DE0u;
    // 0x1b7de0: 0x8eb00000  lw          $s0, 0x0($s5)
    ctx->pc = 0x1b7de0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1b7de4: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x1b7de4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1b7de8: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B7DE8u;
    {
        const bool branch_taken_0x1b7de8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7DE8u;
        // 0x1b7dec: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7de8) {
            ctx->pc = 0x1B7E38u;
            goto label_1b7e38;
        }
    }
    ctx->pc = 0x1B7DF0u;
    // 0x1b7df0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b7df0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b7df4:
    // 0x1b7df4: 0x6800012  bltz        $s4, . + 4 + (0x12 << 2)
    ctx->pc = 0x1B7DF4u;
    {
        const bool branch_taken_0x1b7df4 = (GPR_S64(ctx, 20) < 0);
        if (branch_taken_0x1b7df4) {
            ctx->pc = 0x1B7E40u;
            goto label_1b7e40;
        }
    }
    ctx->pc = 0x1B7DFCu;
    // 0x1b7dfc: 0x3c032aaa  lui         $v1, 0x2AAA
    ctx->pc = 0x1b7dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10922 << 16));
    // 0x1b7e00: 0x3463aaab  ori         $v1, $v1, 0xAAAB
    ctx->pc = 0x1b7e00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43691);
    // 0x1b7e04: 0x720018  mult        $zero, $v1, $s2
    ctx->pc = 0x1b7e04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1b7e08: 0x1227c2  srl         $a0, $s2, 31
    ctx->pc = 0x1b7e08u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 18), 31));
    // 0x1b7e0c: 0x0  nop
    ctx->pc = 0x1b7e0cu;
    // NOP
    // 0x1b7e10: 0x1810  mfhi        $v1
    ctx->pc = 0x1b7e10u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1b7e14: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x1b7e14u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x1b7e18: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b7e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b7e1c: 0x10740008  beq         $v1, $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B7E1Cu;
    {
        const bool branch_taken_0x1b7e1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        if (branch_taken_0x1b7e1c) {
            ctx->pc = 0x1B7E40u;
            goto label_1b7e40;
        }
    }
    ctx->pc = 0x1B7E24u;
    // 0x1b7e24: 0x0  nop
    ctx->pc = 0x1b7e24u;
    // NOP
label_1b7e28:
    // 0x1b7e28: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1b7e28u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1b7e2c: 0x250182a  slt         $v1, $s2, $s0
    ctx->pc = 0x1b7e2cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1b7e30: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1B7E30u;
    {
        const bool branch_taken_0x1b7e30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7E30u;
        // 0x1b7e34: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7e30) {
            ctx->pc = 0x1B7DF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b7df4;
        }
    }
    ctx->pc = 0x1B7E38u;
label_1b7e38:
    // 0x1b7e38: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1B7E38u;
    {
        const bool branch_taken_0x1b7e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7e38) {
            ctx->pc = 0x1B7E80u;
            goto label_1b7e80;
        }
    }
    ctx->pc = 0x1B7E40u;
label_1b7e40:
    // 0x1b7e40: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x1b7e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1b7e44: 0x243001a  div         $zero, $s2, $v1
    ctx->pc = 0x1b7e44u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 18);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1b7e48: 0x2010  mfhi        $a0
    ctx->pc = 0x1b7e48u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1b7e4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b7e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b7e50: 0x831804  sllv        $v1, $v1, $a0
    ctx->pc = 0x1b7e50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
    // 0x1b7e54: 0x2631824  and         $v1, $s3, $v1
    ctx->pc = 0x1b7e54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & GPR_U64(ctx, 3));
    // 0x1b7e58: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x1B7E58u;
    {
        const bool branch_taken_0x1b7e58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b7e58) {
            ctx->pc = 0x1B7E28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b7e28;
        }
    }
    ctx->pc = 0x1B7E60u;
    // 0x1b7e60: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x1b7e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1b7e64: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1b7e64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1b7e68: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1b7e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1b7e6c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b7e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b7e70: 0xc06d274  jal         func_1B49D0
    ctx->pc = 0x1B7E70u;
    SET_GPR_U32(ctx, 31, 0x1B7E78u);
    ctx->pc = 0x1B7E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7E70u;
    // 0x1b7e74: 0x24a55de0  addiu       $a1, $a1, 0x5DE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B49D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B49D0u, 0x1B7E70u, 0x1B7E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7E78u;
label_1b7e78:
    // 0x1b7e78: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1B7E78u;
    {
        const bool branch_taken_0x1b7e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7e78) {
            ctx->pc = 0x1B7E28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b7e28;
        }
    }
    ctx->pc = 0x1B7E80u;
label_1b7e80:
    // 0x1b7e80: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1b7e80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b7e84: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1b7e84u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b7e88: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1b7e88u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b7e8c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b7e8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b7e90: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b7e90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b7e94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b7e94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b7e98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b7e98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b7e9c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7E9Cu;
        // 0x1b7ea0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7E9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7EA4u;
    // 0x1b7ea4: 0x0  nop
    ctx->pc = 0x1b7ea4u;
    // NOP
    // 0x1b7ea8: 0x0  nop
    ctx->pc = 0x1b7ea8u;
    // NOP
    // 0x1b7eac: 0x0  nop
    ctx->pc = 0x1b7eacu;
    // NOP
    ctx->pc = 0x1b7eb0u;
}
