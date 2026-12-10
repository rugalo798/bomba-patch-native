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

// Function: sub_0033EB30
// Address: 0x33eb30 - 0x33eec0
void sub_0033EB30_0x33eb30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033EB30_0x33eb30");
#endif

    switch (ctx->pc) {
        case 0x33eb70u: goto label_33eb70;
        case 0x33eb98u: goto label_33eb98;
        case 0x33eba8u: goto label_33eba8;
        case 0x33ebc8u: goto label_33ebc8;
        case 0x33ebd4u: goto label_33ebd4;
        case 0x33ebecu: goto label_33ebec;
        case 0x33ebf4u: goto label_33ebf4;
        case 0x33ec08u: goto label_33ec08;
        case 0x33ec3cu: goto label_33ec3c;
        case 0x33ec54u: goto label_33ec54;
        case 0x33ec78u: goto label_33ec78;
        case 0x33ec90u: goto label_33ec90;
        case 0x33ec98u: goto label_33ec98;
        case 0x33ecb8u: goto label_33ecb8;
        case 0x33ecc4u: goto label_33ecc4;
        case 0x33ecdcu: goto label_33ecdc;
        case 0x33ed00u: goto label_33ed00;
        case 0x33ed18u: goto label_33ed18;
        case 0x33ed3cu: goto label_33ed3c;
        case 0x33ed54u: goto label_33ed54;
        case 0x33ed74u: goto label_33ed74;
        case 0x33ed80u: goto label_33ed80;
        case 0x33ed9cu: goto label_33ed9c;
        case 0x33ee08u: goto label_33ee08;
        case 0x33ee30u: goto label_33ee30;
        case 0x33ee54u: goto label_33ee54;
        case 0x33ee6cu: goto label_33ee6c;
        case 0x33ee78u: goto label_33ee78;
        case 0x33ee98u: goto label_33ee98;
        default: break;
    }

    ctx->pc = 0x33eb30u;

    // 0x33eb30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x33eb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x33eb34: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33eb34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33eb38: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x33eb38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x33eb3c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33eb3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x33eb40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33eb40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x33eb44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33eb44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x33eb48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33eb48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x33eb4c: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33eb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33eb50: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33eb50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33eb54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33eb54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33eb58: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x33eb58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33eb5c: 0x90620274  lbu         $v0, 0x274($v1)
    ctx->pc = 0x33eb5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 628)));
    // 0x33eb60: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x33eb60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x33eb64: 0x54400021  bnel        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x33EB64u;
    {
        const bool branch_taken_0x33eb64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33eb64) {
            ctx->pc = 0x33EB68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33EB64u;
            // 0x33eb68: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33EBECu;
            goto label_33ebec;
        }
    }
    ctx->pc = 0x33EB6Cu;
    // 0x33eb6c: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33eb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
label_33eb70:
    // 0x33eb70: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33eb70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33eb74: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33eb74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33eb78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33eb78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33eb7c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x33eb7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33eb80: 0x90620274  lbu         $v0, 0x274($v1)
    ctx->pc = 0x33eb80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 628)));
    // 0x33eb84: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x33eb84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x33eb88: 0x10400072  beqz        $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x33EB88u;
    {
        const bool branch_taken_0x33eb88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33eb88) {
            ctx->pc = 0x33ED54u;
            goto label_33ed54;
        }
    }
    ctx->pc = 0x33EB90u;
    // 0x33eb90: 0xc0b8e3c  jal         func_2E38F0
    ctx->pc = 0x33EB90u;
    SET_GPR_U32(ctx, 31, 0x33EB98u);
    ctx->pc = 0x33EB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EB90u;
    // 0x33eb94: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E38F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E38F0u, 0x33EB90u, 0x33EB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EB98u;
label_33eb98:
    // 0x33eb98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x33eb98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33eb9c: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x33eb9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33eba0: 0x1020004e  beqz        $at, . + 4 + (0x4E << 2)
    ctx->pc = 0x33EBA0u;
    {
        const bool branch_taken_0x33eba0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x33EBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EBA0u;
        // 0x33eba4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33eba0) {
            ctx->pc = 0x33ECDCu;
            goto label_33ecdc;
        }
    }
    ctx->pc = 0x33EBA8u;
