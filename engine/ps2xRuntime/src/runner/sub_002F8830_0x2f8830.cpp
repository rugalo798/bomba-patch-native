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

// Function: sub_002F8830
// Address: 0x2f8830 - 0x2f9220
void sub_002F8830_0x2f8830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F8830_0x2f8830");
#endif

    switch (ctx->pc) {
        case 0x2f8860u: goto label_2f8860;
        case 0x2f8868u: goto label_2f8868;
        case 0x2f88bcu: goto label_2f88bc;
        case 0x2f8900u: goto label_2f8900;
        case 0x2f8918u: goto label_2f8918;
        case 0x2f8930u: goto label_2f8930;
        case 0x2f8958u: goto label_2f8958;
        case 0x2f8964u: goto label_2f8964;
        case 0x2f896cu: goto label_2f896c;
        case 0x2f8980u: goto label_2f8980;
        case 0x2f8a2cu: goto label_2f8a2c;
        case 0x2f8a7cu: goto label_2f8a7c;
        case 0x2f8a88u: goto label_2f8a88;
        case 0x2f8aa0u: goto label_2f8aa0;
        case 0x2f8b00u: goto label_2f8b00;
        case 0x2f8b0cu: goto label_2f8b0c;
        case 0x2f8b18u: goto label_2f8b18;
        case 0x2f8bccu: goto label_2f8bcc;
        case 0x2f8bf4u: goto label_2f8bf4;
        case 0x2f8c10u: goto label_2f8c10;
        case 0x2f8c24u: goto label_2f8c24;
        case 0x2f8c28u: goto label_2f8c28;
        case 0x2f8c40u: goto label_2f8c40;
        case 0x2f8c5cu: goto label_2f8c5c;
        case 0x2f8c70u: goto label_2f8c70;
        case 0x2f8c74u: goto label_2f8c74;
        case 0x2f8c8cu: goto label_2f8c8c;
        case 0x2f8ca8u: goto label_2f8ca8;
        case 0x2f8cbcu: goto label_2f8cbc;
        case 0x2f8cc0u: goto label_2f8cc0;
        case 0x2f8cd8u: goto label_2f8cd8;
        case 0x2f8cf4u: goto label_2f8cf4;
        case 0x2f8d08u: goto label_2f8d08;
        case 0x2f8d0cu: goto label_2f8d0c;
        case 0x2f8d38u: goto label_2f8d38;
        case 0x2f8d54u: goto label_2f8d54;
        case 0x2f8d68u: goto label_2f8d68;
        case 0x2f8d6cu: goto label_2f8d6c;
        case 0x2f8d84u: goto label_2f8d84;
        case 0x2f8da0u: goto label_2f8da0;
        case 0x2f8db4u: goto label_2f8db4;
        case 0x2f8db8u: goto label_2f8db8;
        case 0x2f8dc8u: goto label_2f8dc8;
        case 0x2f8de4u: goto label_2f8de4;
        case 0x2f8df8u: goto label_2f8df8;
        case 0x2f8dfcu: goto label_2f8dfc;
        case 0x2f8e10u: goto label_2f8e10;
        case 0x2f8e1cu: goto label_2f8e1c;
        case 0x2f8e68u: goto label_2f8e68;
        case 0x2f8e88u: goto label_2f8e88;
        case 0x2f8ea0u: goto label_2f8ea0;
        case 0x2f8ea8u: goto label_2f8ea8;
        case 0x2f8eb8u: goto label_2f8eb8;
        case 0x2f8ed4u: goto label_2f8ed4;
        case 0x2f8eecu: goto label_2f8eec;
        case 0x2f8f18u: goto label_2f8f18;
        case 0x2f8f34u: goto label_2f8f34;
        case 0x2f8f4cu: goto label_2f8f4c;
        case 0x2f8f70u: goto label_2f8f70;
        case 0x2f8f88u: goto label_2f8f88;
        case 0x2f8fccu: goto label_2f8fcc;
        case 0x2f8fd0u: goto label_2f8fd0;
        case 0x2f9024u: goto label_2f9024;
        case 0x2f9034u: goto label_2f9034;
        case 0x2f903cu: goto label_2f903c;
        case 0x2f9044u: goto label_2f9044;
        case 0x2f904cu: goto label_2f904c;
        case 0x2f9064u: goto label_2f9064;
        case 0x2f907cu: goto label_2f907c;
        case 0x2f9094u: goto label_2f9094;
        case 0x2f90a4u: goto label_2f90a4;
        case 0x2f90b0u: goto label_2f90b0;
        case 0x2f90bcu: goto label_2f90bc;
        case 0x2f90fcu: goto label_2f90fc;
        case 0x2f9114u: goto label_2f9114;
        case 0x2f9138u: goto label_2f9138;
        case 0x2f9150u: goto label_2f9150;
        case 0x2f9158u: goto label_2f9158;
        case 0x2f9164u: goto label_2f9164;
        case 0x2f9178u: goto label_2f9178;
        case 0x2f918cu: goto label_2f918c;
        case 0x2f91a4u: goto label_2f91a4;
        case 0x2f91bcu: goto label_2f91bc;
        case 0x2f91d8u: goto label_2f91d8;
        case 0x2f91f8u: goto label_2f91f8;
        default: break;
    }

    ctx->pc = 0x2f8830u;

    // 0x2f8830: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2f8830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2f8834: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2f8834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2f8838: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2f8838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2f883c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2f883cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2f8840: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2f8840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2f8844: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2f8844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2f8848: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2f8848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2f884c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2f884cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f8850: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f8850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f8854: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2f8854u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f8858: 0xc0be1f0  jal         func_2F87C0
    ctx->pc = 0x2F8858u;
    SET_GPR_U32(ctx, 31, 0x2F8860u);
    ctx->pc = 0x2F885Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F8858u;
    // 0x2f885c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F87C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F87C0u, 0x2F8858u, 0x2F8860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F8860u;
label_2f8860:
    // 0x2f8860: 0x3c1100c8  lui         $s1, 0xC8
    ctx->pc = 0x2f8860u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)200 << 16));
    // 0x2f8864: 0x263188a0  addiu       $s1, $s1, -0x7760
    ctx->pc = 0x2f8864u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294936736));
label_2f8868:
    // 0x2f8868: 0x9264000a  lbu         $a0, 0xA($s3)
    ctx->pc = 0x2f8868u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x2f886c: 0x92230008  lbu         $v1, 0x8($s1)
    ctx->pc = 0x2f886cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2f8870: 0x1464016a  bne         $v1, $a0, . + 4 + (0x16A << 2)
    ctx->pc = 0x2F8870u;
    {
        const bool branch_taken_0x2f8870 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x2F8874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8870u;
        // 0x2f8874: 0x26300004  addiu       $s0, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8870) {
            ctx->pc = 0x2F8E1Cu;
            goto label_2f8e1c;
        }
    }
    ctx->pc = 0x2F8878u;
    // 0x2f8878: 0x92030005  lbu         $v1, 0x5($s0)
    ctx->pc = 0x2f8878u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x2f887c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2f887cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2f8880: 0xa2630013  sb          $v1, 0x13($s3)
    ctx->pc = 0x2f8880u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 19), (uint8_t)GPR_U32(ctx, 3));
    // 0x2f8884: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2f8884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2f8888: 0x10620161  beq         $v1, $v0, . + 4 + (0x161 << 2)
    ctx->pc = 0x2F8888u;
    {
        const bool branch_taken_0x2f8888 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f8888) {
            ctx->pc = 0x2F8E10u;
            goto label_2f8e10;
        }
    }
    ctx->pc = 0x2F8890u;
    // 0x2f8890: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2f8890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2f8894: 0x1062015e  beq         $v1, $v0, . + 4 + (0x15E << 2)
    ctx->pc = 0x2F8894u;
    {
        const bool branch_taken_0x2f8894 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f8894) {
            ctx->pc = 0x2F8E10u;
            goto label_2f8e10;
        }
    }
    ctx->pc = 0x2F889Cu;
    // 0x2f889c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2f889cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2f88a0: 0x50620032  beql        $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x2F88A0u;
    {
        const bool branch_taken_0x2f88a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f88a0) {
            ctx->pc = 0x2F88A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F88A0u;
            // 0x2f88a4: 0x8e020030  lw          $v0, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F896Cu;
            goto label_2f896c;
        }
    }
    ctx->pc = 0x2F88A8u;
    // 0x2f88a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f88a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f88ac: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F88ACu;
    {
        const bool branch_taken_0x2f88ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f88ac) {
            ctx->pc = 0x2F88B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F88ACu;
            // 0x2f88b0: 0x92060021  lbu         $a2, 0x21($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 33)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F88BCu;
            goto label_2f88bc;
        }
    }
    ctx->pc = 0x2F88B4u;
    // 0x2f88b4: 0x10000157  b           . + 4 + (0x157 << 2)
    ctx->pc = 0x2F88B4u;
    {
        const bool branch_taken_0x2f88b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F88B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F88B4u;
        // 0x2f88b8: 0xa260001f  sb          $zero, 0x1F($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 31), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f88b4) {
            ctx->pc = 0x2F8E14u;
            goto label_2f8e14;
        }
    }
    ctx->pc = 0x2F88BCu;
label_2f88bc:
    // 0x2f88bc: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x2f88bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2f88c0: 0x10c50015  beq         $a2, $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x2F88C0u;
    {
        const bool branch_taken_0x2f88c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x2f88c0) {
            ctx->pc = 0x2F8918u;
            goto label_2f8918;
        }
    }
    ctx->pc = 0x2F88C8u;
    // 0x2f88c8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2f88c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2f88cc: 0x10c20012  beq         $a2, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2F88CCu;
    {
        const bool branch_taken_0x2f88cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f88cc) {
            ctx->pc = 0x2F8918u;
            goto label_2f8918;
        }
    }
    ctx->pc = 0x2F88D4u;
    // 0x2f88d4: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2f88d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2f88d8: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2F88D8u;
    {
        const bool branch_taken_0x2f88d8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f88d8) {
            ctx->pc = 0x2F8900u;
            goto label_2f8900;
        }
    }
    ctx->pc = 0x2F88E0u;
    // 0x2f88e0: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x2f88e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2f88e4: 0x10c40006  beq         $a2, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F88E4u;
    {
        const bool branch_taken_0x2f88e4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x2f88e4) {
            ctx->pc = 0x2F8900u;
            goto label_2f8900;
        }
    }
    ctx->pc = 0x2F88ECu;
    // 0x2f88ec: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2f88ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2f88f0: 0x10c30003  beq         $a2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F88F0u;
    {
        const bool branch_taken_0x2f88f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x2f88f0) {
            ctx->pc = 0x2F8900u;
            goto label_2f8900;
        }
    }
    ctx->pc = 0x2F88F8u;
    // 0x2f88f8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2F88F8u;
    {
        const bool branch_taken_0x2f88f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F88FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F88F8u;
        // 0x2f88fc: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f88f8) {
            ctx->pc = 0x2F8930u;
            goto label_2f8930;
        }
    }
    ctx->pc = 0x2F8900u;
