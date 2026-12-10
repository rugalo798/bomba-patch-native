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

// Function: sub_00308290
// Address: 0x308290 - 0x3085a0
void sub_00308290_0x308290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00308290_0x308290");
#endif

    switch (ctx->pc) {
        case 0x3082d0u: goto label_3082d0;
        case 0x30834cu: goto label_30834c;
        case 0x308354u: goto label_308354;
        case 0x30835cu: goto label_30835c;
        case 0x308380u: goto label_308380;
        case 0x308388u: goto label_308388;
        case 0x3083a8u: goto label_3083a8;
        case 0x3083d0u: goto label_3083d0;
        case 0x3083e8u: goto label_3083e8;
        case 0x308400u: goto label_308400;
        case 0x308428u: goto label_308428;
        case 0x308450u: goto label_308450;
        case 0x308454u: goto label_308454;
        case 0x30845cu: goto label_30845c;
        case 0x308468u: goto label_308468;
        case 0x30848cu: goto label_30848c;
        case 0x308494u: goto label_308494;
        case 0x3084a4u: goto label_3084a4;
        case 0x3084b4u: goto label_3084b4;
        case 0x3084c0u: goto label_3084c0;
        case 0x3084d8u: goto label_3084d8;
        case 0x3084e8u: goto label_3084e8;
        case 0x308500u: goto label_308500;
        case 0x308508u: goto label_308508;
        case 0x308510u: goto label_308510;
        case 0x30851cu: goto label_30851c;
        case 0x308544u: goto label_308544;
        case 0x308550u: goto label_308550;
        case 0x308578u: goto label_308578;
        default: break;
    }

    ctx->pc = 0x308290u;

    // 0x308290: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x308290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x308294: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x308294u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x308298: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x308298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x30829c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x30829cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x3082a0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3082a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3082a4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3082a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3082a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3082a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3082ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3082acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3082b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3082b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3082b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3082b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3082b8: 0xa48008f4  sh          $zero, 0x8F4($a0)
    ctx->pc = 0x3082b8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2292), (uint16_t)GPR_U32(ctx, 0));
    // 0x3082bc: 0x26b008f4  addiu       $s0, $s5, 0x8F4
    ctx->pc = 0x3082bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 2292));
    // 0x3082c0: 0xa08008f6  sb          $zero, 0x8F6($a0)
    ctx->pc = 0x3082c0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2294), (uint8_t)GPR_U32(ctx, 0));
    // 0x3082c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3082c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3082c8: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x3082c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x3082cc: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x3082ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3082d0:
    // 0x3082d0: 0xa4860004  sh          $a2, 0x4($a0)
    ctx->pc = 0x3082d0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 6));
    // 0x3082d4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3082d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x3082d8: 0xa4850006  sh          $a1, 0x6($a0)
    ctx->pc = 0x3082d8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 5));
    // 0x3082dc: 0x28e30014  slti        $v1, $a3, 0x14
    ctx->pc = 0x3082dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x3082e0: 0xa4850008  sh          $a1, 0x8($a0)
    ctx->pc = 0x3082e0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x3082e4: 0xa485000a  sh          $a1, 0xA($a0)
    ctx->pc = 0x3082e4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x3082e8: 0xa485000c  sh          $a1, 0xC($a0)
    ctx->pc = 0x3082e8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 5));
    // 0x3082ec: 0xa080000e  sb          $zero, 0xE($a0)
    ctx->pc = 0x3082ecu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x3082f0: 0xa080000f  sb          $zero, 0xF($a0)
    ctx->pc = 0x3082f0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 15), (uint8_t)GPR_U32(ctx, 0));
    // 0x3082f4: 0xa0800010  sb          $zero, 0x10($a0)
    ctx->pc = 0x3082f4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x3082f8: 0xa0800011  sb          $zero, 0x11($a0)
    ctx->pc = 0x3082f8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x3082fc: 0xa0800012  sb          $zero, 0x12($a0)
    ctx->pc = 0x3082fcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x308300: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x308300u;
    {
        const bool branch_taken_0x308300 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x308304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308300u;
        // 0x308304: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308300) {
            ctx->pc = 0x3082D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3082d0;
        }
    }
    ctx->pc = 0x308308u;
    // 0x308308: 0xa6060144  sh          $a2, 0x144($s0)
    ctx->pc = 0x308308u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 324), (uint16_t)GPR_U32(ctx, 6));
    // 0x30830c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x30830cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x308310: 0xa6050146  sh          $a1, 0x146($s0)
    ctx->pc = 0x308310u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 326), (uint16_t)GPR_U32(ctx, 5));
    // 0x308314: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x308314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x308318: 0xa6050148  sh          $a1, 0x148($s0)
    ctx->pc = 0x308318u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 328), (uint16_t)GPR_U32(ctx, 5));
    // 0x30831c: 0xa6060154  sh          $a2, 0x154($s0)
    ctx->pc = 0x30831cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 340), (uint16_t)GPR_U32(ctx, 6));
    // 0x308320: 0xa6050156  sh          $a1, 0x156($s0)
    ctx->pc = 0x308320u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 342), (uint16_t)GPR_U32(ctx, 5));
    // 0x308324: 0xa6050158  sh          $a1, 0x158($s0)
    ctx->pc = 0x308324u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 344), (uint16_t)GPR_U32(ctx, 5));
    // 0x308328: 0x90631609  lbu         $v1, 0x1609($v1)
    ctx->pc = 0x308328u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x30832c: 0x10640092  beq         $v1, $a0, . + 4 + (0x92 << 2)
    ctx->pc = 0x30832Cu;
    {
        const bool branch_taken_0x30832c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x30832c) {
            ctx->pc = 0x308578u;
            goto label_308578;
        }
    }
    ctx->pc = 0x308334u;
    // 0x308334: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x308334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x308338: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x308338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x30833c: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x30833Cu;
    {
        const bool branch_taken_0x30833c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x30833c) {
            ctx->pc = 0x30834Cu;
            goto label_30834c;
        }
    }
    ctx->pc = 0x308344u;
    // 0x308344: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x308344u;
    {
        const bool branch_taken_0x308344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308344u;
        // 0x308348: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308344) {
            ctx->pc = 0x30857Cu;
            goto label_30857c;
        }
    }
    ctx->pc = 0x30834Cu;
