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

// Function: sub_002AC9F0
// Address: 0x2ac9f0 - 0x2acbe0
void sub_002AC9F0_0x2ac9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AC9F0_0x2ac9f0");
#endif

    switch (ctx->pc) {
        case 0x2aca20u: goto label_2aca20;
        case 0x2aca2cu: goto label_2aca2c;
        case 0x2aca34u: goto label_2aca34;
        case 0x2aca54u: goto label_2aca54;
        case 0x2aca68u: goto label_2aca68;
        case 0x2aca80u: goto label_2aca80;
        case 0x2aca90u: goto label_2aca90;
        case 0x2aca94u: goto label_2aca94;
        case 0x2acab4u: goto label_2acab4;
        case 0x2acad8u: goto label_2acad8;
        case 0x2acae0u: goto label_2acae0;
        case 0x2acaf0u: goto label_2acaf0;
        case 0x2acafcu: goto label_2acafc;
        case 0x2acb10u: goto label_2acb10;
        case 0x2acb34u: goto label_2acb34;
        case 0x2acb4cu: goto label_2acb4c;
        case 0x2acb70u: goto label_2acb70;
        case 0x2acb8cu: goto label_2acb8c;
        case 0x2acb9cu: goto label_2acb9c;
        case 0x2acba4u: goto label_2acba4;
        case 0x2acbacu: goto label_2acbac;
        case 0x2acbc0u: goto label_2acbc0;
        default: break;
    }

    ctx->pc = 0x2ac9f0u;

    // 0x2ac9f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2ac9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2ac9f4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2ac9f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2ac9f8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2ac9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2ac9fc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2ac9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2aca00: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2aca00u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aca04: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2aca04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2aca08: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2aca08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2aca0c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2aca0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2aca10: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2aca10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2aca14: 0x9390a010  lbu         $s0, -0x5FF0($gp)
    ctx->pc = 0x2aca14u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2aca18: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2ACA18u;
    SET_GPR_U32(ctx, 31, 0x2ACA20u);
    ctx->pc = 0x2ACA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACA18u;
    // 0x2aca1c: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2ACA18u, 0x2ACA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACA20u;
label_2aca20:
    // 0x2aca20: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2aca20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2aca24: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ACA24u;
    {
        const bool branch_taken_0x2aca24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2aca24) {
            ctx->pc = 0x2ACA34u;
            goto label_2aca34;
        }
    }
    ctx->pc = 0x2ACA2Cu;
label_2aca2c:
    // 0x2aca2c: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x2ACA2Cu;
    {
        const bool branch_taken_0x2aca2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACA2Cu;
        // 0x2aca30: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aca2c) {
            ctx->pc = 0x2ACB4Cu;
            goto label_2acb4c;
        }
    }
    ctx->pc = 0x2ACA34u;
label_2aca34:
    // 0x2aca34: 0x3c0300c7  lui         $v1, 0xC7
    ctx->pc = 0x2aca34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)199 << 16));
    // 0x2aca38: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2aca38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2aca3c: 0x8c725e58  lw          $s2, 0x5E58($v1)
    ctx->pc = 0x2aca3cu;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0xC75E58u));
    // 0x2aca40: 0x3c0500c7  lui         $a1, 0xC7
    ctx->pc = 0x2aca40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)199 << 16));
    // 0x2aca44: 0x8c465e58  lw          $a2, 0x5E58($v0)
    ctx->pc = 0x2aca44u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0xC75E58u));
    // 0x2aca48: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2aca48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aca4c: 0xc2f7480  jal         func_BDD200
    ctx->pc = 0x2ACA4Cu;
    SET_GPR_U32(ctx, 31, 0x2ACA54u);
    ctx->pc = 0x2ACA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACA4Cu;
    // 0x2aca50: 0x24a55e40  addiu       $a1, $a1, 0x5E40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24128));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD200u, 0x2ACA4Cu, 0x2ACA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACA54u;
label_2aca54:
    // 0x2aca54: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2aca54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2aca58: 0x1043fff4  beq         $v0, $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x2ACA58u;
    {
        const bool branch_taken_0x2aca58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2aca58) {
            ctx->pc = 0x2ACA2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aca2c;
        }
    }
    ctx->pc = 0x2ACA60u;
    // 0x2aca60: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2ACA60u;
    SET_GPR_U32(ctx, 31, 0x2ACA68u);
    ctx->pc = 0x2ACA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACA60u;
    // 0x2aca64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2ACA60u, 0x2ACA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACA68u;
