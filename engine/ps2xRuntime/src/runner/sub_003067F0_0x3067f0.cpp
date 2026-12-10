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

// Function: sub_003067F0
// Address: 0x3067f0 - 0x306a00
void sub_003067F0_0x3067f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003067F0_0x3067f0");
#endif

    switch (ctx->pc) {
        case 0x306850u: goto label_306850;
        case 0x306860u: goto label_306860;
        case 0x306870u: goto label_306870;
        case 0x306888u: goto label_306888;
        case 0x306890u: goto label_306890;
        case 0x3068a8u: goto label_3068a8;
        case 0x3068e8u: goto label_3068e8;
        case 0x3068f8u: goto label_3068f8;
        case 0x306908u: goto label_306908;
        case 0x306918u: goto label_306918;
        case 0x306928u: goto label_306928;
        case 0x306938u: goto label_306938;
        case 0x306958u: goto label_306958;
        case 0x306968u: goto label_306968;
        case 0x306978u: goto label_306978;
        case 0x306984u: goto label_306984;
        case 0x3069b0u: goto label_3069b0;
        case 0x3069c0u: goto label_3069c0;
        case 0x3069d0u: goto label_3069d0;
        default: break;
    }

    ctx->pc = 0x3067f0u;

    // 0x3067f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3067f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x3067f4: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x3067f4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x3067f8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x3067f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x3067fc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x3067fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x306800: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x306800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x306804: 0x71100  sll         $v0, $a3, 4
    ctx->pc = 0x306804u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x306808: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x306808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x30680c: 0x24632380  addiu       $v1, $v1, 0x2380
    ctx->pc = 0x30680cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9088));
    // 0x306810: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x306810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x306814: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x306814u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306818: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x306818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x30681c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x30681cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306820: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x306820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x306824: 0x473023  subu        $a2, $v0, $a3
    ctx->pc = 0x306824u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x306828: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x306828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30682c: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x30682cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x306830: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x306830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x306834: 0x71280  sll         $v0, $a3, 10
    ctx->pc = 0x306834u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 10));
    // 0x306838: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x306838u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x30683c: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x30683cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x306840: 0x51200  sll         $v0, $a1, 8
    ctx->pc = 0x306840u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x306844: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x306844u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306848: 0x38f60001  xori        $s6, $a3, 0x1
    ctx->pc = 0x306848u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)1);
    // 0x30684c: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x30684cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_306850:
    // 0x306850: 0x96230046  lhu         $v1, 0x46($s1)
    ctx->pc = 0x306850u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 70)));
    // 0x306854: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x306854u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306858: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x306858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30685c: 0x0  nop
    ctx->pc = 0x30685cu;
    // NOP
label_306860:
    // 0x306860: 0x948200c4  lhu         $v0, 0xC4($a0)
    ctx->pc = 0x306860u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x306864: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x306864u;
    {
        const bool branch_taken_0x306864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x306864) {
            ctx->pc = 0x3068A8u;
            goto label_3068a8;
        }
    }
    ctx->pc = 0x30686Cu;
    // 0x30686c: 0x0  nop
    ctx->pc = 0x30686cu;
    // NOP
label_306870:
    // 0x306870: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x306870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x306874: 0x28a20020  slti        $v0, $a1, 0x20
    ctx->pc = 0x306874u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x306878: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x306878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x30687c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x30687Cu;
    {
        const bool branch_taken_0x30687c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30687c) {
            ctx->pc = 0x306860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306860;
        }
    }
    ctx->pc = 0x306884u;
    // 0x306884: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x306884u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_306888:
    // 0x306888: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x306888u;
    {
        const bool branch_taken_0x306888 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x306888) {
            ctx->pc = 0x3068C8u;
            goto label_3068c8;
        }
    }
    ctx->pc = 0x306890u;
