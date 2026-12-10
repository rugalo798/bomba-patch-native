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

// Function: sub_001D4F80
// Address: 0x1d4f80 - 0x1d5090
void sub_001D4F80_0x1d4f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4F80_0x1d4f80");
#endif

    switch (ctx->pc) {
        case 0x1d4fb8u: goto label_1d4fb8;
        case 0x1d4fd4u: goto label_1d4fd4;
        case 0x1d5004u: goto label_1d5004;
        case 0x1d5014u: goto label_1d5014;
        case 0x1d5018u: goto label_1d5018;
        case 0x1d504cu: goto label_1d504c;
        case 0x1d5068u: goto label_1d5068;
        default: break;
    }

    ctx->pc = 0x1d4f80u;

    // 0x1d4f80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1d4f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1d4f84: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1d4f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1d4f88: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d4f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d4f8c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d4f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d4f90: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1d4f90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4f94: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d4f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d4f98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d4f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d4f9c: 0x8c830058  lw          $v1, 0x58($a0)
    ctx->pc = 0x1d4f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x1d4fa0: 0x94820040  lhu         $v0, 0x40($a0)
    ctx->pc = 0x1d4fa0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x1d4fa4: 0x8c72001c  lw          $s2, 0x1C($v1)
    ctx->pc = 0x1d4fa4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x1d4fa8: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d4fa8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d4fac: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D4FACu;
    {
        const bool branch_taken_0x1d4fac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4FACu;
        // 0x1d4fb0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4fac) {
            ctx->pc = 0x1D4FF8u;
            goto label_1d4ff8;
        }
    }
    ctx->pc = 0x1D4FB4u;
    // 0x1d4fb4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d4fb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d4fb8:
    // 0x1d4fb8: 0x8e62003c  lw          $v0, 0x3C($s3)
    ctx->pc = 0x1d4fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x1d4fbc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1d4fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1d4fc0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d4fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d4fc4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d4fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d4fc8: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x1d4fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1d4fcc: 0xc04d034  jal         func_1340D0
    ctx->pc = 0x1D4FCCu;
    SET_GPR_U32(ctx, 31, 0x1D4FD4u);
    ctx->pc = 0x1D4FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4FCCu;
    // 0x1d4fd0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1340D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1340D0u, 0x1D4FCCu, 0x1D4FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4FD4u;
label_1d4fd4:
    // 0x1d4fd4: 0x8e63003c  lw          $v1, 0x3C($s3)
    ctx->pc = 0x1d4fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x1d4fd8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1d4fd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1d4fdc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1d4fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1d4fe0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1d4fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d4fe4: 0xfc620008  sd          $v0, 0x8($v1)
    ctx->pc = 0x1d4fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 2));
    // 0x1d4fe8: 0x96620040  lhu         $v0, 0x40($s3)
    ctx->pc = 0x1d4fe8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1d4fec: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1d4fecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d4ff0: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1D4FF0u;
    {
        const bool branch_taken_0x1d4ff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D4FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4FF0u;
        // 0x1d4ff4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4ff0) {
            ctx->pc = 0x1D4FB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4fb8;
        }
    }
    ctx->pc = 0x1D4FF8u;
label_1d4ff8:
    // 0x1d4ff8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d4ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4ffc: 0xc040d4e  jal         func_103538
    ctx->pc = 0x1D4FFCu;
    SET_GPR_U32(ctx, 31, 0x1D5004u);
    ctx->pc = 0x1D5000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4FFCu;
    // 0x1d5000: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103538u, 0x1D4FFCu, 0x1D5004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5004u;
label_1d5004:
    // 0x1d5004: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d5004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d5008: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d5008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d500c: 0xc077210  jal         func_1DC840
    ctx->pc = 0x1D500Cu;
    SET_GPR_U32(ctx, 31, 0x1D5014u);
    ctx->pc = 0x1D5010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D500Cu;
    // 0x1d5010: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC840u, 0x1D500Cu, 0x1D5014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5014u;
label_1d5014:
    // 0x1d5014: 0x8e700008  lw          $s0, 0x8($s3)
    ctx->pc = 0x1d5014u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_1d5018:
    // 0x1d5018: 0x92020093  lbu         $v0, 0x93($s0)
    ctx->pc = 0x1d5018u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 147)));
    // 0x1d501c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D501Cu;
    {
        const bool branch_taken_0x1d501c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d501c) {
            ctx->pc = 0x1D5050u;
            goto label_1d5050;
        }
    }
    ctx->pc = 0x1D5024u;
    // 0x1d5024: 0x8e0300a0  lw          $v1, 0xA0($s0)
    ctx->pc = 0x1d5024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
    // 0x1d5028: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1d5028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1d502c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D502Cu;
    {
        const bool branch_taken_0x1d502c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d502c) {
            ctx->pc = 0x1D5050u;
            goto label_1d5050;
        }
    }
    ctx->pc = 0x1D5034u;
    // 0x1d5034: 0x920200a6  lbu         $v0, 0xA6($s0)
    ctx->pc = 0x1d5034u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 166)));
    // 0x1d5038: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D5038u;
    {
        const bool branch_taken_0x1d5038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5038) {
            ctx->pc = 0x1D5050u;
            goto label_1d5050;
        }
    }
    ctx->pc = 0x1D5040u;
    // 0x1d5040: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d5040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5044: 0xc075424  jal         func_1D5090
    ctx->pc = 0x1D5044u;
    SET_GPR_U32(ctx, 31, 0x1D504Cu);
    ctx->pc = 0x1D5048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5044u;
    // 0x1d5048: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5090u, 0x1D5044u, 0x1D504Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D504Cu;
label_1d504c:
    // 0x1d504c: 0x0  nop
    ctx->pc = 0x1d504cu;
    // NOP
label_1d5050:
    // 0x1d5050: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x1d5050u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d5054: 0x1600fff0  bnez        $s0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1D5054u;
    {
        const bool branch_taken_0x1d5054 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d5054) {
            ctx->pc = 0x1D5018u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d5018;
        }
    }
    ctx->pc = 0x1D505Cu;
    // 0x1d505c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d505cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5060: 0xc0771fc  jal         func_1DC7F0
    ctx->pc = 0x1D5060u;
    SET_GPR_U32(ctx, 31, 0x1D5068u);
    ctx->pc = 0x1D5064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5060u;
    // 0x1d5064: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC7F0u, 0x1D5060u, 0x1D5068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5068u;
label_1d5068:
    // 0x1d5068: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1d5068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d506c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d506cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d5070: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d5070u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d5074: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d5074u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d5078: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d5078u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d507c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D507Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D5080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D507Cu;
        // 0x1d5080: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D507Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5084u;
    // 0x1d5084: 0x0  nop
    ctx->pc = 0x1d5084u;
    // NOP
    // 0x1d5088: 0x0  nop
    ctx->pc = 0x1d5088u;
    // NOP
    // 0x1d508c: 0x0  nop
    ctx->pc = 0x1d508cu;
    // NOP
    ctx->pc = 0x1d5090u;
}
