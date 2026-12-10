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

// Function: sub_002ACBE0
// Address: 0x2acbe0 - 0x2acc90
void sub_002ACBE0_0x2acbe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ACBE0_0x2acbe0");
#endif

    switch (ctx->pc) {
        case 0x2acc00u: goto label_2acc00;
        case 0x2acc2cu: goto label_2acc2c;
        case 0x2acc40u: goto label_2acc40;
        case 0x2acc4cu: goto label_2acc4c;
        case 0x2acc54u: goto label_2acc54;
        case 0x2acc5cu: goto label_2acc5c;
        case 0x2acc70u: goto label_2acc70;
        default: break;
    }

    ctx->pc = 0x2acbe0u;

    // 0x2acbe0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2acbe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2acbe4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2acbe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2acbe8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2acbe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2acbec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2acbecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2acbf0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2acbf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2acbf4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2acbf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acbf8: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2ACBF8u;
    SET_GPR_U32(ctx, 31, 0x2ACC00u);
    ctx->pc = 0x2ACBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACBF8u;
    // 0x2acbfc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2ACBF8u, 0x2ACC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACC00u;
label_2acc00:
    // 0x2acc00: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2acc00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2acc04: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x2acc04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x2acc08: 0x50620012  beql        $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2ACC08u;
    {
        const bool branch_taken_0x2acc08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2acc08) {
            ctx->pc = 0x2ACC0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ACC08u;
            // 0x2acc0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ACC54u;
            goto label_2acc54;
        }
    }
    ctx->pc = 0x2ACC10u;
    // 0x2acc10: 0x2462fff9  addiu       $v0, $v1, -0x7
    ctx->pc = 0x2acc10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967289));
    // 0x2acc14: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2acc14u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2acc18: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x2ACC18u;
    {
        const bool branch_taken_0x2acc18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2acc18) {
            ctx->pc = 0x2ACC4Cu;
            goto label_2acc4c;
        }
    }
    ctx->pc = 0x2ACC20u;
    // 0x2acc20: 0x9392a010  lbu         $s2, -0x5FF0($gp)
    ctx->pc = 0x2acc20u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2acc24: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2ACC24u;
    SET_GPR_U32(ctx, 31, 0x2ACC2Cu);
    ctx->pc = 0x2ACC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACC24u;
    // 0x2acc28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2ACC24u, 0x2ACC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACC2Cu;
label_2acc2c:
    // 0x2acc2c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2acc2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2acc30: 0x16420006  bne         $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2ACC30u;
    {
        const bool branch_taken_0x2acc30 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x2acc30) {
            ctx->pc = 0x2ACC4Cu;
            goto label_2acc4c;
        }
    }
    ctx->pc = 0x2ACC38u;
    // 0x2acc38: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2ACC38u;
    SET_GPR_U32(ctx, 31, 0x2ACC40u);
    ctx->pc = 0x2ACC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACC38u;
    // 0x2acc3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2ACC38u, 0x2ACC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACC40u;
label_2acc40:
    // 0x2acc40: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x2acc40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2acc44: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x2acc44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x2acc48: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x2acc48u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2acc4c:
    // 0x2acc4c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2ACC4Cu;
    {
        const bool branch_taken_0x2acc4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACC4Cu;
        // 0x2acc50: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acc4c) {
            ctx->pc = 0x2ACC70u;
            goto label_2acc70;
        }
    }
    ctx->pc = 0x2ACC54u;
label_2acc54:
    // 0x2acc54: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2ACC54u;
    SET_GPR_U32(ctx, 31, 0x2ACC5Cu);
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2ACC54u, 0x2ACC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACC5Cu;
label_2acc5c:
    // 0x2acc5c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2acc5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2acc60: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2acc60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2acc64: 0x438026  xor         $s0, $v0, $v1
    ctx->pc = 0x2acc64u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2acc68: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x2ACC68u;
    {
        const bool branch_taken_0x2acc68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACC68u;
        // 0x2acc6c: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acc68) {
            ctx->pc = 0x2ACC4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2acc4c;
        }
    }
    ctx->pc = 0x2ACC70u;
label_2acc70:
    // 0x2acc70: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2acc70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2acc74: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2acc74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2acc78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2acc78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2acc7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2acc7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2acc80: 0x3e00008  jr          $ra
    ctx->pc = 0x2ACC80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ACC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACC80u;
        // 0x2acc84: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ACC80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ACC88u;
    // 0x2acc88: 0x0  nop
    ctx->pc = 0x2acc88u;
    // NOP
    // 0x2acc8c: 0x0  nop
    ctx->pc = 0x2acc8cu;
    // NOP
    ctx->pc = 0x2acc90u;
}
