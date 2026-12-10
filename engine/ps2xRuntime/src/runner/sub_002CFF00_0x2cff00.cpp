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

// Function: sub_002CFF00
// Address: 0x2cff00 - 0x2cffb0
void sub_002CFF00_0x2cff00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CFF00_0x2cff00");
#endif

    switch (ctx->pc) {
        case 0x2cff3cu: goto label_2cff3c;
        case 0x2cff78u: goto label_2cff78;
        default: break;
    }

    ctx->pc = 0x2cff00u;

    // 0x2cff00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2cff00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2cff04: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2cff04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2cff08: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2cff08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2cff0c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2cff0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2cff10: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2cff10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2cff14: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2cff14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cff18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cff18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cff1c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2cff1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2cff20: 0x90840014  lbu         $a0, 0x14($a0)
    ctx->pc = 0x2cff20u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x2cff24: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x2CFF24u;
    {
        const bool branch_taken_0x2cff24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2cff24) {
            ctx->pc = 0x2CFF8Cu;
            goto label_2cff8c;
        }
    }
    ctx->pc = 0x2CFF2Cu;
    // 0x2cff2c: 0xa2650014  sb          $a1, 0x14($s3)
    ctx->pc = 0x2cff2cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 20), (uint8_t)GPR_U32(ctx, 5));
    // 0x2cff30: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2cff30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cff34: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x2cff34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cff38: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x2cff38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2cff3c:
    // 0x2cff3c: 0x1260000e  beqz        $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x2CFF3Cu;
    {
        const bool branch_taken_0x2cff3c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFF3Cu;
        // 0x2cff40: 0x8e250030  lw          $a1, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cff3c) {
            ctx->pc = 0x2CFF78u;
            goto label_2cff78;
        }
    }
    ctx->pc = 0x2CFF44u;
    // 0x2cff44: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x2cff44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2cff48: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2cff48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cff4c: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2cff4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2cff50: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CFF50u;
    {
        const bool branch_taken_0x2cff50 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2cff50) {
            ctx->pc = 0x2CFF68u;
            goto label_2cff68;
        }
    }
    ctx->pc = 0x2CFF58u;
    // 0x2cff58: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2cff58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cff5c: 0x12430006  beq         $s2, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CFF5Cu;
    {
        const bool branch_taken_0x2cff5c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x2cff5c) {
            ctx->pc = 0x2CFF78u;
            goto label_2cff78;
        }
    }
    ctx->pc = 0x2CFF64u;
    // 0x2cff64: 0x0  nop
    ctx->pc = 0x2cff64u;
    // NOP
label_2cff68:
    // 0x2cff68: 0xae050030  sw          $a1, 0x30($s0)
    ctx->pc = 0x2cff68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 5));
    // 0x2cff6c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2cff6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cff70: 0xc0b4030  jal         func_2D00C0
    ctx->pc = 0x2CFF70u;
    SET_GPR_U32(ctx, 31, 0x2CFF78u);
    ctx->pc = 0x2CFF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFF70u;
    // 0x2cff74: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D00C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D00C0u, 0x2CFF70u, 0x2CFF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFF78u;
label_2cff78:
    // 0x2cff78: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2cff78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2cff7c: 0x2a430002  slti        $v1, $s2, 0x2
    ctx->pc = 0x2cff7cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2cff80: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x2cff80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x2cff84: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x2CFF84u;
    {
        const bool branch_taken_0x2cff84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CFF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFF84u;
        // 0x2cff88: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cff84) {
            ctx->pc = 0x2CFF3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cff3c;
        }
    }
    ctx->pc = 0x2CFF8Cu;
label_2cff8c:
    // 0x2cff8c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2cff8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2cff90: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2cff90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cff94: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2cff94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cff98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cff98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cff9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cff9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cffa0: 0x3e00008  jr          $ra
    ctx->pc = 0x2CFFA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CFFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFFA0u;
        // 0x2cffa4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CFFA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CFFA8u;
    // 0x2cffa8: 0x0  nop
    ctx->pc = 0x2cffa8u;
    // NOP
    // 0x2cffac: 0x0  nop
    ctx->pc = 0x2cffacu;
    // NOP
    ctx->pc = 0x2cffb0u;
}