label_2f8900:
    // 0x2f8900: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2f8900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f8904: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2f8904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2f8908: 0xa2630028  sb          $v1, 0x28($s3)
    ctx->pc = 0x2f8908u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 40), (uint8_t)GPR_U32(ctx, 3));
    // 0x2f890c: 0xa263001f  sb          $v1, 0x1F($s3)
    ctx->pc = 0x2f890cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 31), (uint8_t)GPR_U32(ctx, 3));
    // 0x2f8910: 0x10000163  b           . + 4 + (0x163 << 2)
    ctx->pc = 0x2F8910u;
    {
        const bool branch_taken_0x2f8910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8910u;
        // 0x2f8914: 0xa2620011  sb          $v0, 0x11($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 17), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8910) {
            ctx->pc = 0x2F8EA0u;
            goto label_2f8ea0;
        }
    }
    ctx->pc = 0x2F8918u;
label_2f8918:
    // 0x2f8918: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2f8918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f891c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2f891cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2f8920: 0xa263001f  sb          $v1, 0x1F($s3)
    ctx->pc = 0x2f8920u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 31), (uint8_t)GPR_U32(ctx, 3));
    // 0x2f8924: 0xa2620011  sb          $v0, 0x11($s3)
    ctx->pc = 0x2f8924u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f8928: 0x1000015d  b           . + 4 + (0x15D << 2)
    ctx->pc = 0x2F8928u;
    {
        const bool branch_taken_0x2f8928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F892Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8928u;
        // 0x2f892c: 0xa2630029  sb          $v1, 0x29($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 41), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8928) {
            ctx->pc = 0x2F8EA0u;
            goto label_2f8ea0;
        }
    }
    ctx->pc = 0x2F8930u;
label_2f8930:
    // 0x2f8930: 0xa2620011  sb          $v0, 0x11($s3)
    ctx->pc = 0x2f8930u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f8934: 0x92620013  lbu         $v0, 0x13($s3)
    ctx->pc = 0x2f8934u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 19)));
    // 0x2f8938: 0x10440007  beq         $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2F8938u;
    {
        const bool branch_taken_0x2f8938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x2f8938) {
            ctx->pc = 0x2F8958u;
            goto label_2f8958;
        }
    }
    ctx->pc = 0x2F8940u;
    // 0x2f8940: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2F8940u;
    {
        const bool branch_taken_0x2f8940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2f8940) {
            ctx->pc = 0x2F8958u;
            goto label_2f8958;
        }
    }
    ctx->pc = 0x2F8948u;
    // 0x2f8948: 0x50450155  beql        $v0, $a1, . + 4 + (0x155 << 2)
    ctx->pc = 0x2F8948u;
    {
        const bool branch_taken_0x2f8948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x2f8948) {
            ctx->pc = 0x2F894Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F8948u;
            // 0x2f894c: 0xa260001f  sb          $zero, 0x1F($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 31), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F8EA0u;
            goto label_2f8ea0;
        }
    }
    ctx->pc = 0x2F8950u;
    // 0x2f8950: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2F8950u;
    {
        const bool branch_taken_0x2f8950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8950u;
        // 0x2f8954: 0xa260001f  sb          $zero, 0x1F($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 31), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8950) {
            ctx->pc = 0x2F8964u;
            goto label_2f8964;
        }
    }
    ctx->pc = 0x2F8958u;
label_2f8958:
    // 0x2f8958: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f8958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f895c: 0x10000150  b           . + 4 + (0x150 << 2)
    ctx->pc = 0x2F895Cu;
    {
        const bool branch_taken_0x2f895c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F895Cu;
        // 0x2f8960: 0xa262001f  sb          $v0, 0x1F($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 31), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f895c) {
            ctx->pc = 0x2F8EA0u;
            goto label_2f8ea0;
        }
    }
    ctx->pc = 0x2F8964u;
label_2f8964:
    // 0x2f8964: 0x1000014e  b           . + 4 + (0x14E << 2)
    ctx->pc = 0x2F8964u;
    {
        const bool branch_taken_0x2f8964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f8964) {
            ctx->pc = 0x2F8EA0u;
            goto label_2f8ea0;
        }
    }
    ctx->pc = 0x2F896Cu;
label_2f896c:
    // 0x2f896c: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F896Cu;
    {
        const bool branch_taken_0x2f896c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x2F8970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F896Cu;
        // 0x2f8970: 0x26110020  addiu       $s1, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f896c) {
            ctx->pc = 0x2F8980u;
            goto label_2f8980;
        }
    }
    ctx->pc = 0x2F8974u;
    // 0x2f8974: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2f8974u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2f8978: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2F8978u;
    {
        const bool branch_taken_0x2f8978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8978u;
        // 0x2f897c: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8978) {
            ctx->pc = 0x2F899Cu;
            goto label_2f899c;
        }
    }
    ctx->pc = 0x2F8980u;
label_2f8980:
    // 0x2f8980: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x2f8980u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x2f8984: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2f8984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2f8988: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2f8988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2f898c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2f898cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2f8990: 0x0  nop
    ctx->pc = 0x2f8990u;
    // NOP
    // 0x2f8994: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x2f8994u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2f8998: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x2f8998u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_2f899c:
    // 0x2f899c: 0x3c024a80  lui         $v0, 0x4A80
    ctx->pc = 0x2f899cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19072 << 16));
    // 0x2f89a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2f89a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2f89a4: 0x0  nop
    ctx->pc = 0x2f89a4u;
    // NOP
    // 0x2f89a8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2f89a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f89ac: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2F89ACu;
    {
        const bool branch_taken_0x2f89ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2F89B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F89ACu;
        // 0x2f89b0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f89ac) {
            ctx->pc = 0x2F89B8u;
            goto label_2f89b8;
        }
    }
    ctx->pc = 0x2F89B4u;
    // 0x2f89b4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2f89b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f89b8:
    // 0x2f89b8: 0xa263002b  sb          $v1, 0x2B($s3)
    ctx->pc = 0x2f89b8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 43), (uint8_t)GPR_U32(ctx, 3));
    // 0x2f89bc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2f89bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2f89c0: 0xa2620011  sb          $v0, 0x11($s3)
    ctx->pc = 0x2f89c0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f89c4: 0x92220004  lbu         $v0, 0x4($s1)
    ctx->pc = 0x2f89c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2f89c8: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2f89c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2f89cc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2f89ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f89d0: 0xa262001c  sb          $v0, 0x1C($s3)
    ctx->pc = 0x2f89d0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 28), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f89d4: 0x92220005  lbu         $v0, 0x5($s1)
    ctx->pc = 0x2f89d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x2f89d8: 0x2177c  dsll32      $v0, $v0, 29
    ctx->pc = 0x2f89d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 29));
    // 0x2f89dc: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x2f89dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x2f89e0: 0xa2620022  sb          $v0, 0x22($s3)
    ctx->pc = 0x2f89e0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 34), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f89e4: 0x92220005  lbu         $v0, 0x5($s1)
    ctx->pc = 0x2f89e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x2f89e8: 0x2173c  dsll32      $v0, $v0, 28
    ctx->pc = 0x2f89e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 28));
    // 0x2f89ec: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x2f89ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x2f89f0: 0xa2620021  sb          $v0, 0x21($s3)
    ctx->pc = 0x2f89f0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 33), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f89f4: 0x92220006  lbu         $v0, 0x6($s1)
    ctx->pc = 0x2f89f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x2f89f8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2f89f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2f89fc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2f89fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f8a00: 0xa2620020  sb          $v0, 0x20($s3)
    ctx->pc = 0x2f8a00u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 32), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f8a04: 0x92220007  lbu         $v0, 0x7($s1)
    ctx->pc = 0x2f8a04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x2f8a08: 0x401026  xor         $v0, $v0, $zero
    ctx->pc = 0x2f8a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x2f8a0c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2f8a0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f8a10: 0xa2620024  sb          $v0, 0x24($s3)
    ctx->pc = 0x2f8a10u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 36), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f8a14: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2f8a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x2f8a18: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F8A18u;
    {
        const bool branch_taken_0x2f8a18 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x2f8a18) {
            ctx->pc = 0x2F8A1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F8A18u;
            // 0x2f8a1c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F8A2Cu;
            goto label_2f8a2c;
        }
    }
    ctx->pc = 0x2F8A20u;
    // 0x2f8a20: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2f8a20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2f8a24: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2F8A24u;
    {
        const bool branch_taken_0x2f8a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8A24u;
        // 0x2f8a28: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8a24) {
            ctx->pc = 0x2F8A44u;
            goto label_2f8a44;
        }
    }
    ctx->pc = 0x2F8A2Cu;
label_2f8a2c:
    // 0x2f8a2c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2f8a2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2f8a30: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2f8a30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2f8a34: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2f8a34u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2f8a38: 0x0  nop
    ctx->pc = 0x2f8a38u;
    // NOP
    // 0x2f8a3c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x2f8a3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2f8a40: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x2f8a40u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_2f8a44:
    // 0x2f8a44: 0x3c024780  lui         $v0, 0x4780
    ctx->pc = 0x2f8a44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18304 << 16));
    // 0x2f8a48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2f8a48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2f8a4c: 0x0  nop
    ctx->pc = 0x2f8a4cu;
    // NOP
    // 0x2f8a50: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2f8a50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f8a54: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x2F8A54u;
    {
        const bool branch_taken_0x2f8a54 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2F8A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8A54u;
        // 0x2f8a58: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8a54) {
            ctx->pc = 0x2F8A60u;
            goto label_2f8a60;
        }
    }
    ctx->pc = 0x2F8A5Cu;
    // 0x2f8a5c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2f8a5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f8a60:
    // 0x2f8a60: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F8A60u;
    {
        const bool branch_taken_0x2f8a60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f8a60) {
            ctx->pc = 0x2F8A70u;
            goto label_2f8a70;
        }
    }
    ctx->pc = 0x2F8A68u;
    // 0x2f8a68: 0x9382a170  lbu         $v0, -0x5E90($gp)
    ctx->pc = 0x2f8a68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943088)));
    // 0x2f8a6c: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x2f8a6cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f8a70:
    // 0x2f8a70: 0xa2630014  sb          $v1, 0x14($s3)
    ctx->pc = 0x2f8a70u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 20), (uint8_t)GPR_U32(ctx, 3));
    // 0x2f8a74: 0xc0c9234  jal         func_3248D0
    ctx->pc = 0x2F8A74u;
    SET_GPR_U32(ctx, 31, 0x2F8A7Cu);
    ctx->pc = 0x2F8A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F8A74u;
    // 0x2f8a78: 0x92640011  lbu         $a0, 0x11($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3248D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3248D0u, 0x2F8A74u, 0x2F8A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F8A7Cu;