label_306890:
    // 0x306890: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x306890u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x306894: 0x2a420020  slti        $v0, $s2, 0x20
    ctx->pc = 0x306894u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x306898: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x306898u;
    {
        const bool branch_taken_0x306898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30689Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306898u;
        // 0x30689c: 0x26310348  addiu       $s1, $s1, 0x348 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306898) {
            ctx->pc = 0x306850u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306850;
        }
    }
    ctx->pc = 0x3068A0u;
    // 0x3068a0: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x3068A0u;
    {
        const bool branch_taken_0x3068a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3068A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3068A0u;
        // 0x3068a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3068a0) {
            ctx->pc = 0x3069D0u;
            goto label_3069d0;
        }
    }
    ctx->pc = 0x3068A8u;
label_3068a8:
    // 0x3068a8: 0x1060fff1  beqz        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x3068A8u;
    {
        const bool branch_taken_0x3068a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3068a8) {
            ctx->pc = 0x306870u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306870;
        }
    }
    ctx->pc = 0x3068B0u;
    // 0x3068b0: 0x51140  sll         $v0, $a1, 5
    ctx->pc = 0x3068b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x3068b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3068b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3068b8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x3068b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3068bc: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x3068BCu;
    {
        const bool branch_taken_0x3068bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3068C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3068BCu;
        // 0x3068c0: 0x245300c4  addiu       $s3, $v0, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3068bc) {
            ctx->pc = 0x306888u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306888;
        }
    }
    ctx->pc = 0x3068C4u;
    // 0x3068c4: 0x0  nop
    ctx->pc = 0x3068c4u;
    // NOP
label_3068c8:
    // 0x3068c8: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x3068c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x3068cc: 0x2402ff80  addiu       $v0, $zero, -0x80
    ctx->pc = 0x3068ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x3068d0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x3068d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x3068d4: 0xae62001c  sw          $v0, 0x1C($s3)
    ctx->pc = 0x3068d4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
    // 0x3068d8: 0x96a3003e  lhu         $v1, 0x3E($s5)
    ctx->pc = 0x3068d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 62)));
    // 0x3068dc: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x3068dcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3068e0: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x3068E0u;
    {
        const bool branch_taken_0x3068e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3068e0) {
            ctx->pc = 0x306958u;
            goto label_306958;
        }
    }
    ctx->pc = 0x3068E8u;
label_3068e8:
    // 0x3068e8: 0x96a30040  lhu         $v1, 0x40($s5)
    ctx->pc = 0x3068e8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 64)));
    // 0x3068ec: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x3068ecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3068f0: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x3068F0u;
    {
        const bool branch_taken_0x3068f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3068f0) {
            ctx->pc = 0x306968u;
            goto label_306968;
        }
    }
    ctx->pc = 0x3068F8u;
label_3068f8:
    // 0x3068f8: 0x96a30042  lhu         $v1, 0x42($s5)
    ctx->pc = 0x3068f8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 66)));
    // 0x3068fc: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x3068fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x306900: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x306900u;
    {
        const bool branch_taken_0x306900 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x306900) {
            ctx->pc = 0x306978u;
            goto label_306978;
        }
    }
    ctx->pc = 0x306908u;
label_306908:
    // 0x306908: 0x96830030  lhu         $v1, 0x30($s4)
    ctx->pc = 0x306908u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x30690c: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x30690cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x306910: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x306910u;
    {
        const bool branch_taken_0x306910 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x306910) {
            ctx->pc = 0x3069A0u;
            goto label_3069a0;
        }
    }
    ctx->pc = 0x306918u;
label_306918:
    // 0x306918: 0x96830032  lhu         $v1, 0x32($s4)
    ctx->pc = 0x306918u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 50)));
    // 0x30691c: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x30691cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x306920: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x306920u;
    {
        const bool branch_taken_0x306920 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x306920) {
            ctx->pc = 0x3069B0u;
            goto label_3069b0;
        }
    }
    ctx->pc = 0x306928u;
label_306928:
    // 0x306928: 0x96830034  lhu         $v1, 0x34($s4)
    ctx->pc = 0x306928u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 52)));
    // 0x30692c: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x30692cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x306930: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x306930u;
    {
        const bool branch_taken_0x306930 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x306930) {
            ctx->pc = 0x3069C0u;
            goto label_3069c0;
        }
    }
    ctx->pc = 0x306938u;
