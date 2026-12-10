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

// Function: sub_001AEA10
// Address: 0x1aea10 - 0x1aeb90
void sub_001AEA10_0x1aea10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AEA10_0x1aea10");
#endif

    switch (ctx->pc) {
        case 0x1aea84u: goto label_1aea84;
        case 0x1aeab8u: goto label_1aeab8;
        case 0x1aeac0u: goto label_1aeac0;
        case 0x1aeaccu: goto label_1aeacc;
        case 0x1aeae0u: goto label_1aeae0;
        case 0x1aeaecu: goto label_1aeaec;
        case 0x1aeb00u: goto label_1aeb00;
        case 0x1aeb24u: goto label_1aeb24;
        case 0x1aeb30u: goto label_1aeb30;
        case 0x1aeb3cu: goto label_1aeb3c;
        case 0x1aeb54u: goto label_1aeb54;
        case 0x1aeb5cu: goto label_1aeb5c;
        case 0x1aeb6cu: goto label_1aeb6c;
        default: break;
    }

    ctx->pc = 0x1aea10u;

    // 0x1aea10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1aea10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1aea14: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1aea14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1aea18: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1aea18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1aea1c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1aea1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1aea20: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1aea20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aea24: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1aea24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1aea28: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1aea28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aea2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1aea2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1aea30: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1aea30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aea34: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x1aea34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1aea38: 0x80630005  lb          $v1, 0x5($v1)
    ctx->pc = 0x1aea38u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1aea3c: 0x1060004b  beqz        $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x1AEA3Cu;
    {
        const bool branch_taken_0x1aea3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEA3Cu;
        // 0x1aea40: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aea3c) {
            ctx->pc = 0x1AEB6Cu;
            goto label_1aeb6c;
        }
    }
    ctx->pc = 0x1AEA44u;
    // 0x1aea44: 0x96420016  lhu         $v0, 0x16($s2)
    ctx->pc = 0x1aea44u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x1aea48: 0x14400036  bnez        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1AEA48u;
    {
        const bool branch_taken_0x1aea48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aea48) {
            ctx->pc = 0x1AEB24u;
            goto label_1aeb24;
        }
    }
    ctx->pc = 0x1AEA50u;
    // 0x1aea50: 0x9242000e  lbu         $v0, 0xE($s2)
    ctx->pc = 0x1aea50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x1aea54: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1aea54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1aea58: 0x10200032  beqz        $at, . + 4 + (0x32 << 2)
    ctx->pc = 0x1AEA58u;
    {
        const bool branch_taken_0x1aea58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aea58) {
            ctx->pc = 0x1AEB24u;
            goto label_1aeb24;
        }
    }
    ctx->pc = 0x1AEA60u;
    // 0x1aea60: 0x9242000f  lbu         $v0, 0xF($s2)
    ctx->pc = 0x1aea60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 15)));
    // 0x1aea64: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1aea64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1aea68: 0x1020002e  beqz        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x1AEA68u;
    {
        const bool branch_taken_0x1aea68 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aea68) {
            ctx->pc = 0x1AEB24u;
            goto label_1aeb24;
        }
    }
    ctx->pc = 0x1AEA70u;
    // 0x1aea70: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x1aea70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x1aea74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aea74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aea78: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AEA78u;
    {
        const bool branch_taken_0x1aea78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aea78) {
            ctx->pc = 0x1AEA84u;
            goto label_1aea84;
        }
    }
    ctx->pc = 0x1AEA80u;
    // 0x1aea80: 0xae60001c  sw          $zero, 0x1C($s3)
    ctx->pc = 0x1aea80u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 0));
