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

// Function: sub_00230760
// Address: 0x230760 - 0x230ac0
void sub_00230760_0x230760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00230760_0x230760");
#endif

    switch (ctx->pc) {
        case 0x230794u: goto label_230794;
        case 0x2307a8u: goto label_2307a8;
        case 0x2307c8u: goto label_2307c8;
        case 0x230814u: goto label_230814;
        case 0x230828u: goto label_230828;
        case 0x230838u: goto label_230838;
        case 0x230860u: goto label_230860;
        case 0x230868u: goto label_230868;
        case 0x230874u: goto label_230874;
        case 0x2308c8u: goto label_2308c8;
        case 0x2308d0u: goto label_2308d0;
        case 0x2308e0u: goto label_2308e0;
        case 0x230920u: goto label_230920;
        case 0x230928u: goto label_230928;
        case 0x230938u: goto label_230938;
        case 0x230990u: goto label_230990;
        case 0x2309c8u: goto label_2309c8;
        case 0x2309d0u: goto label_2309d0;
        case 0x230a08u: goto label_230a08;
        case 0x230a10u: goto label_230a10;
        case 0x230a18u: goto label_230a18;
        case 0x230a20u: goto label_230a20;
        case 0x230a30u: goto label_230a30;
        case 0x230a50u: goto label_230a50;
        case 0x230a58u: goto label_230a58;
        case 0x230a90u: goto label_230a90;
        default: break;
    }

    ctx->pc = 0x230760u;

    // 0x230760: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x230760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x230764: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x230764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x230768: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x230768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x23076c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x23076cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x230770: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x230770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x230774: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x230774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x230778: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x230778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x23077c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x23077cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x230780: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x230780u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230784: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x230784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x230788: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x230788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23078c: 0xc08a010  jal         func_228040
    ctx->pc = 0x23078Cu;
    SET_GPR_U32(ctx, 31, 0x230794u);
    ctx->pc = 0x230790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23078Cu;
    // 0x230790: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x23078Cu, 0x230794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230794u;
label_230794:
    // 0x230794: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x230794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230798: 0x104300bd  beq         $v0, $v1, . + 4 + (0xBD << 2)
    ctx->pc = 0x230798u;
    {
        const bool branch_taken_0x230798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x230798) {
            ctx->pc = 0x230A90u;
            goto label_230a90;
        }
    }
    ctx->pc = 0x2307A0u;
    // 0x2307a0: 0xc088f58  jal         func_223D60
    ctx->pc = 0x2307A0u;
    SET_GPR_U32(ctx, 31, 0x2307A8u);
    ctx->pc = 0x2307A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2307A0u;
    // 0x2307a4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223D60u, 0x2307A0u, 0x2307A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2307A8u;
label_2307a8:
    // 0x2307a8: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x2307a8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2307ac: 0x12e000b8  beqz        $s7, . + 4 + (0xB8 << 2)
    ctx->pc = 0x2307ACu;
    {
        const bool branch_taken_0x2307ac = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x2307ac) {
            ctx->pc = 0x230A90u;
            goto label_230a90;
        }
    }
    ctx->pc = 0x2307B4u;
    // 0x2307b4: 0x92e50009  lbu         $a1, 0x9($s7)
    ctx->pc = 0x2307b4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 9)));
    // 0x2307b8: 0x64040002  daddiu      $a0, $zero, 0x2
    ctx->pc = 0x2307b8u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x2307bc: 0x28a10003  slti        $at, $a1, 0x3
    ctx->pc = 0x2307bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2307c0: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x2307C0u;
    {
        const bool branch_taken_0x2307c0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2307C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2307C0u;
        // 0x2307c4: 0x64060001  daddiu      $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2307c0) {
            ctx->pc = 0x2307E8u;
            goto label_2307e8;
        }
    }
    ctx->pc = 0x2307C8u;