label_30834c:
    // 0x30834c: 0xc08b280  jal         func_22CA00
    ctx->pc = 0x30834Cu;
    SET_GPR_U32(ctx, 31, 0x308354u);
    ctx->pc = 0x22CA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CA00u, 0x30834Cu, 0x308354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308354u;
label_308354:
    // 0x308354: 0xc08a3e8  jal         func_228FA0
    ctx->pc = 0x308354u;
    SET_GPR_U32(ctx, 31, 0x30835Cu);
    ctx->pc = 0x308358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308354u;
    // 0x308358: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228FA0u, 0x308354u, 0x30835Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30835Cu;
label_30835c:
    // 0x30835c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x30835cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x308360: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x308360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x308364: 0xa6040000  sh          $a0, 0x0($s0)
    ctx->pc = 0x308364u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x308368: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x308368u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x30836c: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x30836cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x308370: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x308370u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x308374: 0x14600036  bnez        $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x308374u;
    {
        const bool branch_taken_0x308374 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x308378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308374u;
        // 0x308378: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308374) {
            ctx->pc = 0x308450u;
            goto label_308450;
        }
    }
    ctx->pc = 0x30837Cu;
    // 0x30837c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x30837cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_308380:
    // 0x308380: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x308380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x308384: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x308384u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_308388:
    // 0x308388: 0x84880148  lh          $t0, 0x148($a0)
    ctx->pc = 0x308388u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 328)));
    // 0x30838c: 0x15070016  bne         $t0, $a3, . + 4 + (0x16 << 2)
    ctx->pc = 0x30838Cu;
    {
        const bool branch_taken_0x30838c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 7));
        if (branch_taken_0x30838c) {
            ctx->pc = 0x3083E8u;
            goto label_3083e8;
        }
    }
    ctx->pc = 0x308394u;
    // 0x308394: 0x86060000  lh          $a2, 0x0($s0)
    ctx->pc = 0x308394u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x308398: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x308398u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x30839c: 0x10200026  beqz        $at, . + 4 + (0x26 << 2)
    ctx->pc = 0x30839Cu;
    {
        const bool branch_taken_0x30839c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x3083A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30839Cu;
        // 0x3083a0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30839c) {
            ctx->pc = 0x308438u;
            goto label_308438;
        }
    }
    ctx->pc = 0x3083A4u;
    // 0x3083a4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3083a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3083a8:
    // 0x3083a8: 0x85050008  lh          $a1, 0x8($t0)
    ctx->pc = 0x3083a8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x3083ac: 0x10a70008  beq         $a1, $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x3083ACu;
    {
        const bool branch_taken_0x3083ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        if (branch_taken_0x3083ac) {
            ctx->pc = 0x3083D0u;
            goto label_3083d0;
        }
    }
    ctx->pc = 0x3083B4u;
    // 0x3083b4: 0x93100  sll         $a2, $t1, 4
    ctx->pc = 0x3083b4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x3083b8: 0x84850146  lh          $a1, 0x146($a0)
    ctx->pc = 0x3083b8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 326)));
    // 0x3083bc: 0x2063021  addu        $a2, $s0, $a2
    ctx->pc = 0x3083bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x3083c0: 0x84c60006  lh          $a2, 0x6($a2)
    ctx->pc = 0x3083c0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x3083c4: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x3083c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x3083c8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x3083C8u;
    {
        const bool branch_taken_0x3083c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3083CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3083C8u;
        // 0x3083cc: 0xa0850150  sb          $a1, 0x150($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 336), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3083c8) {
            ctx->pc = 0x308438u;
            goto label_308438;
        }
    }
    ctx->pc = 0x3083D0u;