label_1aea84:
    // 0x1aea84: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x1aea84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x1aea88: 0x14400034  bnez        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1AEA88u;
    {
        const bool branch_taken_0x1aea88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aea88) {
            ctx->pc = 0x1AEB5Cu;
            goto label_1aeb5c;
        }
    }
    ctx->pc = 0x1AEA90u;
    // 0x1aea90: 0x9242000e  lbu         $v0, 0xE($s2)
    ctx->pc = 0x1aea90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x1aea94: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1AEA94u;
    {
        const bool branch_taken_0x1aea94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aea94) {
            ctx->pc = 0x1AEB30u;
            goto label_1aeb30;
        }
    }
    ctx->pc = 0x1AEA9Cu;
    // 0x1aea9c: 0x8e63002c  lw          $v1, 0x2C($s3)
    ctx->pc = 0x1aea9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x1aeaa0: 0x83829bfc  lb          $v0, -0x6404($gp)
    ctx->pc = 0x1aeaa0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941692)));
    // 0x1aeaa4: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AEAA4u;
    {
        const bool branch_taken_0x1aeaa4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aeaa4) {
            ctx->pc = 0x1AEAC0u;
            goto label_1aeac0;
        }
    }
    ctx->pc = 0x1AEAACu;
    // 0x1aeaac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1aeaacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aeab0: 0xc053480  jal         func_14D200
    ctx->pc = 0x1AEAB0u;
    SET_GPR_U32(ctx, 31, 0x1AEAB8u);
    ctx->pc = 0x1AEAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEAB0u;
    // 0x1aeab4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D200u, 0x1AEAB0u, 0x1AEAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEAB8u;
label_1aeab8:
    // 0x1aeab8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1AEAB8u;
    {
        const bool branch_taken_0x1aeab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEAB8u;
        // 0x1aeabc: 0xa2620020  sb          $v0, 0x20($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 32), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aeab8) {
            ctx->pc = 0x1AEAD8u;
            goto label_1aead8;
        }
    }
    ctx->pc = 0x1AEAC0u;
label_1aeac0:
    // 0x1aeac0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1aeac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aeac4: 0xc053480  jal         func_14D200
    ctx->pc = 0x1AEAC4u;
    SET_GPR_U32(ctx, 31, 0x1AEACCu);
    ctx->pc = 0x1AEAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEAC4u;
    // 0x1aeac8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D200u, 0x1AEAC4u, 0x1AEACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEACCu;
label_1aeacc:
    // 0x1aeacc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1aeaccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1aead0: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x1aead0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x1aead4: 0xa2620020  sb          $v0, 0x20($s3)
    ctx->pc = 0x1aead4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 32), (uint8_t)GPR_U32(ctx, 2));
label_1aead8:
    // 0x1aead8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1aead8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1aeadc: 0xa2620021  sb          $v0, 0x21($s3)
    ctx->pc = 0x1aeadcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 33), (uint8_t)GPR_U32(ctx, 2));
label_1aeae0:
    // 0x1aeae0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1aeae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1aeae4: 0xae62001c  sw          $v0, 0x1C($s3)
    ctx->pc = 0x1aeae4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
    // 0x1aeae8: 0xa2600022  sb          $zero, 0x22($s3)
    ctx->pc = 0x1aeae8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 34), (uint8_t)GPR_U32(ctx, 0));
label_1aeaec:
    // 0x1aeaec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1aeaecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeaf0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1aeaf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeaf4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1aeaf4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aeaf8: 0xc06bae4  jal         func_1AEB90
    ctx->pc = 0x1AEAF8u;
    SET_GPR_U32(ctx, 31, 0x1AEB00u);
    ctx->pc = 0x1AEAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEAF8u;
    // 0x1aeafc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AEB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AEB90u, 0x1AEAF8u, 0x1AEB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEB00u;