label_2307c8:
    // 0x2307c8: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x2307c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2307cc: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x2307ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2307d0: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x2307d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2307d4: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x2307d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2307d8: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x2307d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2307dc: 0x85182a  slt         $v1, $a0, $a1
    ctx->pc = 0x2307dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x2307e0: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2307E0u;
    {
        const bool branch_taken_0x2307e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2307e0) {
            ctx->pc = 0x2307C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2307c8;
        }
    }
    ctx->pc = 0x2307E8u;
label_2307e8:
    // 0x2307e8: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x2307e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2307ec: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x2307ecu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2307f0: 0x7fa300b0  sq          $v1, 0xB0($sp)
    ctx->pc = 0x2307f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 3));
    // 0x2307f4: 0x64030001  daddiu      $v1, $zero, 0x1
    ctx->pc = 0x2307f4u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x2307f8: 0xa3a300c0  sb          $v1, 0xC0($sp)
    ctx->pc = 0x2307f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 192), (uint8_t)GPR_U32(ctx, 3));
    // 0x2307fc: 0x7ba300b0  lq          $v1, 0xB0($sp)
    ctx->pc = 0x2307fcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x230800: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x230800u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x230804: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x230804u;
    {
        const bool branch_taken_0x230804 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x230808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230804u;
        // 0x230808: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230804) {
            ctx->pc = 0x230858u;
            goto label_230858;
        }
    }
    ctx->pc = 0x23080Cu;
    // 0x23080c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x23080cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x230810: 0x7fa300a0  sq          $v1, 0xA0($sp)
    ctx->pc = 0x230810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 3));
label_230814:
    // 0x230814: 0x92e30005  lbu         $v1, 0x5($s7)
    ctx->pc = 0x230814u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 5)));
    // 0x230818: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x230818u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23081c: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x23081cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x230820: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x230820u;
    {
        const bool branch_taken_0x230820 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x230824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230820u;
        // 0x230824: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230820) {
            ctx->pc = 0x230860u;
            goto label_230860;
        }
    }
    ctx->pc = 0x230828u;
label_230828:
    // 0x230828: 0x321200ff  andi        $s2, $s0, 0xFF
    ctx->pc = 0x230828u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x23082c: 0x12182a  slt         $v1, $zero, $s2
    ctx->pc = 0x23082cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x230830: 0x14600075  bnez        $v1, . + 4 + (0x75 << 2)
    ctx->pc = 0x230830u;
    {
        const bool branch_taken_0x230830 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x230834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230830u;
        // 0x230834: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230830) {
            ctx->pc = 0x230A08u;
            goto label_230a08;
        }
    }
    ctx->pc = 0x230838u;
label_230838:
    // 0x230838: 0x93a300c0  lbu         $v1, 0xC0($sp)
    ctx->pc = 0x230838u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x23083c: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x23083cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x230840: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x230840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x230844: 0x7ba300b0  lq          $v1, 0xB0($sp)
    ctx->pc = 0x230844u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x230848: 0x2c3202a  slt         $a0, $s6, $v1
    ctx->pc = 0x230848u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x23084c: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x23084cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x230850: 0x1480fff0  bnez        $a0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x230850u;
    {
        const bool branch_taken_0x230850 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x230854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230850u;
        // 0x230854: 0xa3a300c0  sb          $v1, 0xC0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 192), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230850) {
            ctx->pc = 0x230814u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230814;
        }
    }
    ctx->pc = 0x230858u;
label_230858:
    // 0x230858: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x230858u;
    {
        const bool branch_taken_0x230858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23085Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230858u;
        // 0x23085c: 0xa2f10007  sb          $s1, 0x7($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 7), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230858) {
            ctx->pc = 0x230A90u;
            goto label_230a90;
        }
    }
    ctx->pc = 0x230860u;