label_3083d0:
    // 0x3083d0: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x3083d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x3083d4: 0x126282a  slt         $a1, $t1, $a2
    ctx->pc = 0x3083d4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x3083d8: 0x14a0fff3  bnez        $a1, . + 4 + (-0xD << 2)
    ctx->pc = 0x3083D8u;
    {
        const bool branch_taken_0x3083d8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3083DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3083D8u;
        // 0x3083dc: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3083d8) {
            ctx->pc = 0x3083A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3083a8;
        }
    }
    ctx->pc = 0x3083E0u;
    // 0x3083e0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x3083E0u;
    {
        const bool branch_taken_0x3083e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3083e0) {
            ctx->pc = 0x308438u;
            goto label_308438;
        }
    }
    ctx->pc = 0x3083E8u;
label_3083e8:
    // 0x3083e8: 0x86060000  lh          $a2, 0x0($s0)
    ctx->pc = 0x3083e8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3083ec: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x3083ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x3083f0: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x3083F0u;
    {
        const bool branch_taken_0x3083f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x3083F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3083F0u;
        // 0x3083f4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3083f0) {
            ctx->pc = 0x308438u;
            goto label_308438;
        }
    }
    ctx->pc = 0x3083F8u;
    // 0x3083f8: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x3083f8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3083fc: 0x0  nop
    ctx->pc = 0x3083fcu;
    // NOP