label_306938:
    // 0x306938: 0x96830036  lhu         $v1, 0x36($s4)
    ctx->pc = 0x306938u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 54)));
    // 0x30693c: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x30693cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x306940: 0x1462ffd3  bne         $v1, $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x306940u;
    {
        const bool branch_taken_0x306940 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x306940) {
            ctx->pc = 0x306890u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306890;
        }
    }
    ctx->pc = 0x306948u;
    // 0x306948: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x306948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x30694c: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x30694cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x306950: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x306950u;
    {
        const bool branch_taken_0x306950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306950u;
        // 0x306954: 0xae62001c  sw          $v0, 0x1C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306950) {
            ctx->pc = 0x306890u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306890;
        }
    }
    ctx->pc = 0x306958u;
label_306958:
    // 0x306958: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x306958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x30695c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x30695cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x306960: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x306960u;
    {
        const bool branch_taken_0x306960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306960u;
        // 0x306964: 0xae62001c  sw          $v0, 0x1C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306960) {
            ctx->pc = 0x3068E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3068e8;
        }
    }
    ctx->pc = 0x306968u;
label_306968:
    // 0x306968: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x306968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x30696c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x30696cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x306970: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x306970u;
    {
        const bool branch_taken_0x306970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306970u;
        // 0x306974: 0xae62001c  sw          $v0, 0x1C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306970) {
            ctx->pc = 0x3068F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3068f8;
        }
    }
    ctx->pc = 0x306978u;
label_306978:
    // 0x306978: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x306978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30697c: 0xc0c5cd4  jal         func_317350
    ctx->pc = 0x30697Cu;
    SET_GPR_U32(ctx, 31, 0x306984u);
    ctx->pc = 0x306980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30697Cu;
    // 0x306980: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317350u, 0x30697Cu, 0x306984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306984u;
label_306984:
    // 0x306984: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x306984u;
    {
        const bool branch_taken_0x306984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x306984) {
            ctx->pc = 0x306908u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306908;
        }
    }
    ctx->pc = 0x30698Cu;
    // 0x30698c: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x30698cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x306990: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x306990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x306994: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x306994u;
    {
        const bool branch_taken_0x306994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306994u;
        // 0x306998: 0xae62001c  sw          $v0, 0x1C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306994) {
            ctx->pc = 0x306908u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306908;
        }
    }
    ctx->pc = 0x30699Cu;
    // 0x30699c: 0x0  nop
    ctx->pc = 0x30699cu;
    // NOP
label_3069a0:
    // 0x3069a0: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x3069a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x3069a4: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x3069a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x3069a8: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x3069A8u;
    {
        const bool branch_taken_0x3069a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3069ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3069A8u;
        // 0x3069ac: 0xae62001c  sw          $v0, 0x1C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3069a8) {
            ctx->pc = 0x306918u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306918;
        }
    }
    ctx->pc = 0x3069B0u;
label_3069b0:
    // 0x3069b0: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x3069b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x3069b4: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x3069b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x3069b8: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x3069B8u;
    {
        const bool branch_taken_0x3069b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3069BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3069B8u;
        // 0x3069bc: 0xae62001c  sw          $v0, 0x1C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3069b8) {
            ctx->pc = 0x306928u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306928;
        }
    }
    ctx->pc = 0x3069C0u;
label_3069c0:
    // 0x3069c0: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x3069c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x3069c4: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x3069c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x3069c8: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x3069C8u;
    {
        const bool branch_taken_0x3069c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3069CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3069C8u;
        // 0x3069cc: 0xae62001c  sw          $v0, 0x1C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3069c8) {
            ctx->pc = 0x306938u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_306938;
        }
    }
    ctx->pc = 0x3069D0u;
label_3069d0:
    // 0x3069d0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x3069d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3069d4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x3069d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3069d8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3069d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3069dc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3069dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3069e0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3069e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3069e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3069e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3069e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3069e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3069ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3069ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3069f0: 0x3e00008  jr          $ra
    ctx->pc = 0x3069F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3069F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3069F0u;
        // 0x3069f4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3069F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3069F8u;
    // 0x3069f8: 0x0  nop
    ctx->pc = 0x3069f8u;
    // NOP
    // 0x3069fc: 0x0  nop
    ctx->pc = 0x3069fcu;
    // NOP
    ctx->pc = 0x306a00u;
}