label_33eba8:
    // 0x33eba8: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33eba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33ebac: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33ebacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33ebb0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33ebb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33ebb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33ebb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33ebb8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33ebb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33ebbc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x33ebbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33ebc0: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33EBC0u;
    SET_GPR_U32(ctx, 31, 0x33EBC8u);
    ctx->pc = 0x33EBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EBC0u;
    // 0x33ebc4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33EBC0u, 0x33EBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EBC8u;
label_33ebc8:
    // 0x33ebc8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33ebc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ebcc: 0xc0736c4  jal         func_1CDB10
    ctx->pc = 0x33EBCCu;
    SET_GPR_U32(ctx, 31, 0x33EBD4u);
    ctx->pc = 0x33EBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EBCCu;
    // 0x33ebd0: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDB10u, 0x33EBCCu, 0x33EBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EBD4u;
label_33ebd4:
    // 0x33ebd4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x33ebd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x33ebd8: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x33ebd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33ebdc: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x33EBDCu;
    {
        const bool branch_taken_0x33ebdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33ebdc) {
            ctx->pc = 0x33EBA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33eba8;
        }
    }
    ctx->pc = 0x33EBE4u;
    // 0x33ebe4: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x33EBE4u;
    {
        const bool branch_taken_0x33ebe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33EBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EBE4u;
        // 0x33ebe8: 0x8f83a1e0  lw          $v1, -0x5E20($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ebe4) {
            ctx->pc = 0x33ECE0u;
            goto label_33ece0;
        }
    }
    ctx->pc = 0x33EBECu;
label_33ebec:
    // 0x33ebec: 0xc0b8e3c  jal         func_2E38F0
    ctx->pc = 0x33EBECu;
    SET_GPR_U32(ctx, 31, 0x33EBF4u);
    ctx->pc = 0x2E38F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E38F0u, 0x33EBECu, 0x33EBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EBF4u;
label_33ebf4:
    // 0x33ebf4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x33ebf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ebf8: 0x10102a  slt         $v0, $zero, $s0
    ctx->pc = 0x33ebf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33ebfc: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x33EBFCu;
    {
        const bool branch_taken_0x33ebfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33EC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EBFCu;
        // 0x33ec00: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ebfc) {
            ctx->pc = 0x33EC98u;
            goto label_33ec98;
        }
    }
    ctx->pc = 0x33EC04u;
    // 0x33ec04: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33ec04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
label_33ec08:
    // 0x33ec08: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33ec08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33ec0c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33ec0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33ec10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33ec10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33ec14: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x33ec14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33ec18: 0x90620274  lbu         $v0, 0x274($v1)
    ctx->pc = 0x33ec18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 628)));
    // 0x33ec1c: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x33ec1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x33ec20: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x33ec20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x33ec24: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x33EC24u;
    {
        const bool branch_taken_0x33ec24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33ec24) {
            ctx->pc = 0x33EC54u;
            goto label_33ec54;
        }
    }
    ctx->pc = 0x33EC2Cu;
    // 0x33ec2c: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x33ec2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x33ec30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33ec30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ec34: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33EC34u;
    SET_GPR_U32(ctx, 31, 0x33EC3Cu);
    ctx->pc = 0x33EC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EC34u;
    // 0x33ec38: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33EC34u, 0x33EC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EC3Cu;
label_33ec3c:
    // 0x33ec3c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33EC3Cu;
    {
        const bool branch_taken_0x33ec3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33ec3c) {
            ctx->pc = 0x33EC48u;
            goto label_33ec48;
        }
    }
    ctx->pc = 0x33EC44u;
    // 0x33ec44: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x33ec44u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33ec48:
    // 0x33ec48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33ec48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ec4c: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x33EC4Cu;
    SET_GPR_U32(ctx, 31, 0x33EC54u);
    ctx->pc = 0x33EC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EC4Cu;
    // 0x33ec50: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x33EC4Cu, 0x33EC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EC54u;