label_1aeb00:
    // 0x1aeb00: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1AEB00u;
    {
        const bool branch_taken_0x1aeb00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aeb00) {
            ctx->pc = 0x1AEB6Cu;
            goto label_1aeb6c;
        }
    }
    ctx->pc = 0x1AEB08u;
    // 0x1aeb08: 0x8e64001c  lw          $a0, 0x1C($s3)
    ctx->pc = 0x1aeb08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x1aeb0c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1aeb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1aeb10: 0x14830016  bne         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1AEB10u;
    {
        const bool branch_taken_0x1aeb10 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1aeb10) {
            ctx->pc = 0x1AEB6Cu;
            goto label_1aeb6c;
        }
    }
    ctx->pc = 0x1AEB18u;
    // 0x1aeb18: 0xae60001c  sw          $zero, 0x1C($s3)
    ctx->pc = 0x1aeb18u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 0));
    // 0x1aeb1c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1AEB1Cu;
    {
        const bool branch_taken_0x1aeb1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEB1Cu;
        // 0x1aeb20: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aeb1c) {
            ctx->pc = 0x1AEB70u;
            goto label_1aeb70;
        }
    }
    ctx->pc = 0x1AEB24u;
label_1aeb24:
    // 0x1aeb24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aeb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aeb28: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x1AEB28u;
    {
        const bool branch_taken_0x1aeb28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEB28u;
        // 0x1aeb2c: 0xae62001c  sw          $v0, 0x1C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aeb28) {
            ctx->pc = 0x1AEA84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aea84;
        }
    }
    ctx->pc = 0x1AEB30u;
label_1aeb30:
    // 0x1aeb30: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1aeb30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aeb34: 0xc053480  jal         func_14D200
    ctx->pc = 0x1AEB34u;
    SET_GPR_U32(ctx, 31, 0x1AEB3Cu);
    ctx->pc = 0x1AEB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEB34u;
    // 0x1aeb38: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D200u, 0x1AEB34u, 0x1AEB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEB3Cu;
label_1aeb3c:
    // 0x1aeb3c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1aeb3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1aeb40: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1aeb40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aeb44: 0x24420009  addiu       $v0, $v0, 0x9
    ctx->pc = 0x1aeb44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9));
    // 0x1aeb48: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1aeb48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1aeb4c: 0xc053480  jal         func_14D200
    ctx->pc = 0x1AEB4Cu;
    SET_GPR_U32(ctx, 31, 0x1AEB54u);
    ctx->pc = 0x1AEB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEB4Cu;
    // 0x1aeb50: 0xa2620020  sb          $v0, 0x20($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 32), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D200u, 0x1AEB4Cu, 0x1AEB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEB54u;
label_1aeb54:
    // 0x1aeb54: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x1AEB54u;
    {
        const bool branch_taken_0x1aeb54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEB54u;
        // 0x1aeb58: 0xa2620021  sb          $v0, 0x21($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 33), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aeb54) {
            ctx->pc = 0x1AEAE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aeae0;
        }
    }
    ctx->pc = 0x1AEB5Cu;
label_1aeb5c:
    // 0x1aeb5c: 0x92620022  lbu         $v0, 0x22($s3)
    ctx->pc = 0x1aeb5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 34)));
    // 0x1aeb60: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1aeb60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1aeb64: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x1AEB64u;
    {
        const bool branch_taken_0x1aeb64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEB64u;
        // 0x1aeb68: 0xa2620022  sb          $v0, 0x22($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 34), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aeb64) {
            ctx->pc = 0x1AEAECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aeaec;
        }
    }
    ctx->pc = 0x1AEB6Cu;
label_1aeb6c:
    // 0x1aeb6c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1aeb6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1aeb70:
    // 0x1aeb70: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1aeb70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1aeb74: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1aeb74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1aeb78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1aeb78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1aeb7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1aeb7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aeb80: 0x3e00008  jr          $ra
    ctx->pc = 0x1AEB80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AEB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEB80u;
        // 0x1aeb84: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AEB80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AEB88u;
    // 0x1aeb88: 0x0  nop
    ctx->pc = 0x1aeb88u;
    // NOP
    // 0x1aeb8c: 0x0  nop
    ctx->pc = 0x1aeb8cu;
    // NOP
    ctx->pc = 0x1aeb90u;
}