label_308400:
    // 0x308400: 0x85450008  lh          $a1, 0x8($t2)
    ctx->pc = 0x308400u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x308404: 0x14a80008  bne         $a1, $t0, . + 4 + (0x8 << 2)
    ctx->pc = 0x308404u;
    {
        const bool branch_taken_0x308404 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 8));
        if (branch_taken_0x308404) {
            ctx->pc = 0x308428u;
            goto label_308428;
        }
    }
    ctx->pc = 0x30840Cu;
    // 0x30840c: 0x93100  sll         $a2, $t1, 4
    ctx->pc = 0x30840cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x308410: 0x84850146  lh          $a1, 0x146($a0)
    ctx->pc = 0x308410u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 326)));
    // 0x308414: 0x2063021  addu        $a2, $s0, $a2
    ctx->pc = 0x308414u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x308418: 0x84c6fff6  lh          $a2, -0xA($a2)
    ctx->pc = 0x308418u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 4294967286)));
    // 0x30841c: 0xc52823  subu        $a1, $a2, $a1
    ctx->pc = 0x30841cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x308420: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x308420u;
    {
        const bool branch_taken_0x308420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308420u;
        // 0x308424: 0xa0850150  sb          $a1, 0x150($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 336), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308420) {
            ctx->pc = 0x308438u;
            goto label_308438;
        }
    }
    ctx->pc = 0x308428u;
label_308428:
    // 0x308428: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x308428u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x30842c: 0x126282a  slt         $a1, $t1, $a2
    ctx->pc = 0x30842cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x308430: 0x14a0fff3  bnez        $a1, . + 4 + (-0xD << 2)
    ctx->pc = 0x308430u;
    {
        const bool branch_taken_0x308430 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x308434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308430u;
        // 0x308434: 0x254a0010  addiu       $t2, $t2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308430) {
            ctx->pc = 0x308400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308400;
        }
    }
    ctx->pc = 0x308438u;
label_308438:
    // 0x308438: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x308438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x30843c: 0x28650002  slti        $a1, $v1, 0x2
    ctx->pc = 0x30843cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x308440: 0x14a0ffd1  bnez        $a1, . + 4 + (-0x2F << 2)
    ctx->pc = 0x308440u;
    {
        const bool branch_taken_0x308440 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x308444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308440u;
        // 0x308444: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308440) {
            ctx->pc = 0x308388u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308388;
        }
    }
    ctx->pc = 0x308448u;
    // 0x308448: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x308448u;
    {
        const bool branch_taken_0x308448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x308448) {
            ctx->pc = 0x308578u;
            goto label_308578;
        }
    }
    ctx->pc = 0x308450u;
label_308450:
    // 0x308450: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x308450u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_308454:
    // 0x308454: 0xc08b084  jal         func_22C210
    ctx->pc = 0x308454u;
    SET_GPR_U32(ctx, 31, 0x30845Cu);
    ctx->pc = 0x308458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308454u;
    // 0x308458: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C210u, 0x308454u, 0x30845Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30845Cu;
label_30845c:
    // 0x30845c: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x30845cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x308460: 0xc08b11c  jal         func_22C470
    ctx->pc = 0x308460u;
    SET_GPR_U32(ctx, 31, 0x308468u);
    ctx->pc = 0x308464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308460u;
    // 0x308464: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C470u, 0x308460u, 0x308468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308468u;
label_308468:
    // 0x308468: 0xa2820013  sb          $v0, 0x13($s4)
    ctx->pc = 0x308468u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 19), (uint8_t)GPR_U32(ctx, 2));
    // 0x30846c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x30846cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x308470: 0x24020126  addiu       $v0, $zero, 0x126
    ctx->pc = 0x308470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 294));
    // 0x308474: 0x12420022  beq         $s2, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x308474u;
    {
        const bool branch_taken_0x308474 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x308474) {
            ctx->pc = 0x308500u;
            goto label_308500;
        }
    }
    ctx->pc = 0x30847Cu;
    // 0x30847c: 0x24020125  addiu       $v0, $zero, 0x125
    ctx->pc = 0x30847cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 293));
    // 0x308480: 0x1242001f  beq         $s2, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x308480u;
    {
        const bool branch_taken_0x308480 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x308480) {
            ctx->pc = 0x308500u;
            goto label_308500;
        }
    }
    ctx->pc = 0x308488u;
    // 0x308488: 0xa6920004  sh          $s2, 0x4($s4)
    ctx->pc = 0x308488u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 4), (uint16_t)GPR_U32(ctx, 18));
