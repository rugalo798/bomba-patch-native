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

// Function: sub_0026CC70
// Address: 0x26cc70 - 0x26cd80
void sub_0026CC70_0x26cc70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026CC70_0x26cc70");
#endif

    switch (ctx->pc) {
        case 0x26cca0u: goto label_26cca0;
        case 0x26ccc0u: goto label_26ccc0;
        case 0x26ccd0u: goto label_26ccd0;
        case 0x26cd20u: goto label_26cd20;
        default: break;
    }

    ctx->pc = 0x26cc70u;

    // 0x26cc70: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x26cc70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x26cc74: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x26cc74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x26cc78: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x26cc78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x26cc7c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x26cc7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x26cc80: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x26cc80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x26cc84: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x26cc84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x26cc88: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x26cc88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x26cc8c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x26cc8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x26cc90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x26cc90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x26cc94: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x26cc94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x26cc98: 0xc0a1df8  jal         func_2877E0
    ctx->pc = 0x26CC98u;
    SET_GPR_U32(ctx, 31, 0x26CCA0u);
    ctx->pc = 0x26CC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CC98u;
    // 0x26cc9c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2877E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2877E0u, 0x26CC98u, 0x26CCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CCA0u;
label_26cca0:
    // 0x26cca0: 0x321700ff  andi        $s7, $s0, 0xFF
    ctx->pc = 0x26cca0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x26cca4: 0x3c130057  lui         $s3, 0x57
    ctx->pc = 0x26cca4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)87 << 16));
    // 0x26cca8: 0x3c120057  lui         $s2, 0x57
    ctx->pc = 0x26cca8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)87 << 16));
    // 0x26ccac: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x26ccacu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x26ccb0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x26ccb0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ccb4: 0x26731490  addiu       $s3, $s3, 0x1490
    ctx->pc = 0x26ccb4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 5264));
    // 0x26ccb8: 0x26522380  addiu       $s2, $s2, 0x2380
    ctx->pc = 0x26ccb8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 9088));
    // 0x26ccbc: 0x26f6ffff  addiu       $s6, $s7, -0x1
    ctx->pc = 0x26ccbcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
label_26ccc0:
    // 0x26ccc0: 0x11082a  slt         $at, $zero, $s1
    ctx->pc = 0x26ccc0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x26ccc4: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x26CCC4u;
    {
        const bool branch_taken_0x26ccc4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x26CCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CCC4u;
        // 0x26ccc8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ccc4) {
            ctx->pc = 0x26CD38u;
            goto label_26cd38;
        }
    }
    ctx->pc = 0x26CCCCu;
    // 0x26cccc: 0x0  nop
    ctx->pc = 0x26ccccu;
    // NOP
label_26ccd0:
    // 0x26ccd0: 0x2741821  addu        $v1, $s3, $s4
    ctx->pc = 0x26ccd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
    // 0x26ccd4: 0x90640007  lbu         $a0, 0x7($v1)
    ctx->pc = 0x26ccd4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x26ccd8: 0x17082a  slt         $at, $zero, $s7
    ctx->pc = 0x26ccd8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x26ccdc: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x26ccdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x26cce0: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x26cce0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26cce4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x26cce4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x26cce8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x26cce8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26ccec: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x26ccecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x26ccf0: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x26ccf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x26ccf4: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x26CCF4u;
    {
        const bool branch_taken_0x26ccf4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x26CCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CCF4u;
        // 0x26ccf8: 0x246300f0  addiu       $v1, $v1, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ccf4) {
            ctx->pc = 0x26CD28u;
            goto label_26cd28;
        }
    }
    ctx->pc = 0x26CCFCu;
    // 0x26ccfc: 0x8c640024  lw          $a0, 0x24($v1)
    ctx->pc = 0x26ccfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x26cd00: 0x24700024  addiu       $s0, $v1, 0x24
    ctx->pc = 0x26cd00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
    // 0x26cd04: 0x8c630020  lw          $v1, 0x20($v1)
    ctx->pc = 0x26cd04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x26cd08: 0x83082b  sltu        $at, $a0, $v1
    ctx->pc = 0x26cd08u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x26cd0c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x26CD0Cu;
    {
        const bool branch_taken_0x26cd0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26cd0c) {
            ctx->pc = 0x26CD28u;
            goto label_26cd28;
        }
    }
    ctx->pc = 0x26CD14u;
    // 0x26cd14: 0x32c400ff  andi        $a0, $s6, 0xFF
    ctx->pc = 0x26cd14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x26cd18: 0xc25d31c  jal         func_974C70
    ctx->pc = 0x26CD18u;
    SET_GPR_U32(ctx, 31, 0x26CD20u);
    ctx->pc = 0x26CD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CD18u;
    // 0x26cd1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x974C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x974C70u, 0x26CD18u, 0x26CD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CD20u;
label_26cd20:
    // 0x26cd20: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x26cd20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x26cd24: 0x0  nop
    ctx->pc = 0x26cd24u;
    // NOP
label_26cd28:
    // 0x26cd28: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x26cd28u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x26cd2c: 0x291182a  slt         $v1, $s4, $s1
    ctx->pc = 0x26cd2cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x26cd30: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x26CD30u;
    {
        const bool branch_taken_0x26cd30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x26cd30) {
            ctx->pc = 0x26CCD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26ccd0;
        }
    }
    ctx->pc = 0x26CD38u;
label_26cd38:
    // 0x26cd38: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x26cd38u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x26cd3c: 0x2aa30002  slti        $v1, $s5, 0x2
    ctx->pc = 0x26cd3cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x26cd40: 0x2673008b  addiu       $s3, $s3, 0x8B
    ctx->pc = 0x26cd40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 139));
    // 0x26cd44: 0x1460ffde  bnez        $v1, . + 4 + (-0x22 << 2)
    ctx->pc = 0x26CD44u;
    {
        const bool branch_taken_0x26cd44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x26CD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CD44u;
        // 0x26cd48: 0x26526900  addiu       $s2, $s2, 0x6900 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 26880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cd44) {
            ctx->pc = 0x26CCC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26ccc0;
        }
    }
    ctx->pc = 0x26CD4Cu;
    // 0x26cd4c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x26cd4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x26cd50: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x26cd50u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x26cd54: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x26cd54u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26cd58: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x26cd58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26cd5c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x26cd5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26cd60: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x26cd60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26cd64: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x26cd64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26cd68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x26cd68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26cd6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x26cd6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26cd70: 0x3e00008  jr          $ra
    ctx->pc = 0x26CD70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26CD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CD70u;
        // 0x26cd74: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CD70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CD78u;
    // 0x26cd78: 0x0  nop
    ctx->pc = 0x26cd78u;
    // NOP
    // 0x26cd7c: 0x0  nop
    ctx->pc = 0x26cd7cu;
    // NOP
    ctx->pc = 0x26cd80u;
}