label_2aca68:
    // 0x2aca68: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2aca68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2aca6c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2aca6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2aca70: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2ACA70u;
    {
        const bool branch_taken_0x2aca70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2aca70) {
            ctx->pc = 0x2ACA2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aca2c;
        }
    }
    ctx->pc = 0x2ACA78u;
    // 0x2aca78: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2ACA78u;
    SET_GPR_U32(ctx, 31, 0x2ACA80u);
    ctx->pc = 0x2ACA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACA78u;
    // 0x2aca7c: 0x2413ffff  addiu       $s3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2ACA78u, 0x2ACA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACA80u;
label_2aca80:
    // 0x2aca80: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2aca80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aca84: 0x291102b  sltu        $v0, $s4, $s1
    ctx->pc = 0x2aca84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x2aca88: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2ACA88u;
    {
        const bool branch_taken_0x2aca88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2aca88) {
            ctx->pc = 0x2ACAF0u;
            goto label_2acaf0;
        }
    }
    ctx->pc = 0x2ACA90u;
label_2aca90:
    // 0x2aca90: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2aca90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2aca94:
    // 0x2aca94: 0x12820008  beq         $s4, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2ACA94u;
    {
        const bool branch_taken_0x2aca94 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x2aca94) {
            ctx->pc = 0x2ACAB8u;
            goto label_2acab8;
        }
    }
    ctx->pc = 0x2ACA9Cu;
    // 0x2aca9c: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2aca9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2acaa0: 0x3c0500c7  lui         $a1, 0xC7
    ctx->pc = 0x2acaa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)199 << 16));
    // 0x2acaa4: 0x8c465e70  lw          $a2, 0x5E70($v0)
    ctx->pc = 0x2acaa4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0xC75E70u));
    // 0x2acaa8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2acaa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acaac: 0xc2f74a4  jal         func_BDD290
    ctx->pc = 0x2ACAACu;
    SET_GPR_U32(ctx, 31, 0x2ACAB4u);
    ctx->pc = 0x2ACAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACAACu;
    // 0x2acab0: 0x24a55e60  addiu       $a1, $a1, 0x5E60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24160));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD290u, 0x2ACAACu, 0x2ACAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACAB4u;
label_2acab4:
    // 0x2acab4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2acab4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2acab8:
    // 0x2acab8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2acab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2acabc: 0x1262ffdb  beq         $s3, $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x2ACABCu;
    {
        const bool branch_taken_0x2acabc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2acabc) {
            ctx->pc = 0x2ACA2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aca2c;
        }
    }
    ctx->pc = 0x2ACAC4u;
    // 0x2acac4: 0x293a82b  sltu        $s5, $s4, $s3
    ctx->pc = 0x2acac4u;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x2acac8: 0x16a0ffd8  bnez        $s5, . + 4 + (-0x28 << 2)
    ctx->pc = 0x2ACAC8u;
    {
        const bool branch_taken_0x2acac8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x2acac8) {
            ctx->pc = 0x2ACA2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aca2c;
        }
    }
    ctx->pc = 0x2ACAD0u;
    // 0x2acad0: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2ACAD0u;
    SET_GPR_U32(ctx, 31, 0x2ACAD8u);
    ctx->pc = 0x2ACAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACAD0u;
    // 0x2acad4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2ACAD0u, 0x2ACAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACAD8u;
label_2acad8:
    // 0x2acad8: 0xc2f7264  jal         func_BDC990
    ctx->pc = 0x2ACAD8u;
    SET_GPR_U32(ctx, 31, 0x2ACAE0u);
    ctx->pc = 0x2ACADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACAD8u;
    // 0x2acadc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC990u, 0x2ACAD8u, 0x2ACAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACAE0u;
label_2acae0:
    // 0x2acae0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2acae0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2acae4: 0x38550001  xori        $s5, $v0, 0x1
    ctx->pc = 0x2acae4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2acae8: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x2ACAE8u;
    {
        const bool branch_taken_0x2acae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2acae8) {
            ctx->pc = 0x2ACA2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aca2c;
        }
    }
    ctx->pc = 0x2ACAF0u;
label_2acaf0:
    // 0x2acaf0: 0x9390a010  lbu         $s0, -0x5FF0($gp)
    ctx->pc = 0x2acaf0u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2acaf4: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2ACAF4u;
    SET_GPR_U32(ctx, 31, 0x2ACAFCu);
    ctx->pc = 0x2ACAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACAF4u;
    // 0x2acaf8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2ACAF4u, 0x2ACAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACAFCu;
label_2acafc:
    // 0x2acafc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2acafcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2acb00: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2ACB00u;
    {
        const bool branch_taken_0x2acb00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2acb00) {
            ctx->pc = 0x2ACB20u;
            goto label_2acb20;
        }
    }
    ctx->pc = 0x2ACB08u;
    // 0x2acb08: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2ACB08u;
    SET_GPR_U32(ctx, 31, 0x2ACB10u);
    ctx->pc = 0x2ACB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACB08u;
    // 0x2acb0c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2ACB08u, 0x2ACB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACB10u;