label_2f8a7c:
    // 0x2f8a7c: 0x5040010a  beql        $v0, $zero, . + 4 + (0x10A << 2)
    ctx->pc = 0x2F8A7Cu;
    {
        const bool branch_taken_0x2f8a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f8a7c) {
            ctx->pc = 0x2F8A80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F8A7Cu;
            // 0x2f8a80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F8EA8u;
            goto label_2f8ea8;
        }
    }
    ctx->pc = 0x2F8A84u;
    // 0x2f8a84: 0xa260001f  sb          $zero, 0x1F($s3)
    ctx->pc = 0x2f8a84u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 31), (uint8_t)GPR_U32(ctx, 0));
label_2f8a88:
    // 0x2f8a88: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2f8a88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x2f8a8c: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F8A8Cu;
    {
        const bool branch_taken_0x2f8a8c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x2f8a8c) {
            ctx->pc = 0x2F8A90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F8A8Cu;
            // 0x2f8a90: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F8AA0u;
            goto label_2f8aa0;
        }
    }
    ctx->pc = 0x2F8A94u;
    // 0x2f8a94: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2f8a94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2f8a98: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2F8A98u;
    {
        const bool branch_taken_0x2f8a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8A98u;
        // 0x2f8a9c: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8a98) {
            ctx->pc = 0x2F8AB8u;
            goto label_2f8ab8;
        }
    }
    ctx->pc = 0x2F8AA0u;
label_2f8aa0:
    // 0x2f8aa0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2f8aa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2f8aa4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2f8aa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2f8aa8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2f8aa8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2f8aac: 0x0  nop
    ctx->pc = 0x2f8aacu;
    // NOP
    // 0x2f8ab0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x2f8ab0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2f8ab4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x2f8ab4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_2f8ab8:
    // 0x2f8ab8: 0x3c024780  lui         $v0, 0x4780
    ctx->pc = 0x2f8ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18304 << 16));
    // 0x2f8abc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2f8abcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2f8ac0: 0x0  nop
    ctx->pc = 0x2f8ac0u;
    // NOP
    // 0x2f8ac4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2f8ac4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f8ac8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x2F8AC8u;
    {
        const bool branch_taken_0x2f8ac8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2F8ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8AC8u;
        // 0x2f8acc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8ac8) {
            ctx->pc = 0x2F8AD4u;
            goto label_2f8ad4;
        }
    }
    ctx->pc = 0x2F8AD0u;
    // 0x2f8ad0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2f8ad0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f8ad4:
    // 0x2f8ad4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F8AD4u;
    {
        const bool branch_taken_0x2f8ad4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f8ad4) {
            ctx->pc = 0x2F8AE4u;
            goto label_2f8ae4;
        }
    }
    ctx->pc = 0x2F8ADCu;
    // 0x2f8adc: 0x9262001f  lbu         $v0, 0x1F($s3)
    ctx->pc = 0x2f8adcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 31)));
    // 0x2f8ae0: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x2f8ae0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f8ae4:
    // 0x2f8ae4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F8AE4u;
    {
        const bool branch_taken_0x2f8ae4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f8ae4) {
            ctx->pc = 0x2F8AF4u;
            goto label_2f8af4;
        }
    }
    ctx->pc = 0x2F8AECu;
    // 0x2f8aec: 0x9382a170  lbu         $v0, -0x5E90($gp)
    ctx->pc = 0x2f8aecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943088)));
    // 0x2f8af0: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x2f8af0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f8af4:
    // 0x2f8af4: 0xa2630014  sb          $v1, 0x14($s3)
    ctx->pc = 0x2f8af4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 20), (uint8_t)GPR_U32(ctx, 3));
    // 0x2f8af8: 0xc0bcc4c  jal         func_2F3130
    ctx->pc = 0x2F8AF8u;
    SET_GPR_U32(ctx, 31, 0x2F8B00u);
    ctx->pc = 0x2F8AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F8AF8u;
    // 0x2f8afc: 0x9264000a  lbu         $a0, 0xA($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 10)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3130u, 0x2F8AF8u, 0x2F8B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F8B00u;
label_2f8b00:
    // 0x2f8b00: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x2f8b00u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f8b04: 0xc0bcdec  jal         func_2F37B0
    ctx->pc = 0x2F8B04u;
    SET_GPR_U32(ctx, 31, 0x2F8B0Cu);
    ctx->pc = 0x2F8B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F8B04u;
    // 0x2f8b08: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F37B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F37B0u, 0x2F8B04u, 0x2F8B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F8B0Cu;
label_2f8b0c:
    // 0x2f8b0c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2f8b0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f8b10: 0xc0bc9a8  jal         func_2F26A0
    ctx->pc = 0x2F8B10u;
    SET_GPR_U32(ctx, 31, 0x2F8B18u);
    ctx->pc = 0x2F8B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F8B10u;
    // 0x2f8b14: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F26A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F26A0u, 0x2F8B10u, 0x2F8B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F8B18u;
label_2f8b18:
    // 0x2f8b18: 0x92630011  lbu         $v1, 0x11($s3)
    ctx->pc = 0x2f8b18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 17)));
    // 0x2f8b1c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2f8b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2f8b20: 0x5462002b  bnel        $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x2F8B20u;
    {
        const bool branch_taken_0x2f8b20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2f8b20) {
            ctx->pc = 0x2F8B24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F8B20u;
            // 0x2f8b24: 0xa2600026  sb          $zero, 0x26($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 38), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F8BD0u;
            goto label_2f8bd0;
        }
    }
    ctx->pc = 0x2F8B28u;
    // 0x2f8b28: 0xc7a30090  lwc1        $f3, 0x90($sp)
    ctx->pc = 0x2f8b28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2f8b2c: 0x46001824  .word       0x46001824                   # cvt.w.s     $f0, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2f8b2cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2f8b30: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2f8b30u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2f8b34: 0x0  nop
    ctx->pc = 0x2f8b34u;
    // NOP
    // 0x2f8b38: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2F8B38u;
    {
        const bool branch_taken_0x2f8b38 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2f8b38) {
            ctx->pc = 0x2F8B3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F8B38u;
            // 0x2f8b3c: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F8B40u;
            goto label_2f8b40;
        }
    }
    ctx->pc = 0x2F8B40u;
label_2f8b40:
    // 0x2f8b40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2f8b40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2f8b44: 0x0  nop
    ctx->pc = 0x2f8b44u;
    // NOP
    // 0x2f8b48: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x2f8b48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2f8b4c: 0x3c0243f0  lui         $v0, 0x43F0
    ctx->pc = 0x2f8b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17392 << 16));
    // 0x2f8b50: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x2f8b50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x2f8b54: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2f8b54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2f8b58: 0x0  nop
    ctx->pc = 0x2f8b58u;
    // NOP
    // 0x2f8b5c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2f8b5cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f8b60: 0x4501001a  bc1t        . + 4 + (0x1A << 2)
    ctx->pc = 0x2F8B60u;
    {
        const bool branch_taken_0x2f8b60 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f8b60) {
            ctx->pc = 0x2F8BCCu;
            goto label_2f8bcc;
        }
    }
    ctx->pc = 0x2F8B68u;
    // 0x2f8b68: 0xc7a20080  lwc1        $f2, 0x80($sp)
    ctx->pc = 0x2f8b68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2f8b6c: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2f8b6cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2f8b70: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2f8b70u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2f8b74: 0x0  nop
    ctx->pc = 0x2f8b74u;
    // NOP
    // 0x2f8b78: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2F8B78u;
    {
        const bool branch_taken_0x2f8b78 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2f8b78) {
            ctx->pc = 0x2F8B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F8B78u;
            // 0x2f8b7c: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F8B80u;
            goto label_2f8b80;
        }
    }
    ctx->pc = 0x2F8B80u;
label_2f8b80:
    // 0x2f8b80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2f8b80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2f8b84: 0x0  nop
    ctx->pc = 0x2f8b84u;
    // NOP
    // 0x2f8b88: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x2f8b88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2f8b8c: 0x3c0243f0  lui         $v0, 0x43F0
    ctx->pc = 0x2f8b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17392 << 16));
    // 0x2f8b90: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x2f8b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x2f8b94: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2f8b94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2f8b98: 0x0  nop
    ctx->pc = 0x2f8b98u;
    // NOP
    // 0x2f8b9c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2f8b9cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f8ba0: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x2F8BA0u;
    {
        const bool branch_taken_0x2f8ba0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f8ba0) {
            ctx->pc = 0x2F8BCCu;
            goto label_2f8bcc;
        }
    }
    ctx->pc = 0x2F8BA8u;
    // 0x2f8ba8: 0x46031042  mul.s       $f1, $f2, $f3
    ctx->pc = 0x2f8ba8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x2f8bac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2f8bacu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2f8bb0: 0x0  nop
    ctx->pc = 0x2f8bb0u;
    // NOP
    // 0x2f8bb4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2f8bb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f8bb8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x2F8BB8u;
    {
        const bool branch_taken_0x2f8bb8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f8bb8) {
            ctx->pc = 0x2F8BCCu;
            goto label_2f8bcc;
        }
    }
    ctx->pc = 0x2F8BC0u;
    // 0x2f8bc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f8bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f8bc4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F8BC4u;
    {
        const bool branch_taken_0x2f8bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8BC4u;
        // 0x2f8bc8: 0xa2620026  sb          $v0, 0x26($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 38), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8bc4) {
            ctx->pc = 0x2F8BD0u;
            goto label_2f8bd0;
        }
    }
    ctx->pc = 0x2F8BCCu;
label_2f8bcc:
    // 0x2f8bcc: 0xa2600026  sb          $zero, 0x26($s3)
    ctx->pc = 0x2f8bccu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 38), (uint8_t)GPR_U32(ctx, 0));