label_30848c:
    // 0x30848c: 0xc08b328  jal         func_22CCA0
    ctx->pc = 0x30848Cu;
    SET_GPR_U32(ctx, 31, 0x308494u);
    ctx->pc = 0x308490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30848Cu;
    // 0x308490: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22CCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CCA0u, 0x30848Cu, 0x308494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308494u;
label_308494:
    // 0x308494: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x308494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x308498: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x308498u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x30849c: 0xc08b2d0  jal         func_22CB40
    ctx->pc = 0x30849Cu;
    SET_GPR_U32(ctx, 31, 0x3084A4u);
    ctx->pc = 0x3084A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30849Cu;
    // 0x3084a0: 0xa6820006  sh          $v0, 0x6($s4) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 20), 6), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22CB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CB40u, 0x30849Cu, 0x3084A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3084A4u;
label_3084a4:
    // 0x3084a4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3084a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3084a8: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x3084a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x3084ac: 0xc08b3b8  jal         func_22CEE0
    ctx->pc = 0x3084ACu;
    SET_GPR_U32(ctx, 31, 0x3084B4u);
    ctx->pc = 0x3084B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3084ACu;
    // 0x3084b0: 0xa6820008  sh          $v0, 0x8($s4) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 20), 8), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CEE0u, 0x3084ACu, 0x3084B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3084B4u;
label_3084b4:
    // 0x3084b4: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x3084b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x3084b8: 0xc08b370  jal         func_22CDC0
    ctx->pc = 0x3084B8u;
    SET_GPR_U32(ctx, 31, 0x3084C0u);
    ctx->pc = 0x3084BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3084B8u;
    // 0x3084bc: 0xa682000a  sh          $v0, 0xA($s4) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 20), 10), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22CDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CDC0u, 0x3084B8u, 0x3084C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3084C0u;
label_3084c0:
    // 0x3084c0: 0xa682000c  sh          $v0, 0xC($s4)
    ctx->pc = 0x3084c0u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x3084c4: 0x96840004  lhu         $a0, 0x4($s4)
    ctx->pc = 0x3084c4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x3084c8: 0x96a30036  lhu         $v1, 0x36($s5)
    ctx->pc = 0x3084c8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 54)));
    // 0x3084cc: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x3084CCu;
    {
        const bool branch_taken_0x3084cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x3084cc) {
            ctx->pc = 0x308510u;
            goto label_308510;
        }
    }
    ctx->pc = 0x3084D4u;
    // 0x3084d4: 0x96840004  lhu         $a0, 0x4($s4)
    ctx->pc = 0x3084d4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
label_3084d8:
    // 0x3084d8: 0x96a30038  lhu         $v1, 0x38($s5)
    ctx->pc = 0x3084d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 56)));
    // 0x3084dc: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x3084DCu;
    {
        const bool branch_taken_0x3084dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x3084dc) {
            ctx->pc = 0x308544u;
            goto label_308544;
        }
    }
    ctx->pc = 0x3084E4u;
    // 0x3084e4: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x3084e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_3084e8:
    // 0x3084e8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3084e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x3084ec: 0x263182a  slt         $v1, $s3, $v1
    ctx->pc = 0x3084ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3084f0: 0x1460ffd8  bnez        $v1, . + 4 + (-0x28 << 2)
    ctx->pc = 0x3084F0u;
    {
        const bool branch_taken_0x3084f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3084F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3084F0u;
        // 0x3084f4: 0x26940010  addiu       $s4, $s4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3084f0) {
            ctx->pc = 0x308454u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308454;
        }
    }
    ctx->pc = 0x3084F8u;
    // 0x3084f8: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
    ctx->pc = 0x3084F8u;
    {
        const bool branch_taken_0x3084f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3084FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3084F8u;
        // 0x3084fc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3084f8) {
            ctx->pc = 0x308380u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308380;
        }
    }
    ctx->pc = 0x308500u;