label_230860:
    // 0x230860: 0x93a200c0  lbu         $v0, 0xC0($sp)
    ctx->pc = 0x230860u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x230864: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x230864u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_230868:
    // 0x230868: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x230868u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x23086c: 0xc088f08  jal         func_223C20
    ctx->pc = 0x23086Cu;
    SET_GPR_U32(ctx, 31, 0x230874u);
    ctx->pc = 0x230870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23086Cu;
    // 0x230870: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223C20u, 0x23086Cu, 0x230874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230874u;
label_230874:
    // 0x230874: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x230874u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230878: 0x1240003b  beqz        $s2, . + 4 + (0x3B << 2)
    ctx->pc = 0x230878u;
    {
        const bool branch_taken_0x230878 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x230878) {
            ctx->pc = 0x230968u;
            goto label_230968;
        }
    }
    ctx->pc = 0x230880u;
    // 0x230880: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x230880u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x230884: 0x17c30038  bne         $fp, $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x230884u;
    {
        const bool branch_taken_0x230884 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 3));
        if (branch_taken_0x230884) {
            ctx->pc = 0x230968u;
            goto label_230968;
        }
    }
    ctx->pc = 0x23088Cu;
    // 0x23088c: 0x92430016  lbu         $v1, 0x16($s2)
    ctx->pc = 0x23088cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x230890: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x230890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230894: 0x31fbc  dsll32      $v1, $v1, 30
    ctx->pc = 0x230894u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 30));
    // 0x230898: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x230898u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x23089c: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x23089Cu;
    {
        const bool branch_taken_0x23089c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23089c) {
            ctx->pc = 0x230918u;
            goto label_230918;
        }
    }
    ctx->pc = 0x2308A4u;
    // 0x2308a4: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x2308a4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2308a8: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x2308a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2308ac: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x2308ACu;
    {
        const bool branch_taken_0x2308ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2308ac) {
            ctx->pc = 0x230918u;
            goto label_230918;
        }
    }
    ctx->pc = 0x2308B4u;
    // 0x2308b4: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x2308b4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2308b8: 0x16c20017  bne         $s6, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2308B8u;
    {
        const bool branch_taken_0x2308b8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x2308b8) {
            ctx->pc = 0x230918u;
            goto label_230918;
        }
    }
    ctx->pc = 0x2308C0u;
    // 0x2308c0: 0xc088f80  jal         func_223E00
    ctx->pc = 0x2308C0u;
    SET_GPR_U32(ctx, 31, 0x2308C8u);
    ctx->pc = 0x223E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223E00u, 0x2308C0u, 0x2308C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2308C8u;
label_2308c8:
    // 0x2308c8: 0xc08a010  jal         func_228040
    ctx->pc = 0x2308C8u;
    SET_GPR_U32(ctx, 31, 0x2308D0u);
    ctx->pc = 0x2308CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2308C8u;
    // 0x2308cc: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2308C8u, 0x2308D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2308D0u;
label_2308d0:
    // 0x2308d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2308d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2308d4: 0x1443002c  bne         $v0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x2308D4u;
    {
        const bool branch_taken_0x2308d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2308d4) {
            ctx->pc = 0x230988u;
            goto label_230988;
        }
    }
    ctx->pc = 0x2308DCu;
    // 0x2308dc: 0x0  nop
    ctx->pc = 0x2308dcu;
    // NOP
label_2308e0:
    // 0x2308e0: 0x92430016  lbu         $v1, 0x16($s2)
    ctx->pc = 0x2308e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x2308e4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x2308e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2308e8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x2308e8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2308ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2308ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2308f0: 0x31f7c  dsll32      $v1, $v1, 29
    ctx->pc = 0x2308f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 29));
    // 0x2308f4: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x2308f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x2308f8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2308F8u;
    {
        const bool branch_taken_0x2308f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2308f8) {
            ctx->pc = 0x230918u;
            goto label_230918;
        }
    }
    ctx->pc = 0x230900u;
    // 0x230900: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x230900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x230904: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x230904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x230908: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x230908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x23090c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x23090cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x230910: 0xa07300d0  sb          $s3, 0xD0($v1)
    ctx->pc = 0x230910u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 208), (uint8_t)GPR_U32(ctx, 19));
    // 0x230914: 0x0  nop
    ctx->pc = 0x230914u;
    // NOP