label_2f8bd0:
    // 0x2f8bd0: 0x9265000a  lbu         $a1, 0xA($s3)
    ctx->pc = 0x2f8bd0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x2f8bd4: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2f8bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2f8bd8: 0x121980  sll         $v1, $s2, 6
    ctx->pc = 0x2f8bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 6));
    // 0x2f8bdc: 0x244288a0  addiu       $v0, $v0, -0x7760
    ctx->pc = 0x2f8bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936736));
    // 0x2f8be0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f8be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f8be4: 0x240a82d  daddu       $s5, $s2, $zero
    ctx->pc = 0x2f8be4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f8be8: 0x24540004  addiu       $s4, $v0, 0x4
    ctx->pc = 0x2f8be8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x2f8bec: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2f8becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f8bf0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2f8bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2f8bf4:
    // 0x2f8bf4: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x2f8bf4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2f8bf8: 0x104500b6  beq         $v0, $a1, . + 4 + (0xB6 << 2)
    ctx->pc = 0x2F8BF8u;
    {
        const bool branch_taken_0x2f8bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x2f8bf8) {
            ctx->pc = 0x2F8ED4u;
            goto label_2f8ed4;
        }
    }
    ctx->pc = 0x2F8C00u;
    // 0x2f8c00: 0x104300b4  beq         $v0, $v1, . + 4 + (0xB4 << 2)
    ctx->pc = 0x2F8C00u;
    {
        const bool branch_taken_0x2f8c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2f8c00) {
            ctx->pc = 0x2F8ED4u;
            goto label_2f8ed4;
        }
    }
    ctx->pc = 0x2F8C08u;
    // 0x2f8c08: 0xc0c9268  jal         func_3249A0
    ctx->pc = 0x2F8C08u;
    SET_GPR_U32(ctx, 31, 0x2F8C10u);
    ctx->pc = 0x3249A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3249A0u, 0x2F8C08u, 0x2F8C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F8C10u;
label_2f8c10:
    // 0x2f8c10: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F8C10u;
    {
        const bool branch_taken_0x2f8c10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f8c10) {
            ctx->pc = 0x2F8C24u;
            goto label_2f8c24;
        }
    }
    ctx->pc = 0x2F8C18u;
    // 0x2f8c18: 0x2a0b02d  daddu       $s6, $s5, $zero
    ctx->pc = 0x2f8c18u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f8c1c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F8C1Cu;
    {
        const bool branch_taken_0x2f8c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8C1Cu;
        // 0x2f8c20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8c1c) {
            ctx->pc = 0x2F8C28u;
            goto label_2f8c28;
        }
    }
    ctx->pc = 0x2F8C24u;
label_2f8c24:
    // 0x2f8c24: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f8c24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f8c28:
    // 0x2f8c28: 0x144000b0  bnez        $v0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x2F8C28u;
    {
        const bool branch_taken_0x2f8c28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f8c28) {
            ctx->pc = 0x2F8EECu;
            goto label_2f8eec;
        }
    }
    ctx->pc = 0x2F8C30u;
    // 0x2f8c30: 0x9265000a  lbu         $a1, 0xA($s3)
    ctx->pc = 0x2f8c30u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x2f8c34: 0x240a82d  daddu       $s5, $s2, $zero
    ctx->pc = 0x2f8c34u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f8c38: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2f8c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f8c3c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2f8c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2f8c40:
    // 0x2f8c40: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x2f8c40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2f8c44: 0x104500bb  beq         $v0, $a1, . + 4 + (0xBB << 2)
    ctx->pc = 0x2F8C44u;
    {
        const bool branch_taken_0x2f8c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x2f8c44) {
            ctx->pc = 0x2F8F34u;
            goto label_2f8f34;
        }
    }
    ctx->pc = 0x2F8C4Cu;
    // 0x2f8c4c: 0x104300b9  beq         $v0, $v1, . + 4 + (0xB9 << 2)
    ctx->pc = 0x2F8C4Cu;
    {
        const bool branch_taken_0x2f8c4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2f8c4c) {
            ctx->pc = 0x2F8F34u;
            goto label_2f8f34;
        }
    }
    ctx->pc = 0x2F8C54u;
    // 0x2f8c54: 0xc0c9210  jal         func_324840
    ctx->pc = 0x2F8C54u;
    SET_GPR_U32(ctx, 31, 0x2F8C5Cu);
    ctx->pc = 0x324840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324840u, 0x2F8C54u, 0x2F8C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F8C5Cu;
label_2f8c5c:
    // 0x2f8c5c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F8C5Cu;
    {
        const bool branch_taken_0x2f8c5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f8c5c) {
            ctx->pc = 0x2F8C70u;
            goto label_2f8c70;
        }
    }
    ctx->pc = 0x2F8C64u;
    // 0x2f8c64: 0x2a0b02d  daddu       $s6, $s5, $zero
    ctx->pc = 0x2f8c64u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f8c68: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F8C68u;
    {
        const bool branch_taken_0x2f8c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8C68u;
        // 0x2f8c6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8c68) {
            ctx->pc = 0x2F8C74u;
            goto label_2f8c74;
        }
    }
    ctx->pc = 0x2F8C70u;
label_2f8c70:
    // 0x2f8c70: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f8c70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f8c74:
    // 0x2f8c74: 0x144000b5  bnez        $v0, . + 4 + (0xB5 << 2)
    ctx->pc = 0x2F8C74u;
    {
        const bool branch_taken_0x2f8c74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f8c74) {
            ctx->pc = 0x2F8F4Cu;
            goto label_2f8f4c;
        }
    }
    ctx->pc = 0x2F8C7Cu;
    // 0x2f8c7c: 0x9265000a  lbu         $a1, 0xA($s3)
    ctx->pc = 0x2f8c7cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x2f8c80: 0x240a82d  daddu       $s5, $s2, $zero
    ctx->pc = 0x2f8c80u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f8c84: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2f8c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f8c88: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2f8c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2f8c8c:
    // 0x2f8c8c: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x2f8c8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2f8c90: 0x104500ee  beq         $v0, $a1, . + 4 + (0xEE << 2)
    ctx->pc = 0x2F8C90u;
    {
        const bool branch_taken_0x2f8c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x2f8c90) {
            ctx->pc = 0x2F904Cu;
            goto label_2f904c;
        }
    }
    ctx->pc = 0x2F8C98u;
    // 0x2f8c98: 0x104300ec  beq         $v0, $v1, . + 4 + (0xEC << 2)
    ctx->pc = 0x2F8C98u;
    {
        const bool branch_taken_0x2f8c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2f8c98) {
            ctx->pc = 0x2F904Cu;
            goto label_2f904c;
        }
    }
    ctx->pc = 0x2F8CA0u;
    // 0x2f8ca0: 0xc0c93b0  jal         func_324EC0
    ctx->pc = 0x2F8CA0u;
    SET_GPR_U32(ctx, 31, 0x2F8CA8u);
    ctx->pc = 0x324EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324EC0u, 0x2F8CA0u, 0x2F8CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F8CA8u;
label_2f8ca8:
    // 0x2f8ca8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F8CA8u;
    {
        const bool branch_taken_0x2f8ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f8ca8) {
            ctx->pc = 0x2F8CBCu;
            goto label_2f8cbc;
        }
    }
    ctx->pc = 0x2F8CB0u;
    // 0x2f8cb0: 0x2a0b02d  daddu       $s6, $s5, $zero
    ctx->pc = 0x2f8cb0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f8cb4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F8CB4u;
    {
        const bool branch_taken_0x2f8cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8CB4u;
        // 0x2f8cb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8cb4) {
            ctx->pc = 0x2F8CC0u;
            goto label_2f8cc0;
        }
    }
    ctx->pc = 0x2F8CBCu;
label_2f8cbc:
    // 0x2f8cbc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f8cbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f8cc0:
    // 0x2f8cc0: 0x544000e8  bnel        $v0, $zero, . + 4 + (0xE8 << 2)
    ctx->pc = 0x2F8CC0u;
    {
        const bool branch_taken_0x2f8cc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f8cc0) {
            ctx->pc = 0x2F8CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F8CC0u;
            // 0x2f8cc4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F9064u;
            goto label_2f9064;
        }
    }
    ctx->pc = 0x2F8CC8u;
    // 0x2f8cc8: 0x9265000a  lbu         $a1, 0xA($s3)
    ctx->pc = 0x2f8cc8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x2f8ccc: 0x240a82d  daddu       $s5, $s2, $zero
    ctx->pc = 0x2f8cccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f8cd0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2f8cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f8cd4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2f8cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2f8cd8:
    // 0x2f8cd8: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x2f8cd8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2f8cdc: 0x104500e7  beq         $v0, $a1, . + 4 + (0xE7 << 2)
    ctx->pc = 0x2F8CDCu;
    {
        const bool branch_taken_0x2f8cdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x2f8cdc) {
            ctx->pc = 0x2F907Cu;
            goto label_2f907c;
        }
    }
    ctx->pc = 0x2F8CE4u;
    // 0x2f8ce4: 0x104300e5  beq         $v0, $v1, . + 4 + (0xE5 << 2)
    ctx->pc = 0x2F8CE4u;
    {
        const bool branch_taken_0x2f8ce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2f8ce4) {
            ctx->pc = 0x2F907Cu;
            goto label_2f907c;
        }
    }
    ctx->pc = 0x2F8CECu;
    // 0x2f8cec: 0xc0c9310  jal         func_324C40
    ctx->pc = 0x2F8CECu;
    SET_GPR_U32(ctx, 31, 0x2F8CF4u);
    ctx->pc = 0x324C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324C40u, 0x2F8CECu, 0x2F8CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F8CF4u;
label_2f8cf4:
    // 0x2f8cf4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F8CF4u;
    {
        const bool branch_taken_0x2f8cf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f8cf4) {
            ctx->pc = 0x2F8D08u;
            goto label_2f8d08;
        }
    }
    ctx->pc = 0x2F8CFCu;
    // 0x2f8cfc: 0x2a0b02d  daddu       $s6, $s5, $zero
    ctx->pc = 0x2f8cfcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f8d00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F8D00u;
    {
        const bool branch_taken_0x2f8d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8D00u;
        // 0x2f8d04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8d00) {
            ctx->pc = 0x2F8D0Cu;
            goto label_2f8d0c;
        }
    }
    ctx->pc = 0x2F8D08u;