label_2acb10:
    // 0x2acb10: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2acb10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2acb14: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x2acb14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2acb18: 0x1462ffdd  bne         $v1, $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x2ACB18u;
    {
        const bool branch_taken_0x2acb18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2acb18) {
            ctx->pc = 0x2ACA90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aca90;
        }
    }
    ctx->pc = 0x2ACB20u;
label_2acb20:
    // 0x2acb20: 0x3c0500c7  lui         $a1, 0xC7
    ctx->pc = 0x2acb20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)199 << 16));
    // 0x2acb24: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2acb24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acb28: 0x24a55e40  addiu       $a1, $a1, 0x5E40
    ctx->pc = 0x2acb28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24128));
    // 0x2acb2c: 0xc2f74a4  jal         func_BDD290
    ctx->pc = 0x2ACB2Cu;
    SET_GPR_U32(ctx, 31, 0x2ACB34u);
    ctx->pc = 0x2ACB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACB2Cu;
    // 0x2acb30: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD290u, 0x2ACB2Cu, 0x2ACB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACB34u;
label_2acb34:
    // 0x2acb34: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2acb34u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acb38: 0x291102b  sltu        $v0, $s4, $s1
    ctx->pc = 0x2acb38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x2acb3c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x2ACB3Cu;
    {
        const bool branch_taken_0x2acb3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2acb3c) {
            ctx->pc = 0x2ACAF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2acaf0;
        }
    }
    ctx->pc = 0x2ACB44u;
    // 0x2acb44: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x2ACB44u;
    {
        const bool branch_taken_0x2acb44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACB44u;
        // 0x2acb48: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acb44) {
            ctx->pc = 0x2ACA94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aca94;
        }
    }
    ctx->pc = 0x2ACB4Cu;
label_2acb4c:
    // 0x2acb4c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2acb4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2acb50: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2acb50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2acb54: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2acb54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2acb58: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2acb58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2acb5c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2acb5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2acb60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2acb60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2acb64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2acb64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2acb68: 0x3e00008  jr          $ra
    ctx->pc = 0x2ACB68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ACB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACB68u;
        // 0x2acb6c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ACB68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ACB70u;
label_2acb70:
    // 0x2acb70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2acb70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2acb74: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2acb74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2acb78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2acb78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2acb7c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2acb7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2acb80: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2acb80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acb84: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2ACB84u;
    SET_GPR_U32(ctx, 31, 0x2ACB8Cu);
    ctx->pc = 0x2ACB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACB84u;
    // 0x2acb88: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2ACB84u, 0x2ACB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACB8Cu;
label_2acb8c:
    // 0x2acb8c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2acb8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2acb90: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x2acb90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x2acb94: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ACB94u;
    {
        const bool branch_taken_0x2acb94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2acb94) {
            ctx->pc = 0x2ACB98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ACB94u;
            // 0x2acb98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ACBA4u;
            goto label_2acba4;
        }
    }
    ctx->pc = 0x2ACB9Cu;
label_2acb9c:
    // 0x2acb9c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2ACB9Cu;
    {
        const bool branch_taken_0x2acb9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACB9Cu;
        // 0x2acba0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acb9c) {
            ctx->pc = 0x2ACBC0u;
            goto label_2acbc0;
        }
    }
    ctx->pc = 0x2ACBA4u;
label_2acba4:
    // 0x2acba4: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2ACBA4u;
    SET_GPR_U32(ctx, 31, 0x2ACBACu);
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2ACBA4u, 0x2ACBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACBACu;
label_2acbac:
    // 0x2acbac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2acbacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2acbb0: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2acbb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2acbb4: 0x438026  xor         $s0, $v0, $v1
    ctx->pc = 0x2acbb4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2acbb8: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x2ACBB8u;
    {
        const bool branch_taken_0x2acbb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACBB8u;
        // 0x2acbbc: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acbb8) {
            ctx->pc = 0x2ACB9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2acb9c;
        }
    }
    ctx->pc = 0x2ACBC0u;
label_2acbc0:
    // 0x2acbc0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2acbc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2acbc4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2acbc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2acbc8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2acbc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2acbcc: 0x3e00008  jr          $ra
    ctx->pc = 0x2ACBCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ACBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACBCCu;
        // 0x2acbd0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ACBCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ACBD4u;
    // 0x2acbd4: 0x0  nop
    ctx->pc = 0x2acbd4u;
    // NOP
    // 0x2acbd8: 0x0  nop
    ctx->pc = 0x2acbd8u;
    // NOP
    // 0x2acbdc: 0x0  nop
    ctx->pc = 0x2acbdcu;
    // NOP
    ctx->pc = 0x2acbe0u;
}