label_230918:
    // 0x230918: 0xc088f80  jal         func_223E00
    ctx->pc = 0x230918u;
    SET_GPR_U32(ctx, 31, 0x230920u);
    ctx->pc = 0x223E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223E00u, 0x230918u, 0x230920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230920u;
label_230920:
    // 0x230920: 0xc08a010  jal         func_228040
    ctx->pc = 0x230920u;
    SET_GPR_U32(ctx, 31, 0x230928u);
    ctx->pc = 0x230924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230920u;
    // 0x230924: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x230920u, 0x230928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230928u;
label_230928:
    // 0x230928: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x230928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23092c: 0x14430026  bne         $v0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x23092Cu;
    {
        const bool branch_taken_0x23092c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x23092c) {
            ctx->pc = 0x2309C8u;
            goto label_2309c8;
        }
    }
    ctx->pc = 0x230934u;
    // 0x230934: 0x0  nop
    ctx->pc = 0x230934u;
    // NOP
label_230938:
    // 0x230938: 0x92440016  lbu         $a0, 0x16($s2)
    ctx->pc = 0x230938u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x23093c: 0x26250001  addiu       $a1, $s1, 0x1
    ctx->pc = 0x23093cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x230940: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x230940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230944: 0x4277c  dsll32      $a0, $a0, 29
    ctx->pc = 0x230944u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 29));
    // 0x230948: 0x427fe  dsrl32      $a0, $a0, 31
    ctx->pc = 0x230948u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 31));
    // 0x23094c: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x23094Cu;
    {
        const bool branch_taken_0x23094c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x230950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23094Cu;
        // 0x230950: 0x30b100ff  andi        $s1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23094c) {
            ctx->pc = 0x230968u;
            goto label_230968;
        }
    }
    ctx->pc = 0x230954u;
    // 0x230954: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x230954u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x230958: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x230958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x23095c: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x23095cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x230960: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x230960u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x230964: 0xa09300d0  sb          $s3, 0xD0($a0)
    ctx->pc = 0x230964u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 208), (uint8_t)GPR_U32(ctx, 19));
label_230968:
    // 0x230968: 0x92e30005  lbu         $v1, 0x5($s7)
    ctx->pc = 0x230968u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 5)));
    // 0x23096c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x23096cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x230970: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x230970u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x230974: 0x1460ffbc  bnez        $v1, . + 4 + (-0x44 << 2)
    ctx->pc = 0x230974u;
    {
        const bool branch_taken_0x230974 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x230974) {
            ctx->pc = 0x230868u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230868;
        }
    }
    ctx->pc = 0x23097Cu;
    // 0x23097c: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x23097Cu;
    {
        const bool branch_taken_0x23097c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23097c) {
            ctx->pc = 0x230828u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230828;
        }
    }
    ctx->pc = 0x230984u;
    // 0x230984: 0x0  nop
    ctx->pc = 0x230984u;
    // NOP
label_230988:
    // 0x230988: 0xc088f58  jal         func_223D60
    ctx->pc = 0x230988u;
    SET_GPR_U32(ctx, 31, 0x230990u);
    ctx->pc = 0x23098Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230988u;
    // 0x23098c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223D60u, 0x230988u, 0x230990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230990u;