label_2f8d08:
    // 0x2f8d08: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f8d08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f8d0c:
    // 0x2f8d0c: 0x544000e1  bnel        $v0, $zero, . + 4 + (0xE1 << 2)
    ctx->pc = 0x2F8D0Cu;
    {
        const bool branch_taken_0x2f8d0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f8d0c) {
            ctx->pc = 0x2F8D10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F8D0Cu;
            // 0x2f8d10: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F9094u;
            goto label_2f9094;
        }
    }
    ctx->pc = 0x2F8D14u;
    // 0x2f8d14: 0x92220005  lbu         $v0, 0x5($s1)
    ctx->pc = 0x2f8d14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x2f8d18: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x2f8d18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x2f8d1c: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x2f8d1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x2f8d20: 0x544000e0  bnel        $v0, $zero, . + 4 + (0xE0 << 2)
    ctx->pc = 0x2F8D20u;
    {
        const bool branch_taken_0x2f8d20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f8d20) {
            ctx->pc = 0x2F8D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F8D20u;
            // 0x2f8d24: 0x92060004  lbu         $a2, 0x4($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F90A4u;
            goto label_2f90a4;
        }
    }
    ctx->pc = 0x2F8D28u;
    // 0x2f8d28: 0x9265000a  lbu         $a1, 0xA($s3)
    ctx->pc = 0x2f8d28u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x2f8d2c: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x2f8d2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f8d30: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2f8d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f8d34: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2f8d34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2f8d38:
    // 0x2f8d38: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x2f8d38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2f8d3c: 0x104500ef  beq         $v0, $a1, . + 4 + (0xEF << 2)
    ctx->pc = 0x2F8D3Cu;
    {
        const bool branch_taken_0x2f8d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x2f8d3c) {
            ctx->pc = 0x2F90FCu;
            goto label_2f90fc;
        }
    }
    ctx->pc = 0x2F8D44u;
    // 0x2f8d44: 0x104300ed  beq         $v0, $v1, . + 4 + (0xED << 2)
    ctx->pc = 0x2F8D44u;
    {
        const bool branch_taken_0x2f8d44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2f8d44) {
            ctx->pc = 0x2F90FCu;
            goto label_2f90fc;
        }
    }
    ctx->pc = 0x2F8D4Cu;
    // 0x2f8d4c: 0xc0c931c  jal         func_324C70
    ctx->pc = 0x2F8D4Cu;
    SET_GPR_U32(ctx, 31, 0x2F8D54u);
    ctx->pc = 0x324C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324C70u, 0x2F8D4Cu, 0x2F8D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F8D54u;
label_2f8d54:
    // 0x2f8d54: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F8D54u;
    {
        const bool branch_taken_0x2f8d54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f8d54) {
            ctx->pc = 0x2F8D68u;
            goto label_2f8d68;
        }
    }
    ctx->pc = 0x2F8D5Cu;
    // 0x2f8d5c: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x2f8d5cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f8d60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F8D60u;
    {
        const bool branch_taken_0x2f8d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8D60u;
        // 0x2f8d64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8d60) {
            ctx->pc = 0x2F8D6Cu;
            goto label_2f8d6c;
        }
    }
    ctx->pc = 0x2F8D68u;
label_2f8d68:
    // 0x2f8d68: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f8d68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f8d6c:
    // 0x2f8d6c: 0x544000e9  bnel        $v0, $zero, . + 4 + (0xE9 << 2)
    ctx->pc = 0x2F8D6Cu;
    {
        const bool branch_taken_0x2f8d6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f8d6c) {
            ctx->pc = 0x2F8D70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F8D6Cu;
            // 0x2f8d70: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F9114u;
            goto label_2f9114;
        }
    }
    ctx->pc = 0x2F8D74u;
    // 0x2f8d74: 0x9265000a  lbu         $a1, 0xA($s3)
    ctx->pc = 0x2f8d74u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x2f8d78: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x2f8d78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f8d7c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2f8d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f8d80: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2f8d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2f8d84:
    // 0x2f8d84: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x2f8d84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2f8d88: 0x10450100  beq         $v0, $a1, . + 4 + (0x100 << 2)
    ctx->pc = 0x2F8D88u;
    {
        const bool branch_taken_0x2f8d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x2f8d88) {
            ctx->pc = 0x2F918Cu;
            goto label_2f918c;
        }
    }
    ctx->pc = 0x2F8D90u;
    // 0x2f8d90: 0x104300fe  beq         $v0, $v1, . + 4 + (0xFE << 2)
    ctx->pc = 0x2F8D90u;
    {
        const bool branch_taken_0x2f8d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2f8d90) {
            ctx->pc = 0x2F918Cu;
            goto label_2f918c;
        }
    }
    ctx->pc = 0x2F8D98u;
    // 0x2f8d98: 0xc0c9224  jal         func_324890
    ctx->pc = 0x2F8D98u;
    SET_GPR_U32(ctx, 31, 0x2F8DA0u);
    ctx->pc = 0x324890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324890u, 0x2F8D98u, 0x2F8DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F8DA0u;
label_2f8da0:
    // 0x2f8da0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F8DA0u;
    {
        const bool branch_taken_0x2f8da0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f8da0) {
            ctx->pc = 0x2F8DB4u;
            goto label_2f8db4;
        }
    }
    ctx->pc = 0x2F8DA8u;
    // 0x2f8da8: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x2f8da8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f8dac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F8DACu;
    {
        const bool branch_taken_0x2f8dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8DACu;
        // 0x2f8db0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8dac) {
            ctx->pc = 0x2F8DB8u;
            goto label_2f8db8;
        }
    }
    ctx->pc = 0x2F8DB4u;
label_2f8db4:
    // 0x2f8db4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f8db4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f8db8:
    // 0x2f8db8: 0x14400100  bnez        $v0, . + 4 + (0x100 << 2)
    ctx->pc = 0x2F8DB8u;
    {
        const bool branch_taken_0x2f8db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f8db8) {
            ctx->pc = 0x2F91BCu;
            goto label_2f91bc;
        }
    }
    ctx->pc = 0x2F8DC0u;
    // 0x2f8dc0: 0x9264000a  lbu         $a0, 0xA($s3)
    ctx->pc = 0x2f8dc0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x2f8dc4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2f8dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2f8dc8:
    // 0x2f8dc8: 0x92820004  lbu         $v0, 0x4($s4)
    ctx->pc = 0x2f8dc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x2f8dcc: 0x104400f5  beq         $v0, $a0, . + 4 + (0xF5 << 2)
    ctx->pc = 0x2F8DCCu;
    {
        const bool branch_taken_0x2f8dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x2f8dcc) {
            ctx->pc = 0x2F91A4u;
            goto label_2f91a4;
        }
    }
    ctx->pc = 0x2F8DD4u;
    // 0x2f8dd4: 0x104300f3  beq         $v0, $v1, . + 4 + (0xF3 << 2)
    ctx->pc = 0x2F8DD4u;
    {
        const bool branch_taken_0x2f8dd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2f8dd4) {
            ctx->pc = 0x2F91A4u;
            goto label_2f91a4;
        }
    }
    ctx->pc = 0x2F8DDCu;
    // 0x2f8ddc: 0xc0c922c  jal         func_3248B0
    ctx->pc = 0x2F8DDCu;
    SET_GPR_U32(ctx, 31, 0x2F8DE4u);
    ctx->pc = 0x2F8DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F8DDCu;
    // 0x2f8de0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3248B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3248B0u, 0x2F8DDCu, 0x2F8DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F8DE4u;
label_2f8de4:
    // 0x2f8de4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F8DE4u;
    {
        const bool branch_taken_0x2f8de4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f8de4) {
            ctx->pc = 0x2F8DF8u;
            goto label_2f8df8;
        }
    }
    ctx->pc = 0x2F8DECu;
    // 0x2f8dec: 0x240b02d  daddu       $s6, $s2, $zero
    ctx->pc = 0x2f8decu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f8df0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F8DF0u;
    {
        const bool branch_taken_0x2f8df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8DF0u;
        // 0x2f8df4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8df0) {
            ctx->pc = 0x2F8DFCu;
            goto label_2f8dfc;
        }
    }
    ctx->pc = 0x2F8DF8u;
label_2f8df8:
    // 0x2f8df8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f8df8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f8dfc:
    // 0x2f8dfc: 0x144000ef  bnez        $v0, . + 4 + (0xEF << 2)
    ctx->pc = 0x2F8DFCu;
    {
        const bool branch_taken_0x2f8dfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f8dfc) {
            ctx->pc = 0x2F91BCu;
            goto label_2f91bc;
        }
    }
    ctx->pc = 0x2F8E04u;
    // 0x2f8e04: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2f8e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2f8e08: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2F8E08u;
    {
        const bool branch_taken_0x2f8e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8E08u;
        // 0x2f8e0c: 0xa262001d  sb          $v0, 0x1D($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 29), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8e08) {
            ctx->pc = 0x2F8EA0u;
            goto label_2f8ea0;
        }
    }
    ctx->pc = 0x2F8E10u;
label_2f8e10:
    // 0x2f8e10: 0xa260001f  sb          $zero, 0x1F($s3)
    ctx->pc = 0x2f8e10u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 31), (uint8_t)GPR_U32(ctx, 0));
label_2f8e14:
    // 0x2f8e14: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2F8E14u;
    {
        const bool branch_taken_0x2f8e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f8e14) {
            ctx->pc = 0x2F8EA0u;
            goto label_2f8ea0;
        }
    }
    ctx->pc = 0x2F8E1Cu;
label_2f8e1c:
    // 0x2f8e1c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f8e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f8e20: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2F8E20u;
    {
        const bool branch_taken_0x2f8e20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2f8e20) {
            ctx->pc = 0x2F8E90u;
            goto label_2f8e90;
        }
    }
    ctx->pc = 0x2F8E28u;
    // 0x2f8e28: 0x92030020  lbu         $v1, 0x20($s0)
    ctx->pc = 0x2f8e28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2f8e2c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2f8e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f8e30: 0x1065000b  beq         $v1, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x2F8E30u;
    {
        const bool branch_taken_0x2f8e30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2f8e30) {
            ctx->pc = 0x2F8E60u;
            goto label_2f8e60;
        }
    }
    ctx->pc = 0x2F8E38u;
    // 0x2f8e38: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2f8e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2f8e3c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F8E3Cu;
    {
        const bool branch_taken_0x2f8e3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f8e3c) {
            ctx->pc = 0x2F8E50u;
            goto label_2f8e50;
        }
    }
    ctx->pc = 0x2F8E44u;
    // 0x2f8e44: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2F8E44u;
    {
        const bool branch_taken_0x2f8e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f8e44) {
            ctx->pc = 0x2F8E90u;
            goto label_2f8e90;
        }
    }
    ctx->pc = 0x2F8E4Cu;
    // 0x2f8e4c: 0x0  nop
    ctx->pc = 0x2f8e4cu;
    // NOP
label_2f8e50:
    // 0x2f8e50: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2f8e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2f8e54: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2F8E54u;
    {
        const bool branch_taken_0x2f8e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8E54u;
        // 0x2f8e58: 0xa2620012  sb          $v0, 0x12($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 18), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8e54) {
            ctx->pc = 0x2F8E90u;
            goto label_2f8e90;
        }
    }
    ctx->pc = 0x2F8E5Cu;
    // 0x2f8e5c: 0x0  nop
    ctx->pc = 0x2f8e5cu;
    // NOP
label_2f8e60:
    // 0x2f8e60: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x2F8E60u;
    SET_GPR_U32(ctx, 31, 0x2F8E68u);
    ctx->pc = 0x2F8E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F8E60u;
    // 0x2f8e64: 0xc60c0014  lwc1        $f12, 0x14($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x2F8E60u, 0x2F8E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F8E68u;
