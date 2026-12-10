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

// Function: sub_0030AB90
// Address: 0x30ab90 - 0x30ac90
void sub_0030AB90_0x30ab90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030AB90_0x30ab90");
#endif

    switch (ctx->pc) {
        case 0x30abb8u: goto label_30abb8;
        case 0x30ac0cu: goto label_30ac0c;
        case 0x30ac18u: goto label_30ac18;
        case 0x30ac30u: goto label_30ac30;
        case 0x30ac44u: goto label_30ac44;
        case 0x30ac50u: goto label_30ac50;
        case 0x30ac6cu: goto label_30ac6c;
        default: break;
    }

    ctx->pc = 0x30ab90u;

    // 0x30ab90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x30ab90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x30ab94: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x30ab94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x30ab98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x30ab98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x30ab9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30ab9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30aba0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x30aba0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30aba4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x30aba4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30aba8: 0x27a4004f  addiu       $a0, $sp, 0x4F
    ctx->pc = 0x30aba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x30abac: 0x27a5004e  addiu       $a1, $sp, 0x4E
    ctx->pc = 0x30abacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    // 0x30abb0: 0xc0bd8ec  jal         func_2F63B0
    ctx->pc = 0x30ABB0u;
    SET_GPR_U32(ctx, 31, 0x30ABB8u);
    ctx->pc = 0x30ABB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30ABB0u;
    // 0x30abb4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F63B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F63B0u, 0x30ABB0u, 0x30ABB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30ABB8u;
label_30abb8:
    // 0x30abb8: 0x93a4004e  lbu         $a0, 0x4E($sp)
    ctx->pc = 0x30abb8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x30abbc: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x30abbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x30abc0: 0x93a6004f  lbu         $a2, 0x4F($sp)
    ctx->pc = 0x30abc0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x30abc4: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x30abc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x30abc8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30abc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30abcc: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x30abccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x30abd0: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x30abd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x30abd4: 0x61a80  sll         $v1, $a2, 10
    ctx->pc = 0x30abd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 10));
    // 0x30abd8: 0x2234021  addu        $t0, $s1, $v1
    ctx->pc = 0x30abd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x30abdc: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x30abdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x30abe0: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x30abe0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30abe4: 0x663823  subu        $a3, $v1, $a2
    ctx->pc = 0x30abe4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x30abe8: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x30abe8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x30abec: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x30abecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x30abf0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x30abf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x30abf4: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x30abf4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x30abf8: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x30abf8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x30abfc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x30abfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x30ac00: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x30ac00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x30ac04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30ac04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x30ac08: 0x94640046  lhu         $a0, 0x46($v1)
    ctx->pc = 0x30ac08u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 70)));
label_30ac0c:
    // 0x30ac0c: 0x952300c4  lhu         $v1, 0xC4($t1)
    ctx->pc = 0x30ac0cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 196)));
    // 0x30ac10: 0x1064000f  beq         $v1, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x30AC10u;
    {
        const bool branch_taken_0x30ac10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x30ac10) {
            ctx->pc = 0x30AC50u;
            goto label_30ac50;
        }
    }
    ctx->pc = 0x30AC18u;
label_30ac18:
    // 0x30ac18: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30ac18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x30ac1c: 0x28430020  slti        $v1, $v0, 0x20
    ctx->pc = 0x30ac1cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30ac20: 0x25290020  addiu       $t1, $t1, 0x20
    ctx->pc = 0x30ac20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
    // 0x30ac24: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x30AC24u;
    {
        const bool branch_taken_0x30ac24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x30ac24) {
            ctx->pc = 0x30AC0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30ac0c;
        }
    }
    ctx->pc = 0x30AC2Cu;
    // 0x30ac2c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x30ac2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30ac30:
    // 0x30ac30: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x30AC30u;
    {
        const bool branch_taken_0x30ac30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x30ac30) {
            ctx->pc = 0x30AC34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30AC30u;
            // 0x30ac34: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30AC44u;
            goto label_30ac44;
        }
    }
    ctx->pc = 0x30AC38u;
    // 0x30ac38: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x30ac38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x30ac3c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x30AC3Cu;
    {
        const bool branch_taken_0x30ac3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30AC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AC3Cu;
        // 0x30ac40: 0xa6420000  sh          $v0, 0x0($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ac3c) {
            ctx->pc = 0x30AC48u;
            goto label_30ac48;
        }
    }
    ctx->pc = 0x30AC44u;
label_30ac44:
    // 0x30ac44: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x30ac44u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
label_30ac48:
    // 0x30ac48: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x30AC48u;
    {
        const bool branch_taken_0x30ac48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30AC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AC48u;
        // 0x30ac4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ac48) {
            ctx->pc = 0x30AC6Cu;
            goto label_30ac6c;
        }
    }
    ctx->pc = 0x30AC50u;
label_30ac50:
    // 0x30ac50: 0x1080fff1  beqz        $a0, . + 4 + (-0xF << 2)
    ctx->pc = 0x30AC50u;
    {
        const bool branch_taken_0x30ac50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x30ac50) {
            ctx->pc = 0x30AC18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30ac18;
        }
    }
    ctx->pc = 0x30AC58u;
    // 0x30ac58: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x30ac58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x30ac5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x30ac5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30ac60: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x30ac60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x30ac64: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x30AC64u;
    {
        const bool branch_taken_0x30ac64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30AC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AC64u;
        // 0x30ac68: 0x245000c4  addiu       $s0, $v0, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ac64) {
            ctx->pc = 0x30AC30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30ac30;
        }
    }
    ctx->pc = 0x30AC6Cu;
label_30ac6c:
    // 0x30ac6c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x30ac6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30ac70: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30ac70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30ac74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30ac74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30ac78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30ac78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30ac7c: 0x3e00008  jr          $ra
    ctx->pc = 0x30AC7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30AC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AC7Cu;
        // 0x30ac80: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30AC7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30AC84u;
    // 0x30ac84: 0x0  nop
    ctx->pc = 0x30ac84u;
    // NOP
    // 0x30ac88: 0x0  nop
    ctx->pc = 0x30ac88u;
    // NOP
    // 0x30ac8c: 0x0  nop
    ctx->pc = 0x30ac8cu;
    // NOP
    ctx->pc = 0x30ac90u;
}