label_230990:
    // 0x230990: 0x12a0ffd3  beqz        $s5, . + 4 + (-0x2D << 2)
    ctx->pc = 0x230990u;
    {
        const bool branch_taken_0x230990 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x230990) {
            ctx->pc = 0x2308E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2308e0;
        }
    }
    ctx->pc = 0x230998u;
    // 0x230998: 0x1040ffd1  beqz        $v0, . + 4 + (-0x2F << 2)
    ctx->pc = 0x230998u;
    {
        const bool branch_taken_0x230998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x230998) {
            ctx->pc = 0x2308E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2308e0;
        }
    }
    ctx->pc = 0x2309A0u;
    // 0x2309a0: 0x90430006  lbu         $v1, 0x6($v0)
    ctx->pc = 0x2309a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x2309a4: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x2309a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2309a8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2309a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2309ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2309acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2309b0: 0x284100c2  slti        $at, $v0, 0xC2
    ctx->pc = 0x2309b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)194) ? 1 : 0);
    // 0x2309b4: 0x1020ffca  beqz        $at, . + 4 + (-0x36 << 2)
    ctx->pc = 0x2309B4u;
    {
        const bool branch_taken_0x2309b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2309b4) {
            ctx->pc = 0x2308E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2308e0;
        }
    }
    ctx->pc = 0x2309BCu;
    // 0x2309bc: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x2309bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x2309c0: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x2309C0u;
    {
        const bool branch_taken_0x2309c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2309C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2309C0u;
        // 0x2309c4: 0xa0530002  sb          $s3, 0x2($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2309c0) {
            ctx->pc = 0x2308E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2308e0;
        }
    }
    ctx->pc = 0x2309C8u;
label_2309c8:
    // 0x2309c8: 0xc088f58  jal         func_223D60
    ctx->pc = 0x2309C8u;
    SET_GPR_U32(ctx, 31, 0x2309D0u);
    ctx->pc = 0x2309CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2309C8u;
    // 0x2309cc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223D60u, 0x2309C8u, 0x2309D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2309D0u;
label_2309d0:
    // 0x2309d0: 0x12a0ffd9  beqz        $s5, . + 4 + (-0x27 << 2)
    ctx->pc = 0x2309D0u;
    {
        const bool branch_taken_0x2309d0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x2309d0) {
            ctx->pc = 0x230938u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230938;
        }
    }
    ctx->pc = 0x2309D8u;
    // 0x2309d8: 0x1040ffd7  beqz        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x2309D8u;
    {
        const bool branch_taken_0x2309d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2309d8) {
            ctx->pc = 0x230938u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230938;
        }
    }
    ctx->pc = 0x2309E0u;
    // 0x2309e0: 0x90440006  lbu         $a0, 0x6($v0)
    ctx->pc = 0x2309e0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x2309e4: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x2309e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2309e8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2309e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2309ec: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2309ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2309f0: 0x286100c2  slti        $at, $v1, 0xC2
    ctx->pc = 0x2309f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)194) ? 1 : 0);
    // 0x2309f4: 0x1020ffd0  beqz        $at, . + 4 + (-0x30 << 2)
    ctx->pc = 0x2309F4u;
    {
        const bool branch_taken_0x2309f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2309f4) {
            ctx->pc = 0x230938u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230938;
        }
    }
    ctx->pc = 0x2309FCu;
    // 0x2309fc: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x2309fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x230a00: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x230A00u;
    {
        const bool branch_taken_0x230a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230A00u;
        // 0x230a04: 0xa0730002  sb          $s3, 0x2($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230a00) {
            ctx->pc = 0x230938u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230938;
        }
    }
    ctx->pc = 0x230A08u;
label_230a08:
    // 0x230a08: 0x27b500d0  addiu       $s5, $sp, 0xD0
    ctx->pc = 0x230a08u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x230a0c: 0x0  nop
    ctx->pc = 0x230a0cu;
    // NOP