label_33ec54:
    // 0x33ec54: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33ec54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33ec58: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33ec58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33ec5c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33ec5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33ec60: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33ec60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33ec64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33ec64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33ec68: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33ec68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33ec6c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33ec6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33ec70: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33EC70u;
    SET_GPR_U32(ctx, 31, 0x33EC78u);
    ctx->pc = 0x33EC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EC70u;
    // 0x33ec74: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33EC70u, 0x33EC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EC78u;
label_33ec78:
    // 0x33ec78: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33EC78u;
    {
        const bool branch_taken_0x33ec78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33ec78) {
            ctx->pc = 0x33EC84u;
            goto label_33ec84;
        }
    }
    ctx->pc = 0x33EC80u;
    // 0x33ec80: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x33ec80u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33ec84:
    // 0x33ec84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33ec84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ec88: 0xc075678  jal         func_1D59E0
    ctx->pc = 0x33EC88u;
    SET_GPR_U32(ctx, 31, 0x33EC90u);
    ctx->pc = 0x33EC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EC88u;
    // 0x33ec8c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D59E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D59E0u, 0x33EC88u, 0x33EC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EC90u;
label_33ec90:
    // 0x33ec90: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x33EC90u;
    {
        const bool branch_taken_0x33ec90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33EC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EC90u;
        // 0x33ec94: 0x8f83a1e0  lw          $v1, -0x5E20($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ec90) {
            ctx->pc = 0x33EB70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33eb70;
        }
    }
    ctx->pc = 0x33EC98u;
label_33ec98:
    // 0x33ec98: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33ec98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33ec9c: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33ec9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33eca0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33eca0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33eca4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33eca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33eca8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33eca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33ecac: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x33ecacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33ecb0: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33ECB0u;
    SET_GPR_U32(ctx, 31, 0x33ECB8u);
    ctx->pc = 0x33ECB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33ECB0u;
    // 0x33ecb4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33ECB0u, 0x33ECB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33ECB8u;
label_33ecb8:
    // 0x33ecb8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33ecb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ecbc: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x33ECBCu;
    SET_GPR_U32(ctx, 31, 0x33ECC4u);
    ctx->pc = 0x33ECC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33ECBCu;
    // 0x33ecc0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x33ECBCu, 0x33ECC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33ECC4u;
label_33ecc4:
    // 0x33ecc4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x33ecc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x33ecc8: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x33ecc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33eccc: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x33ECCCu;
    {
        const bool branch_taken_0x33eccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33eccc) {
            ctx->pc = 0x33EC98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33ec98;
        }
    }
    ctx->pc = 0x33ECD4u;
    // 0x33ecd4: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x33ECD4u;
    {
        const bool branch_taken_0x33ecd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33ECD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ECD4u;
        // 0x33ecd8: 0x8f83a1e0  lw          $v1, -0x5E20($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ecd4) {
            ctx->pc = 0x33EC08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33ec08;
        }
    }
    ctx->pc = 0x33ECDCu;
label_33ecdc:
    // 0x33ecdc: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33ecdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
label_33ece0:
    // 0x33ece0: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33ece0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33ece4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33ece4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ece8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33ece8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33ecec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33ececu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33ecf0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33ecf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33ecf4: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33ecf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33ecf8: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33ECF8u;
    SET_GPR_U32(ctx, 31, 0x33ED00u);
    ctx->pc = 0x33ECFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33ECF8u;
    // 0x33ecfc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33ECF8u, 0x33ED00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33ED00u;
label_33ed00:
    // 0x33ed00: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33ED00u;
    {
        const bool branch_taken_0x33ed00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33ed00) {
            ctx->pc = 0x33ED0Cu;
            goto label_33ed0c;
        }
    }
    ctx->pc = 0x33ED08u;
    // 0x33ed08: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x33ed08u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33ed0c:
    // 0x33ed0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33ed0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ed10: 0xc078fbc  jal         func_1E3EF0
    ctx->pc = 0x33ED10u;
    SET_GPR_U32(ctx, 31, 0x33ED18u);
    ctx->pc = 0x33ED14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33ED10u;
    // 0x33ed14: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3EF0u, 0x33ED10u, 0x33ED18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33ED18u;