label_2f8e68:
    // 0x2f8e68: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2f8e68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2f8e6c: 0x0  nop
    ctx->pc = 0x2f8e6cu;
    // NOP
    // 0x2f8e70: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2f8e70u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f8e74: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x2F8E74u;
    {
        const bool branch_taken_0x2f8e74 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f8e74) {
            ctx->pc = 0x2F8E88u;
            goto label_2f8e88;
        }
    }
    ctx->pc = 0x2F8E7Cu;
    // 0x2f8e7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f8e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f8e80: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2F8E80u;
    {
        const bool branch_taken_0x2f8e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8E80u;
        // 0x2f8e84: 0xa2620012  sb          $v0, 0x12($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 18), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8e80) {
            ctx->pc = 0x2F8E90u;
            goto label_2f8e90;
        }
    }
    ctx->pc = 0x2F8E88u;
label_2f8e88:
    // 0x2f8e88: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2f8e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2f8e8c: 0xa2620012  sb          $v0, 0x12($s3)
    ctx->pc = 0x2f8e8cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 18), (uint8_t)GPR_U32(ctx, 2));
label_2f8e90:
    // 0x2f8e90: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2f8e90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2f8e94: 0x2a42000a  slti        $v0, $s2, 0xA
    ctx->pc = 0x2f8e94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2f8e98: 0x1440fe73  bnez        $v0, . + 4 + (-0x18D << 2)
    ctx->pc = 0x2F8E98u;
    {
        const bool branch_taken_0x2f8e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F8E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8E98u;
        // 0x2f8e9c: 0x26310040  addiu       $s1, $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8e98) {
            ctx->pc = 0x2F8868u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8868;
        }
    }
    ctx->pc = 0x2F8EA0u;
label_2f8ea0:
    // 0x2f8ea0: 0x100000d5  b           . + 4 + (0xD5 << 2)
    ctx->pc = 0x2F8EA0u;
    {
        const bool branch_taken_0x2f8ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8EA0u;
        // 0x2f8ea4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8ea0) {
            ctx->pc = 0x2F91F8u;
            goto label_2f91f8;
        }
    }
    ctx->pc = 0x2F8EA8u;
label_2f8ea8:
    // 0x2f8ea8: 0x27a40098  addiu       $a0, $sp, 0x98
    ctx->pc = 0x2f8ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x2f8eac: 0xa262001f  sb          $v0, 0x1F($s3)
    ctx->pc = 0x2f8eacu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 31), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f8eb0: 0xc0c69d4  jal         func_31A750
    ctx->pc = 0x2F8EB0u;
    SET_GPR_U32(ctx, 31, 0x2F8EB8u);
    ctx->pc = 0x2F8EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F8EB0u;
    // 0x2f8eb4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A750u, 0x2F8EB0u, 0x2F8EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F8EB8u;
label_2f8eb8:
    // 0x2f8eb8: 0x8fa30098  lw          $v1, 0x98($sp)
    ctx->pc = 0x2f8eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x2f8ebc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2f8ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2f8ec0: 0x1462fef1  bne         $v1, $v0, . + 4 + (-0x10F << 2)
    ctx->pc = 0x2F8EC0u;
    {
        const bool branch_taken_0x2f8ec0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2f8ec0) {
            ctx->pc = 0x2F8A88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8a88;
        }
    }
    ctx->pc = 0x2F8EC8u;
    // 0x2f8ec8: 0x9662003c  lhu         $v0, 0x3C($s3)
    ctx->pc = 0x2f8ec8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x2f8ecc: 0x1000feee  b           . + 4 + (-0x112 << 2)
    ctx->pc = 0x2F8ECCu;
    {
        const bool branch_taken_0x2f8ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8ECCu;
        // 0x2f8ed0: 0xa6620030  sh          $v0, 0x30($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 48), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8ecc) {
            ctx->pc = 0x2F8A88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8a88;
        }
    }
    ctx->pc = 0x2F8ED4u;
label_2f8ed4:
    // 0x2f8ed4: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x2f8ed4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x2f8ed8: 0x2aa2000a  slti        $v0, $s5, 0xA
    ctx->pc = 0x2f8ed8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2f8edc: 0x1440ff45  bnez        $v0, . + 4 + (-0xBB << 2)
    ctx->pc = 0x2F8EDCu;
    {
        const bool branch_taken_0x2f8edc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F8EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8EDCu;
        // 0x2f8ee0: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8edc) {
            ctx->pc = 0x2F8BF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8bf4;
        }
    }
    ctx->pc = 0x2F8EE4u;
    // 0x2f8ee4: 0x1000ff50  b           . + 4 + (-0xB0 << 2)
    ctx->pc = 0x2F8EE4u;
    {
        const bool branch_taken_0x2f8ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8EE4u;
        // 0x2f8ee8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8ee4) {
            ctx->pc = 0x2F8C28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8c28;
        }
    }
    ctx->pc = 0x2F8EECu;
label_2f8eec:
    // 0x2f8eec: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2f8eecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2f8ef0: 0x161980  sll         $v1, $s6, 6
    ctx->pc = 0x2f8ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 6));
    // 0x2f8ef4: 0x244288c5  addiu       $v0, $v0, -0x773B
    ctx->pc = 0x2f8ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936773));
    // 0x2f8ef8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2f8ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f8efc: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2f8efcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f8f00: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2f8f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2f8f04: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F8F04u;
    {
        const bool branch_taken_0x2f8f04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2f8f04) {
            ctx->pc = 0x2F8F08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F8F04u;
            // 0x2f8f08: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F8F18u;
            goto label_2f8f18;
        }
    }
    ctx->pc = 0x2F8F0Cu;
    // 0x2f8f0c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2f8f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2f8f10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F8F10u;
    {
        const bool branch_taken_0x2f8f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8F10u;
        // 0x2f8f14: 0xa262001d  sb          $v0, 0x1D($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 29), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8f10) {
            ctx->pc = 0x2F8F1Cu;
            goto label_2f8f1c;
        }
    }
    ctx->pc = 0x2F8F18u;
label_2f8f18:
    // 0x2f8f18: 0xa262001d  sb          $v0, 0x1D($s3)
    ctx->pc = 0x2f8f18u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 29), (uint8_t)GPR_U32(ctx, 2));
label_2f8f1c:
    // 0x2f8f1c: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x2f8f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2f8f20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f8f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f8f24: 0x1462ffde  bne         $v1, $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x2F8F24u;
    {
        const bool branch_taken_0x2f8f24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2f8f24) {
            ctx->pc = 0x2F8EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8ea0;
        }
    }
    ctx->pc = 0x2F8F2Cu;
    // 0x2f8f2c: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x2F8F2Cu;
    {
        const bool branch_taken_0x2f8f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8F2Cu;
        // 0x2f8f30: 0xa2620029  sb          $v0, 0x29($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 41), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8f2c) {
            ctx->pc = 0x2F8EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8ea0;
        }
    }
    ctx->pc = 0x2F8F34u;
label_2f8f34:
    // 0x2f8f34: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x2f8f34u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x2f8f38: 0x2aa2000a  slti        $v0, $s5, 0xA
    ctx->pc = 0x2f8f38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2f8f3c: 0x1440ff40  bnez        $v0, . + 4 + (-0xC0 << 2)
    ctx->pc = 0x2F8F3Cu;
    {
        const bool branch_taken_0x2f8f3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F8F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8F3Cu;
        // 0x2f8f40: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8f3c) {
            ctx->pc = 0x2F8C40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8c40;
        }
    }
    ctx->pc = 0x2F8F44u;
    // 0x2f8f44: 0x1000ff4b  b           . + 4 + (-0xB5 << 2)
    ctx->pc = 0x2F8F44u;
    {
        const bool branch_taken_0x2f8f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8F44u;
        // 0x2f8f48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8f44) {
            ctx->pc = 0x2F8C74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8c74;
        }
    }
    ctx->pc = 0x2F8F4Cu;
label_2f8f4c:
    // 0x2f8f4c: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2f8f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2f8f50: 0x161980  sll         $v1, $s6, 6
    ctx->pc = 0x2f8f50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 6));
    // 0x2f8f54: 0x244288a0  addiu       $v0, $v0, -0x7760
    ctx->pc = 0x2f8f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936736));
    // 0x2f8f58: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2f8f58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f8f5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f8f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f8f60: 0x90440008  lbu         $a0, 0x8($v0)
    ctx->pc = 0x2f8f60u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2f8f64: 0xc44c0018  lwc1        $f12, 0x18($v0)
    ctx->pc = 0x2f8f64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2f8f68: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x2F8F68u;
    SET_GPR_U32(ctx, 31, 0x2F8F70u);
    ctx->pc = 0x2F8F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F8F68u;
    // 0x2f8f6c: 0x24510004  addiu       $s1, $v0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x2F8F68u, 0x2F8F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F8F70u;
label_2f8f70:
    // 0x2f8f70: 0x92220006  lbu         $v0, 0x6($s1)
    ctx->pc = 0x2f8f70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x2f8f74: 0xe7a0009c  swc1        $f0, 0x9C($sp)
    ctx->pc = 0x2f8f74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 156), bits); }
    // 0x2f8f78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f8f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f8f7c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2f8f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2f8f80: 0xc0c9254  jal         func_324950
    ctx->pc = 0x2F8F80u;
    SET_GPR_U32(ctx, 31, 0x2F8F88u);
    ctx->pc = 0x2F8F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F8F80u;
    // 0x2f8f84: 0xa2620023  sb          $v0, 0x23($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 35), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324950u, 0x2F8F80u, 0x2F8F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F8F88u;