label_230a10:
    // 0x230a10: 0xc088f80  jal         func_223E00
    ctx->pc = 0x230A10u;
    SET_GPR_U32(ctx, 31, 0x230A18u);
    ctx->pc = 0x230A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230A10u;
    // 0x230a14: 0x92be0000  lbu         $fp, 0x0($s5) (Delay Slot)
    SET_GPR_ZE32(ctx, 30, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223E00u, 0x230A10u, 0x230A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230A18u;
label_230a18:
    // 0x230a18: 0xc08a010  jal         func_228040
    ctx->pc = 0x230A18u;
    SET_GPR_U32(ctx, 31, 0x230A20u);
    ctx->pc = 0x230A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230A18u;
    // 0x230a1c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x230A18u, 0x230A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230A20u;
label_230a20:
    // 0x230a20: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x230a20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230a24: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x230A24u;
    {
        const bool branch_taken_0x230a24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x230a24) {
            ctx->pc = 0x230A50u;
            goto label_230a50;
        }
    }
    ctx->pc = 0x230A2Cu;
    // 0x230a2c: 0x0  nop
    ctx->pc = 0x230a2cu;
    // NOP
label_230a30:
    // 0x230a30: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x230a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x230a34: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x230a34u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x230a38: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x230a38u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x230a3c: 0x272182a  slt         $v1, $s3, $s2
    ctx->pc = 0x230a3cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x230a40: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x230A40u;
    {
        const bool branch_taken_0x230a40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x230A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230A40u;
        // 0x230a44: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230a40) {
            ctx->pc = 0x230A10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230a10;
        }
    }
    ctx->pc = 0x230A48u;
    // 0x230a48: 0x1000ff7b  b           . + 4 + (-0x85 << 2)
    ctx->pc = 0x230A48u;
    {
        const bool branch_taken_0x230a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230a48) {
            ctx->pc = 0x230838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230838;
        }
    }
    ctx->pc = 0x230A50u;
label_230a50:
    // 0x230a50: 0xc088f58  jal         func_223D60
    ctx->pc = 0x230A50u;
    SET_GPR_U32(ctx, 31, 0x230A58u);
    ctx->pc = 0x230A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230A50u;
    // 0x230a54: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223D60u, 0x230A50u, 0x230A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230A58u;
label_230a58:
    // 0x230a58: 0x1200fff5  beqz        $s0, . + 4 + (-0xB << 2)
    ctx->pc = 0x230A58u;
    {
        const bool branch_taken_0x230a58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x230a58) {
            ctx->pc = 0x230A30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230a30;
        }
    }
    ctx->pc = 0x230A60u;
    // 0x230a60: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x230A60u;
    {
        const bool branch_taken_0x230a60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x230a60) {
            ctx->pc = 0x230A30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230a30;
        }
    }
    ctx->pc = 0x230A68u;
    // 0x230a68: 0x90440006  lbu         $a0, 0x6($v0)
    ctx->pc = 0x230a68u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x230a6c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x230a6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x230a70: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x230a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x230a74: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x230a74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x230a78: 0x286100c2  slti        $at, $v1, 0xC2
    ctx->pc = 0x230a78u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)194) ? 1 : 0);
    // 0x230a7c: 0x1020ffec  beqz        $at, . + 4 + (-0x14 << 2)
    ctx->pc = 0x230A7Cu;
    {
        const bool branch_taken_0x230a7c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x230a7c) {
            ctx->pc = 0x230A30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230a30;
        }
    }
    ctx->pc = 0x230A84u;
    // 0x230a84: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x230a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x230a88: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x230A88u;
    {
        const bool branch_taken_0x230a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230A88u;
        // 0x230a8c: 0xa07e0002  sb          $fp, 0x2($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230a88) {
            ctx->pc = 0x230A30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230a30;
        }
    }
    ctx->pc = 0x230A90u;
label_230a90:
    // 0x230a90: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x230a90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x230a94: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x230a94u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x230a98: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x230a98u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x230a9c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x230a9cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x230aa0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x230aa0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x230aa4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x230aa4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x230aa8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x230aa8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x230aac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x230aacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x230ab0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x230ab0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x230ab4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x230ab4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x230ab8: 0x3e00008  jr          $ra
    ctx->pc = 0x230AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230AB8u;
        // 0x230abc: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230AC0u;
}