label_33ed18:
    // 0x33ed18: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33ed18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33ed1c: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33ed1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33ed20: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33ed20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33ed24: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33ed24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33ed28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33ed28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33ed2c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33ed2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33ed30: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33ed30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33ed34: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33ED34u;
    SET_GPR_U32(ctx, 31, 0x33ED3Cu);
    ctx->pc = 0x33ED38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33ED34u;
    // 0x33ed38: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33ED34u, 0x33ED3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33ED3Cu;
label_33ed3c:
    // 0x33ed3c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33ED3Cu;
    {
        const bool branch_taken_0x33ed3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33ed3c) {
            ctx->pc = 0x33ED48u;
            goto label_33ed48;
        }
    }
    ctx->pc = 0x33ED44u;
    // 0x33ed44: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x33ed44u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33ed48:
    // 0x33ed48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33ed48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ed4c: 0xc075644  jal         func_1D5910
    ctx->pc = 0x33ED4Cu;
    SET_GPR_U32(ctx, 31, 0x33ED54u);
    ctx->pc = 0x33ED50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33ED4Cu;
    // 0x33ed50: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5910u, 0x33ED4Cu, 0x33ED54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33ED54u;
label_33ed54:
    // 0x33ed54: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33ed54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33ed58: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33ed58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33ed5c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33ed5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33ed60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33ed60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33ed64: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33ed64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33ed68: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x33ed68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33ed6c: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33ED6Cu;
    SET_GPR_U32(ctx, 31, 0x33ED74u);
    ctx->pc = 0x33ED70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33ED6Cu;
    // 0x33ed70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33ED6Cu, 0x33ED74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33ED74u;
label_33ed74:
    // 0x33ed74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x33ed74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ed78: 0xc0737f8  jal         func_1CDFE0
    ctx->pc = 0x33ED78u;
    SET_GPR_U32(ctx, 31, 0x33ED80u);
    ctx->pc = 0x33ED7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33ED78u;
    // 0x33ed7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDFE0u, 0x33ED78u, 0x33ED80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33ED80u;
label_33ed80:
    // 0x33ed80: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x33ed80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x33ed84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33ed84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ed88: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x33ed88u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x33ed8c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x33ed8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x33ed90: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x33ed90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x33ed94: 0xc073878  jal         func_1CE1E0
    ctx->pc = 0x33ED94u;
    SET_GPR_U32(ctx, 31, 0x33ED9Cu);
    ctx->pc = 0x33ED98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33ED94u;
    // 0x33ed98: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1E0u, 0x33ED94u, 0x33ED9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33ED9Cu;
label_33ed9c:
    // 0x33ed9c: 0x8f85a1e0  lw          $a1, -0x5E20($gp)
    ctx->pc = 0x33ed9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33eda0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x33eda0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x33eda4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x33eda4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x33eda8: 0x3c07003a  lui         $a3, 0x3A
    ctx->pc = 0x33eda8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)58 << 16));
    // 0x33edac: 0x2783a1e4  addiu       $v1, $gp, -0x5E1C
    ctx->pc = 0x33edacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33edb0: 0x24e7ab60  addiu       $a3, $a3, -0x54A0
    ctx->pc = 0x33edb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294945632));
    // 0x33edb4: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x33edb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x33edb8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x33edb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x33edbc: 0x2442aa18  addiu       $v0, $v0, -0x55E8
    ctx->pc = 0x33edbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945304));
    // 0x33edc0: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x33edc0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x33edc4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x33edc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x33edc8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x33edc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33edcc: 0x8c690260  lw          $t1, 0x260($v1)
    ctx->pc = 0x33edccu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 608)));
    // 0x33edd0: 0x8c680278  lw          $t0, 0x278($v1)
    ctx->pc = 0x33edd0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 632)));
    // 0x33edd4: 0x928c0  sll         $a1, $t1, 3
    ctx->pc = 0x33edd4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x33edd8: 0x91840  sll         $v1, $t1, 1
    ctx->pc = 0x33edd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x33eddc: 0x841c0  sll         $t0, $t0, 7
    ctx->pc = 0x33eddcu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 7));
    // 0x33ede0: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x33ede0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x33ede4: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x33ede4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x33ede8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33ede8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33edec: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x33edecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x33edf0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33edf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33edf4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x33edf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x33edf8: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x33edf8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33edfc: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x33edfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x33ee00: 0xc0cffd8  jal         func_33FF60
    ctx->pc = 0x33EE00u;
    SET_GPR_U32(ctx, 31, 0x33EE08u);
    ctx->pc = 0x33EE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EE00u;
    // 0x33ee04: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33FF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33FF60u, 0x33EE00u, 0x33EE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EE08u;