label_2f8f88:
    // 0x2f8f88: 0x5440002a  bnel        $v0, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x2F8F88u;
    {
        const bool branch_taken_0x2f8f88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f8f88) {
            ctx->pc = 0x2F8F8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F8F88u;
            // 0x2f8f8c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F9034u;
            goto label_2f9034;
        }
    }
    ctx->pc = 0x2F8F90u;
    // 0x2f8f90: 0xc7a1009c  lwc1        $f1, 0x9C($sp)
    ctx->pc = 0x2f8f90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2f8f94: 0x3c0245be  lui         $v0, 0x45BE
    ctx->pc = 0x2f8f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17854 << 16));
    // 0x2f8f98: 0x3442f266  ori         $v0, $v0, 0xF266
    ctx->pc = 0x2f8f98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62054);
    // 0x2f8f9c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2f8f9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2f8fa0: 0x0  nop
    ctx->pc = 0x2f8fa0u;
    // NOP
    // 0x2f8fa4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2f8fa4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f8fa8: 0x45020024  bc1fl       . + 4 + (0x24 << 2)
    ctx->pc = 0x2F8FA8u;
    {
        const bool branch_taken_0x2f8fa8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f8fa8) {
            ctx->pc = 0x2F8FACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F8FA8u;
            // 0x2f8fac: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F903Cu;
            goto label_2f903c;
        }
    }
    ctx->pc = 0x2F8FB0u;
    // 0x2f8fb0: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x2f8fb0u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x2f8fb4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2f8fb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f8fb8: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x2F8FB8u;
    {
        const bool branch_taken_0x2f8fb8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f8fb8) {
            ctx->pc = 0x2F8FBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F8FB8u;
            // 0x2f8fbc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F8FCCu;
            goto label_2f8fcc;
        }
    }
    ctx->pc = 0x2F8FC0u;
    // 0x2f8fc0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2f8fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2f8fc4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F8FC4u;
    {
        const bool branch_taken_0x2f8fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F8FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F8FC4u;
        // 0x2f8fc8: 0xa262001d  sb          $v0, 0x1D($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 29), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f8fc4) {
            ctx->pc = 0x2F8FD0u;
            goto label_2f8fd0;
        }
    }
    ctx->pc = 0x2F8FCCu;
label_2f8fcc:
    // 0x2f8fcc: 0xa262001d  sb          $v0, 0x1D($s3)
    ctx->pc = 0x2f8fccu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 29), (uint8_t)GPR_U32(ctx, 2));
label_2f8fd0:
    // 0x2f8fd0: 0xc6220014  lwc1        $f2, 0x14($s1)
    ctx->pc = 0x2f8fd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2f8fd4: 0x46001045  abs.s       $f1, $f2
    ctx->pc = 0x2f8fd4u;
    ctx->f[1] = FPU_ABS_S(ctx->f[2]);
    // 0x2f8fd8: 0x3c024502  lui         $v0, 0x4502
    ctx->pc = 0x2f8fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17666 << 16));
    // 0x2f8fdc: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x2f8fdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x2f8fe0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2f8fe0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2f8fe4: 0x0  nop
    ctx->pc = 0x2f8fe4u;
    // NOP
    // 0x2f8fe8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2f8fe8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f8fec: 0x45030015  bc1tl       . + 4 + (0x15 << 2)
    ctx->pc = 0x2F8FECu;
    {
        const bool branch_taken_0x2f8fec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f8fec) {
            ctx->pc = 0x2F8FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F8FECu;
            // 0x2f8ff0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F9044u;
            goto label_2f9044;
        }
    }
    ctx->pc = 0x2F8FF4u;
    // 0x2f8ff4: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x2f8ff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2f8ff8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2f8ff8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2f8ffc: 0x0  nop
    ctx->pc = 0x2f8ffcu;
    // NOP
    // 0x2f9000: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2f9000u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2f9004: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2f9004u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f9008: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x2F9008u;
    {
        const bool branch_taken_0x2f9008 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f9008) {
            ctx->pc = 0x2F900Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F9008u;
            // 0x2f900c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F9024u;
            goto label_2f9024;
        }
    }
    ctx->pc = 0x2F9010u;
    // 0x2f9010: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f9010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f9014: 0xa262002a  sb          $v0, 0x2A($s3)
    ctx->pc = 0x2f9014u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 42), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f9018: 0x9662003c  lhu         $v0, 0x3C($s3)
    ctx->pc = 0x2f9018u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x2f901c: 0x1000ffa0  b           . + 4 + (-0x60 << 2)
    ctx->pc = 0x2F901Cu;
    {
        const bool branch_taken_0x2f901c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F9020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F901Cu;
        // 0x2f9020: 0xa6620034  sh          $v0, 0x34($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 52), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f901c) {
            ctx->pc = 0x2F8EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8ea0;
        }
    }
    ctx->pc = 0x2F9024u;
label_2f9024:
    // 0x2f9024: 0xa262002a  sb          $v0, 0x2A($s3)
    ctx->pc = 0x2f9024u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 42), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f9028: 0x9662003c  lhu         $v0, 0x3C($s3)
    ctx->pc = 0x2f9028u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x2f902c: 0x1000ff9c  b           . + 4 + (-0x64 << 2)
    ctx->pc = 0x2F902Cu;
    {
        const bool branch_taken_0x2f902c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F9030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F902Cu;
        // 0x2f9030: 0xa6620032  sh          $v0, 0x32($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 50), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f902c) {
            ctx->pc = 0x2F8EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8ea0;
        }
    }
    ctx->pc = 0x2F9034u;
label_2f9034:
    // 0x2f9034: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x2F9034u;
    {
        const bool branch_taken_0x2f9034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F9038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9034u;
        // 0x2f9038: 0xa262001d  sb          $v0, 0x1D($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 29), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9034) {
            ctx->pc = 0x2F8FD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8fd0;
        }
    }
    ctx->pc = 0x2F903Cu;
label_2f903c:
    // 0x2f903c: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x2F903Cu;
    {
        const bool branch_taken_0x2f903c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F9040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F903Cu;
        // 0x2f9040: 0xa262001d  sb          $v0, 0x1D($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 29), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f903c) {
            ctx->pc = 0x2F8FD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8fd0;
        }
    }
    ctx->pc = 0x2F9044u;
label_2f9044:
    // 0x2f9044: 0x1000ff96  b           . + 4 + (-0x6A << 2)
    ctx->pc = 0x2F9044u;
    {
        const bool branch_taken_0x2f9044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F9048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9044u;
        // 0x2f9048: 0xa262002a  sb          $v0, 0x2A($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 42), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9044) {
            ctx->pc = 0x2F8EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8ea0;
        }
    }
    ctx->pc = 0x2F904Cu;
label_2f904c:
    // 0x2f904c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x2f904cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x2f9050: 0x2aa2000a  slti        $v0, $s5, 0xA
    ctx->pc = 0x2f9050u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2f9054: 0x1440ff0d  bnez        $v0, . + 4 + (-0xF3 << 2)
    ctx->pc = 0x2F9054u;
    {
        const bool branch_taken_0x2f9054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F9058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9054u;
        // 0x2f9058: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9054) {
            ctx->pc = 0x2F8C8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8c8c;
        }
    }
    ctx->pc = 0x2F905Cu;
    // 0x2f905c: 0x1000ff18  b           . + 4 + (-0xE8 << 2)
    ctx->pc = 0x2F905Cu;
    {
        const bool branch_taken_0x2f905c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F9060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F905Cu;
        // 0x2f9060: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f905c) {
            ctx->pc = 0x2F8CC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8cc0;
        }
    }
    ctx->pc = 0x2F9064u;
label_2f9064:
    // 0x2f9064: 0xa263001d  sb          $v1, 0x1D($s3)
    ctx->pc = 0x2f9064u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 29), (uint8_t)GPR_U32(ctx, 3));
    // 0x2f9068: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2f9068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2f906c: 0x1443ff8c  bne         $v0, $v1, . + 4 + (-0x74 << 2)
    ctx->pc = 0x2F906Cu;
    {
        const bool branch_taken_0x2f906c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2f906c) {
            ctx->pc = 0x2F8EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8ea0;
        }
    }
    ctx->pc = 0x2F9074u;
    // 0x2f9074: 0x1000ff8a  b           . + 4 + (-0x76 << 2)
    ctx->pc = 0x2F9074u;
    {
        const bool branch_taken_0x2f9074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F9078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9074u;
        // 0x2f9078: 0xa2630028  sb          $v1, 0x28($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 40), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9074) {
            ctx->pc = 0x2F8EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8ea0;
        }
    }
    ctx->pc = 0x2F907Cu;
label_2f907c:
    // 0x2f907c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x2f907cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x2f9080: 0x2aa2000a  slti        $v0, $s5, 0xA
    ctx->pc = 0x2f9080u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2f9084: 0x1440ff14  bnez        $v0, . + 4 + (-0xEC << 2)
    ctx->pc = 0x2F9084u;
    {
        const bool branch_taken_0x2f9084 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F9088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9084u;
        // 0x2f9088: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9084) {
            ctx->pc = 0x2F8CD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8cd8;
        }
    }
    ctx->pc = 0x2F908Cu;
    // 0x2f908c: 0x1000ff1f  b           . + 4 + (-0xE1 << 2)
    ctx->pc = 0x2F908Cu;
    {
        const bool branch_taken_0x2f908c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F9090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F908Cu;
        // 0x2f9090: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f908c) {
            ctx->pc = 0x2F8D0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8d0c;
        }
    }
    ctx->pc = 0x2F9094u;
label_2f9094:
    // 0x2f9094: 0xa262001d  sb          $v0, 0x1D($s3)
    ctx->pc = 0x2f9094u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 29), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f9098: 0x9662003c  lhu         $v0, 0x3C($s3)
    ctx->pc = 0x2f9098u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x2f909c: 0x1000ff80  b           . + 4 + (-0x80 << 2)
    ctx->pc = 0x2F909Cu;
    {
        const bool branch_taken_0x2f909c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F90A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F909Cu;
        // 0x2f90a0: 0xa6620036  sh          $v0, 0x36($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 54), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f909c) {
            ctx->pc = 0x2F8EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8ea0;
        }
    }
    ctx->pc = 0x2F90A4u;
label_2f90a4:
    // 0x2f90a4: 0x27a40094  addiu       $a0, $sp, 0x94
    ctx->pc = 0x2f90a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x2f90a8: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x2F90A8u;
    SET_GPR_U32(ctx, 31, 0x2F90B0u);
    ctx->pc = 0x2F90ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F90A8u;
    // 0x2f90ac: 0x27a5009c  addiu       $a1, $sp, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x2F90A8u, 0x2F90B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F90B0u;
label_2f90b0:
    // 0x2f90b0: 0xc7ad009c  lwc1        $f13, 0x9C($sp)
    ctx->pc = 0x2f90b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2f90b4: 0xc0c8fb4  jal         func_323ED0
    ctx->pc = 0x2F90B4u;
    SET_GPR_U32(ctx, 31, 0x2F90BCu);
    ctx->pc = 0x2F90B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F90B4u;
    // 0x2f90b8: 0xc7ac0094  lwc1        $f12, 0x94($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x323ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323ED0u, 0x2F90B4u, 0x2F90BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F90BCu;