label_308500:
    // 0x308500: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x308500u;
    SET_GPR_U32(ctx, 31, 0x308508u);
    ctx->pc = 0x308504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308500u;
    // 0x308504: 0x3244ffff  andi        $a0, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x308500u, 0x308508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308508u;
label_308508:
    // 0x308508: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x308508u;
    {
        const bool branch_taken_0x308508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30850Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308508u;
        // 0x30850c: 0xa6820004  sh          $v0, 0x4($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308508) {
            ctx->pc = 0x30848Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30848c;
        }
    }
    ctx->pc = 0x308510u;
label_308510:
    // 0x308510: 0x26870004  addiu       $a3, $s4, 0x4
    ctx->pc = 0x308510u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x308514: 0x26060144  addiu       $a2, $s0, 0x144
    ctx->pc = 0x308514u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 324));
    // 0x308518: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x308518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_30851c:
    // 0x30851c: 0x84e40000  lh          $a0, 0x0($a3)
    ctx->pc = 0x30851cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x308520: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x308520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x308524: 0x84e30002  lh          $v1, 0x2($a3)
    ctx->pc = 0x308524u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x308528: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x308528u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x30852c: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x30852cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x308530: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x308530u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x308534: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x308534u;
    {
        const bool branch_taken_0x308534 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x308538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308534u;
        // 0x308538: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308534) {
            ctx->pc = 0x30851Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30851c;
        }
    }
    ctx->pc = 0x30853Cu;
    // 0x30853c: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x30853Cu;
    {
        const bool branch_taken_0x30853c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30853Cu;
        // 0x308540: 0x96840004  lhu         $a0, 0x4($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30853c) {
            ctx->pc = 0x3084D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3084d8;
        }
    }
    ctx->pc = 0x308544u;
label_308544:
    // 0x308544: 0x26870004  addiu       $a3, $s4, 0x4
    ctx->pc = 0x308544u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x308548: 0x26060154  addiu       $a2, $s0, 0x154
    ctx->pc = 0x308548u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 340));
    // 0x30854c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x30854cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_308550:
    // 0x308550: 0x84e40000  lh          $a0, 0x0($a3)
    ctx->pc = 0x308550u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x308554: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x308554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x308558: 0x84e30002  lh          $v1, 0x2($a3)
    ctx->pc = 0x308558u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x30855c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x30855cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x308560: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x308560u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x308564: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x308564u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x308568: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x308568u;
    {
        const bool branch_taken_0x308568 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x30856Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308568u;
        // 0x30856c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308568) {
            ctx->pc = 0x308550u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_308550;
        }
    }
    ctx->pc = 0x308570u;
    // 0x308570: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x308570u;
    {
        const bool branch_taken_0x308570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308570u;
        // 0x308574: 0x86030000  lh          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308570) {
            ctx->pc = 0x3084E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3084e8;
        }
    }
    ctx->pc = 0x308578u;
label_308578:
    // 0x308578: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x308578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_30857c:
    // 0x30857c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x30857cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x308580: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x308580u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x308584: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x308584u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x308588: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x308588u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30858c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30858cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x308590: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x308590u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x308594: 0x3e00008  jr          $ra
    ctx->pc = 0x308594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x308598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308594u;
        // 0x308598: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x308594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30859Cu;
    // 0x30859c: 0x0  nop
    ctx->pc = 0x30859cu;
    // NOP
    ctx->pc = 0x3085a0u;
}