label_33ee08:
    // 0x33ee08: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33ee08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33ee0c: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33ee0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33ee10: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33ee10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33ee14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33ee14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33ee18: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33ee18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33ee1c: 0x8c500358  lw          $s0, 0x358($v0)
    ctx->pc = 0x33ee1cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 856)));
    // 0x33ee20: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x33ee20u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33ee24: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x33EE24u;
    {
        const bool branch_taken_0x33ee24 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x33EE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EE24u;
        // 0x33ee28: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ee24) {
            ctx->pc = 0x33EE88u;
            goto label_33ee88;
        }
    }
    ctx->pc = 0x33EE2Cu;
    // 0x33ee2c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x33ee2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33ee30:
    // 0x33ee30: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33ee30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33ee34: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33ee34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33ee38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33ee38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ee3c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33ee3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33ee40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33ee40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33ee44: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33ee44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33ee48: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33ee48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33ee4c: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33EE4Cu;
    SET_GPR_U32(ctx, 31, 0x33EE54u);
    ctx->pc = 0x33EE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EE4Cu;
    // 0x33ee50: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33EE4Cu, 0x33EE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EE54u;
label_33ee54:
    // 0x33ee54: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33EE54u;
    {
        const bool branch_taken_0x33ee54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33ee54) {
            ctx->pc = 0x33EE60u;
            goto label_33ee60;
        }
    }
    ctx->pc = 0x33EE5Cu;
    // 0x33ee5c: 0x8c52000c  lw          $s2, 0xC($v0)
    ctx->pc = 0x33ee5cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33ee60:
    // 0x33ee60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x33ee60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ee64: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x33EE64u;
    SET_GPR_U32(ctx, 31, 0x33EE6Cu);
    ctx->pc = 0x33EE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EE64u;
    // 0x33ee68: 0x26250003  addiu       $a1, $s1, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x33EE64u, 0x33EE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EE6Cu;
label_33ee6c:
    // 0x33ee6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33ee6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ee70: 0xc0794e0  jal         func_1E5380
    ctx->pc = 0x33EE70u;
    SET_GPR_U32(ctx, 31, 0x33EE78u);
    ctx->pc = 0x33EE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EE70u;
    // 0x33ee74: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5380u, 0x33EE70u, 0x33EE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EE78u;
label_33ee78:
    // 0x33ee78: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x33ee78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x33ee7c: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x33ee7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33ee80: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x33EE80u;
    {
        const bool branch_taken_0x33ee80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33EE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EE80u;
        // 0x33ee84: 0x26310003  addiu       $s1, $s1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ee80) {
            ctx->pc = 0x33EE30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33ee30;
        }
    }
    ctx->pc = 0x33EE88u;
label_33ee88:
    // 0x33ee88: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x33ee88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x33ee8c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x33ee8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x33ee90: 0xc0cfcb4  jal         func_33F2D0
    ctx->pc = 0x33EE90u;
    SET_GPR_U32(ctx, 31, 0x33EE98u);
    ctx->pc = 0x33F2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33F2D0u, 0x33EE90u, 0x33EE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EE98u;
label_33ee98:
    // 0x33ee98: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x33ee98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x33ee9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33ee9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33eea0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33eea0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x33eea4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33eea4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33eea8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33eea8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33eeac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33eeacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33eeb0: 0x3e00008  jr          $ra
    ctx->pc = 0x33EEB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33EEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EEB0u;
        // 0x33eeb4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33EEB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33EEB8u;
    // 0x33eeb8: 0x0  nop
    ctx->pc = 0x33eeb8u;
    // NOP
    // 0x33eebc: 0x0  nop
    ctx->pc = 0x33eebcu;
    // NOP
    ctx->pc = 0x33eec0u;
}