label_2f90bc:
    // 0x2f90bc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2F90BCu;
    {
        const bool branch_taken_0x2f90bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f90bc) {
            ctx->pc = 0x2F90F0u;
            goto label_2f90f0;
        }
    }
    ctx->pc = 0x2F90C4u;
    // 0x2f90c4: 0xc7a0009c  lwc1        $f0, 0x9C($sp)
    ctx->pc = 0x2f90c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f90c8: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x2f90c8u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x2f90cc: 0x3c024470  lui         $v0, 0x4470
    ctx->pc = 0x2f90ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17520 << 16));
    // 0x2f90d0: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x2f90d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x2f90d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2f90d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2f90d8: 0x0  nop
    ctx->pc = 0x2f90d8u;
    // NOP
    // 0x2f90dc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2f90dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f90e0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x2F90E0u;
    {
        const bool branch_taken_0x2f90e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f90e0) {
            ctx->pc = 0x2F90F0u;
            goto label_2f90f0;
        }
    }
    ctx->pc = 0x2F90E8u;
    // 0x2f90e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f90e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f90ec: 0xa262002d  sb          $v0, 0x2D($s3)
    ctx->pc = 0x2f90ecu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 45), (uint8_t)GPR_U32(ctx, 2));
label_2f90f0:
    // 0x2f90f0: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2f90f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2f90f4: 0x1000ff6a  b           . + 4 + (-0x96 << 2)
    ctx->pc = 0x2F90F4u;
    {
        const bool branch_taken_0x2f90f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F90F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F90F4u;
        // 0x2f90f8: 0xa262001d  sb          $v0, 0x1D($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 29), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f90f4) {
            ctx->pc = 0x2F8EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8ea0;
        }
    }
    ctx->pc = 0x2F90FCu;
label_2f90fc:
    // 0x2f90fc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2f90fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2f9100: 0x2a02000a  slti        $v0, $s0, 0xA
    ctx->pc = 0x2f9100u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2f9104: 0x1440ff0c  bnez        $v0, . + 4 + (-0xF4 << 2)
    ctx->pc = 0x2F9104u;
    {
        const bool branch_taken_0x2f9104 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F9108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9104u;
        // 0x2f9108: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9104) {
            ctx->pc = 0x2F8D38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8d38;
        }
    }
    ctx->pc = 0x2F910Cu;
    // 0x2f910c: 0x1000ff17  b           . + 4 + (-0xE9 << 2)
    ctx->pc = 0x2F910Cu;
    {
        const bool branch_taken_0x2f910c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F9110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F910Cu;
        // 0x2f9110: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f910c) {
            ctx->pc = 0x2F8D6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8d6c;
        }
    }
    ctx->pc = 0x2F9114u;
label_2f9114:
    // 0x2f9114: 0x161980  sll         $v1, $s6, 6
    ctx->pc = 0x2f9114u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 6));
    // 0x2f9118: 0xa262001d  sb          $v0, 0x1D($s3)
    ctx->pc = 0x2f9118u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 29), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f911c: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2f911cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2f9120: 0x9264000a  lbu         $a0, 0xA($s3)
    ctx->pc = 0x2f9120u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x2f9124: 0x244288a0  addiu       $v0, $v0, -0x7760
    ctx->pc = 0x2f9124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936736));
    // 0x2f9128: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f9128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f912c: 0x90500008  lbu         $s0, 0x8($v0)
    ctx->pc = 0x2f912cu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2f9130: 0xc0bcc4c  jal         func_2F3130
    ctx->pc = 0x2F9130u;
    SET_GPR_U32(ctx, 31, 0x2F9138u);
    ctx->pc = 0x2F9134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9130u;
    // 0x2f9134: 0x24510004  addiu       $s1, $v0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3130u, 0x2F9130u, 0x2F9138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9138u;
label_2f9138:
    // 0x2f9138: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2f9138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f913c: 0x56020004  bnel        $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F913Cu;
    {
        const bool branch_taken_0x2f913c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2f913c) {
            ctx->pc = 0x2F9140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F913Cu;
            // 0x2f9140: 0x92240004  lbu         $a0, 0x4($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F9150u;
            goto label_2f9150;
        }
    }
    ctx->pc = 0x2F9144u;
    // 0x2f9144: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f9144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f9148: 0x1000ff55  b           . + 4 + (-0xAB << 2)
    ctx->pc = 0x2F9148u;
    {
        const bool branch_taken_0x2f9148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F914Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9148u;
        // 0x2f914c: 0xa262002e  sb          $v0, 0x2E($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 46), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9148) {
            ctx->pc = 0x2F8EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8ea0;
        }
    }
    ctx->pc = 0x2F9150u;
label_2f9150:
    // 0x2f9150: 0xc0bd114  jal         func_2F4450
    ctx->pc = 0x2F9150u;
    SET_GPR_U32(ctx, 31, 0x2F9158u);
    ctx->pc = 0x2F4450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4450u, 0x2F9150u, 0x2F9158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9158u;
label_2f9158:
    // 0x2f9158: 0x9264000a  lbu         $a0, 0xA($s3)
    ctx->pc = 0x2f9158u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x2f915c: 0xc0bd114  jal         func_2F4450
    ctx->pc = 0x2F915Cu;
    SET_GPR_U32(ctx, 31, 0x2F9164u);
    ctx->pc = 0x2F9160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F915Cu;
    // 0x2f9160: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4450u, 0x2F915Cu, 0x2F9164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9164u;
label_2f9164:
    // 0x2f9164: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2f9164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f9168: 0x1202ff4d  beq         $s0, $v0, . + 4 + (-0xB3 << 2)
    ctx->pc = 0x2F9168u;
    {
        const bool branch_taken_0x2f9168 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f9168) {
            ctx->pc = 0x2F8EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8ea0;
        }
    }
    ctx->pc = 0x2F9170u;
    // 0x2f9170: 0xc0bc8f0  jal         func_2F23C0
    ctx->pc = 0x2F9170u;
    SET_GPR_U32(ctx, 31, 0x2F9178u);
    ctx->pc = 0x2F9174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9170u;
    // 0x2f9174: 0x92240004  lbu         $a0, 0x4($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F23C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F23C0u, 0x2F9170u, 0x2F9178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9178u;
label_2f9178:
    // 0x2f9178: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2f9178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f917c: 0x1443ff48  bne         $v0, $v1, . + 4 + (-0xB8 << 2)
    ctx->pc = 0x2F917Cu;
    {
        const bool branch_taken_0x2f917c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2f917c) {
            ctx->pc = 0x2F8EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8ea0;
        }
    }
    ctx->pc = 0x2F9184u;
    // 0x2f9184: 0x1000ff46  b           . + 4 + (-0xBA << 2)
    ctx->pc = 0x2F9184u;
    {
        const bool branch_taken_0x2f9184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F9188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9184u;
        // 0x2f9188: 0xa263002f  sb          $v1, 0x2F($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 47), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9184) {
            ctx->pc = 0x2F8EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8ea0;
        }
    }
    ctx->pc = 0x2F918Cu;
label_2f918c:
    // 0x2f918c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2f918cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2f9190: 0x2a02000a  slti        $v0, $s0, 0xA
    ctx->pc = 0x2f9190u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2f9194: 0x1440fefb  bnez        $v0, . + 4 + (-0x105 << 2)
    ctx->pc = 0x2F9194u;
    {
        const bool branch_taken_0x2f9194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F9198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9194u;
        // 0x2f9198: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9194) {
            ctx->pc = 0x2F8D84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8d84;
        }
    }
    ctx->pc = 0x2F919Cu;
    // 0x2f919c: 0x1000ff06  b           . + 4 + (-0xFA << 2)
    ctx->pc = 0x2F919Cu;
    {
        const bool branch_taken_0x2f919c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F91A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F919Cu;
        // 0x2f91a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f919c) {
            ctx->pc = 0x2F8DB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8db8;
        }
    }
    ctx->pc = 0x2F91A4u;
label_2f91a4:
    // 0x2f91a4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2f91a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2f91a8: 0x2a42000a  slti        $v0, $s2, 0xA
    ctx->pc = 0x2f91a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2f91ac: 0x1440ff06  bnez        $v0, . + 4 + (-0xFA << 2)
    ctx->pc = 0x2F91ACu;
    {
        const bool branch_taken_0x2f91ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F91B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F91ACu;
        // 0x2f91b0: 0x26940040  addiu       $s4, $s4, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f91ac) {
            ctx->pc = 0x2F8DC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8dc8;
        }
    }
    ctx->pc = 0x2F91B4u;
    // 0x2f91b4: 0x1000ff11  b           . + 4 + (-0xEF << 2)
    ctx->pc = 0x2F91B4u;
    {
        const bool branch_taken_0x2f91b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F91B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F91B4u;
        // 0x2f91b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f91b4) {
            ctx->pc = 0x2F8DFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8dfc;
        }
    }
    ctx->pc = 0x2F91BCu;
label_2f91bc:
    // 0x2f91bc: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2f91bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2f91c0: 0x161980  sll         $v1, $s6, 6
    ctx->pc = 0x2f91c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 6));
    // 0x2f91c4: 0x244288a0  addiu       $v0, $v0, -0x7760
    ctx->pc = 0x2f91c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936736));
    // 0x2f91c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f91c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f91cc: 0x90500008  lbu         $s0, 0x8($v0)
    ctx->pc = 0x2f91ccu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2f91d0: 0xc0bcc4c  jal         func_2F3130
    ctx->pc = 0x2F91D0u;
    SET_GPR_U32(ctx, 31, 0x2F91D8u);
    ctx->pc = 0x2F91D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F91D0u;
    // 0x2f91d4: 0x9264000a  lbu         $a0, 0xA($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 10)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3130u, 0x2F91D0u, 0x2F91D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F91D8u;
label_2f91d8:
    // 0x2f91d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2f91d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f91dc: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F91DCu;
    {
        const bool branch_taken_0x2f91dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2f91dc) {
            ctx->pc = 0x2F91ECu;
            goto label_2f91ec;
        }
    }
    ctx->pc = 0x2F91E4u;
    // 0x2f91e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f91e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f91e8: 0xa262002e  sb          $v0, 0x2E($s3)
    ctx->pc = 0x2f91e8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 46), (uint8_t)GPR_U32(ctx, 2));
label_2f91ec:
    // 0x2f91ec: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2f91ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2f91f0: 0x1000ff2b  b           . + 4 + (-0xD5 << 2)
    ctx->pc = 0x2F91F0u;
    {
        const bool branch_taken_0x2f91f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F91F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F91F0u;
        // 0x2f91f4: 0xa262001d  sb          $v0, 0x1D($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 29), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f91f0) {
            ctx->pc = 0x2F8EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f8ea0;
        }
    }
    ctx->pc = 0x2F91F8u;
label_2f91f8:
    // 0x2f91f8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2f91f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2f91fc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2f91fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2f9200: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2f9200u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2f9204: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2f9204u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2f9208: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2f9208u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f920c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2f920cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f9210: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f9210u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f9214: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f9214u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f9218: 0x3e00008  jr          $ra
    ctx->pc = 0x2F9218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F921Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9218u;
        // 0x2f921c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F9218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F9220u;
}
