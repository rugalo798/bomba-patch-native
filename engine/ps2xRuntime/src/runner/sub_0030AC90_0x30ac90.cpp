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

// Function: sub_0030AC90
// Address: 0x30ac90 - 0x30ad90
void sub_0030AC90_0x30ac90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030AC90_0x30ac90");
#endif

    switch (ctx->pc) {
        case 0x30acb8u: goto label_30acb8;
        case 0x30ad0cu: goto label_30ad0c;
        case 0x30ad18u: goto label_30ad18;
        case 0x30ad30u: goto label_30ad30;
        case 0x30ad44u: goto label_30ad44;
        case 0x30ad50u: goto label_30ad50;
        case 0x30ad6cu: goto label_30ad6c;
        default: break;
    }

    ctx->pc = 0x30ac90u;

    // 0x30ac90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x30ac90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x30ac94: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x30ac94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x30ac98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x30ac98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x30ac9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30ac9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30aca0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x30aca0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30aca4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x30aca4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30aca8: 0x27a4004f  addiu       $a0, $sp, 0x4F
    ctx->pc = 0x30aca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x30acac: 0x27a5004e  addiu       $a1, $sp, 0x4E
    ctx->pc = 0x30acacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    // 0x30acb0: 0xc0bd8ec  jal         func_2F63B0
    ctx->pc = 0x30ACB0u;
    SET_GPR_U32(ctx, 31, 0x30ACB8u);
    ctx->pc = 0x30ACB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30ACB0u;
    // 0x30acb4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F63B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F63B0u, 0x30ACB0u, 0x30ACB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30ACB8u;
label_30acb8:
    // 0x30acb8: 0x93a4004e  lbu         $a0, 0x4E($sp)
    ctx->pc = 0x30acb8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x30acbc: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x30acbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x30acc0: 0x93a6004f  lbu         $a2, 0x4F($sp)
    ctx->pc = 0x30acc0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x30acc4: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x30acc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x30acc8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30acc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30accc: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x30acccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x30acd0: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x30acd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x30acd4: 0x61a80  sll         $v1, $a2, 10
    ctx->pc = 0x30acd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 10));
    // 0x30acd8: 0x2234021  addu        $t0, $s1, $v1
    ctx->pc = 0x30acd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x30acdc: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x30acdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x30ace0: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x30ace0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ace4: 0x663823  subu        $a3, $v1, $a2
    ctx->pc = 0x30ace4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x30ace8: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x30ace8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x30acec: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x30acecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x30acf0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x30acf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x30acf4: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x30acf4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x30acf8: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x30acf8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x30acfc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x30acfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x30ad00: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x30ad00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x30ad04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30ad04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x30ad08: 0x94640046  lhu         $a0, 0x46($v1)
    ctx->pc = 0x30ad08u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 70)));
label_30ad0c:
    // 0x30ad0c: 0x952300c4  lhu         $v1, 0xC4($t1)
    ctx->pc = 0x30ad0cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 196)));
    // 0x30ad10: 0x1064000f  beq         $v1, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x30AD10u;
    {
        const bool branch_taken_0x30ad10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x30ad10) {
            ctx->pc = 0x30AD50u;
            goto label_30ad50;
        }
    }
    ctx->pc = 0x30AD18u;
label_30ad18:
    // 0x30ad18: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30ad18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x30ad1c: 0x28430020  slti        $v1, $v0, 0x20
    ctx->pc = 0x30ad1cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30ad20: 0x25290020  addiu       $t1, $t1, 0x20
    ctx->pc = 0x30ad20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
    // 0x30ad24: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x30AD24u;
    {
        const bool branch_taken_0x30ad24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x30ad24) {
            ctx->pc = 0x30AD0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30ad0c;
        }
    }
    ctx->pc = 0x30AD2Cu;
    // 0x30ad2c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x30ad2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30ad30:
    // 0x30ad30: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x30AD30u;
    {
        const bool branch_taken_0x30ad30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x30ad30) {
            ctx->pc = 0x30AD34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30AD30u;
            // 0x30ad34: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30AD44u;
            goto label_30ad44;
        }
    }
    ctx->pc = 0x30AD38u;
    // 0x30ad38: 0x8602000e  lh          $v0, 0xE($s0)
    ctx->pc = 0x30ad38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x30ad3c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x30AD3Cu;
    {
        const bool branch_taken_0x30ad3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30AD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AD3Cu;
        // 0x30ad40: 0xa6420000  sh          $v0, 0x0($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ad3c) {
            ctx->pc = 0x30AD48u;
            goto label_30ad48;
        }
    }
    ctx->pc = 0x30AD44u;
label_30ad44:
    // 0x30ad44: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x30ad44u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
label_30ad48:
    // 0x30ad48: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x30AD48u;
    {
        const bool branch_taken_0x30ad48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30AD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AD48u;
        // 0x30ad4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ad48) {
            ctx->pc = 0x30AD6Cu;
            goto label_30ad6c;
        }
    }
    ctx->pc = 0x30AD50u;
label_30ad50:
    // 0x30ad50: 0x1080fff1  beqz        $a0, . + 4 + (-0xF << 2)
    ctx->pc = 0x30AD50u;
    {
        const bool branch_taken_0x30ad50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x30ad50) {
            ctx->pc = 0x30AD18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30ad18;
        }
    }
    ctx->pc = 0x30AD58u;
    // 0x30ad58: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x30ad58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x30ad5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x30ad5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30ad60: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x30ad60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x30ad64: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x30AD64u;
    {
        const bool branch_taken_0x30ad64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30AD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AD64u;
        // 0x30ad68: 0x245000c4  addiu       $s0, $v0, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ad64) {
            ctx->pc = 0x30AD30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30ad30;
        }
    }
    ctx->pc = 0x30AD6Cu;
label_30ad6c:
    // 0x30ad6c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x30ad6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30ad70: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30ad70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30ad74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30ad74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30ad78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30ad78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30ad7c: 0x3e00008  jr          $ra
    ctx->pc = 0x30AD7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30AD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30AD7Cu;
        // 0x30ad80: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30AD7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30AD84u;
    // 0x30ad84: 0x0  nop
    ctx->pc = 0x30ad84u;
    // NOP
    // 0x30ad88: 0x0  nop
    ctx->pc = 0x30ad88u;
    // NOP
    // 0x30ad8c: 0x0  nop
    ctx->pc = 0x30ad8cu;
    // NOP
    ctx->pc = 0x30ad90u;
}
