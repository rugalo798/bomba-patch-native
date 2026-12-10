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

// Function: sub_00281820
// Address: 0x281820 - 0x281be0
void sub_00281820_0x281820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00281820_0x281820");
#endif

    switch (ctx->pc) {
        case 0x281864u: goto label_281864;
        case 0x281884u: goto label_281884;
        case 0x281918u: goto label_281918;
        case 0x281968u: goto label_281968;
        case 0x2819a4u: goto label_2819a4;
        case 0x2819b4u: goto label_2819b4;
        case 0x2819c8u: goto label_2819c8;
        case 0x281a2cu: goto label_281a2c;
        case 0x281ac8u: goto label_281ac8;
        case 0x281ad4u: goto label_281ad4;
        case 0x281b34u: goto label_281b34;
        case 0x281ba4u: goto label_281ba4;
        default: break;
    }

    ctx->pc = 0x281820u;

    // 0x281820: 0x27bdfdf0  addiu       $sp, $sp, -0x210
    ctx->pc = 0x281820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966768));
    // 0x281824: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x281824u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x281828: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x281828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x28182c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x28182cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x281830: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x281830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x281834: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x281834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x281838: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x281838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x28183c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x28183cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x281840: 0x946415b0  lhu         $a0, 0x15B0($v1)
    ctx->pc = 0x281840u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x281844: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x281844u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x281848: 0x946315b2  lhu         $v1, 0x15B2($v1)
    ctx->pc = 0x281848u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x28184c: 0x148300dc  bne         $a0, $v1, . + 4 + (0xDC << 2)
    ctx->pc = 0x28184Cu;
    {
        const bool branch_taken_0x28184c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x28184c) {
            ctx->pc = 0x281BC0u;
            goto label_281bc0;
        }
    }
    ctx->pc = 0x281854u;
    // 0x281854: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x281854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x281858: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x281858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28185c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x28185Cu;
    SET_GPR_U32(ctx, 31, 0x281864u);
    ctx->pc = 0x281860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28185Cu;
    // 0x281860: 0x24060188  addiu       $a2, $zero, 0x188 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x28185Cu, 0x281864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281864u;
label_281864:
    // 0x281864: 0x3c0b0057  lui         $t3, 0x57
    ctx->pc = 0x281864u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)87 << 16));
    // 0x281868: 0x27b40060  addiu       $s4, $sp, 0x60
    ctx->pc = 0x281868u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x28186c: 0xa3a00060  sb          $zero, 0x60($sp)
    ctx->pc = 0x28186cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 0));
    // 0x281870: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x281870u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281874: 0x27ac01f0  addiu       $t4, $sp, 0x1F0
    ctx->pc = 0x281874u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    // 0x281878: 0x256b1490  addiu       $t3, $t3, 0x1490
    ctx->pc = 0x281878u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 5264));
    // 0x28187c: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x28187cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281880: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x281880u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_281884:
    // 0x281884: 0x91680012  lbu         $t0, 0x12($t3)
    ctx->pc = 0x281884u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 18)));
    // 0x281888: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x281888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x28188c: 0x91670013  lbu         $a3, 0x13($t3)
    ctx->pc = 0x28188cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 19)));
    // 0x281890: 0x28430006  slti        $v1, $v0, 0x6
    ctx->pc = 0x281890u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x281894: 0x91660014  lbu         $a2, 0x14($t3)
    ctx->pc = 0x281894u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 20)));
    // 0x281898: 0x91650015  lbu         $a1, 0x15($t3)
    ctx->pc = 0x281898u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 21)));
    // 0x28189c: 0x91640016  lbu         $a0, 0x16($t3)
    ctx->pc = 0x28189cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 22)));
    // 0x2818a0: 0xa1890000  sb          $t1, 0x0($t4)
    ctx->pc = 0x2818a0u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x2818a4: 0xa1480005  sb          $t0, 0x5($t2)
    ctx->pc = 0x2818a4u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 5), (uint8_t)GPR_U32(ctx, 8));
    // 0x2818a8: 0xa1890001  sb          $t1, 0x1($t4)
    ctx->pc = 0x2818a8u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 1), (uint8_t)GPR_U32(ctx, 9));
    // 0x2818ac: 0xa1470006  sb          $a3, 0x6($t2)
    ctx->pc = 0x2818acu;
    WRITE8(ADD32(GPR_U32(ctx, 10), 6), (uint8_t)GPR_U32(ctx, 7));
    // 0x2818b0: 0xa1890002  sb          $t1, 0x2($t4)
    ctx->pc = 0x2818b0u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 2), (uint8_t)GPR_U32(ctx, 9));
    // 0x2818b4: 0xa1460007  sb          $a2, 0x7($t2)
    ctx->pc = 0x2818b4u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 7), (uint8_t)GPR_U32(ctx, 6));
    // 0x2818b8: 0x256b0005  addiu       $t3, $t3, 0x5
    ctx->pc = 0x2818b8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 5));
    // 0x2818bc: 0xa1890003  sb          $t1, 0x3($t4)
    ctx->pc = 0x2818bcu;
    WRITE8(ADD32(GPR_U32(ctx, 12), 3), (uint8_t)GPR_U32(ctx, 9));
    // 0x2818c0: 0xa1450008  sb          $a1, 0x8($t2)
    ctx->pc = 0x2818c0u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x2818c4: 0xa1890004  sb          $t1, 0x4($t4)
    ctx->pc = 0x2818c4u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 4), (uint8_t)GPR_U32(ctx, 9));
    // 0x2818c8: 0xa1440009  sb          $a0, 0x9($t2)
    ctx->pc = 0x2818c8u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 9), (uint8_t)GPR_U32(ctx, 4));
    // 0x2818cc: 0x258c0005  addiu       $t4, $t4, 0x5
    ctx->pc = 0x2818ccu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 5));
    // 0x2818d0: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x2818D0u;
    {
        const bool branch_taken_0x2818d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2818D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2818D0u;
        // 0x2818d4: 0x254a0005  addiu       $t2, $t2, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2818d0) {
            ctx->pc = 0x281884u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281884;
        }
    }
    ctx->pc = 0x2818D8u;
    // 0x2818d8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2818d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2818dc: 0x5d2021  addu        $a0, $v0, $sp
    ctx->pc = 0x2818dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2818e0: 0x246314a2  addiu       $v1, $v1, 0x14A2
    ctx->pc = 0x2818e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5282));
    // 0x2818e4: 0xa08901f0  sb          $t1, 0x1F0($a0)
    ctx->pc = 0x2818e4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 496), (uint8_t)GPR_U32(ctx, 9));
    // 0x2818e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2818e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2818ec: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2818ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2818f0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2818f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2818f4: 0x28410016  slti        $at, $v0, 0x16
    ctx->pc = 0x2818f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x2818f8: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x2818F8u;
    {
        const bool branch_taken_0x2818f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2818FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2818F8u;
        // 0x2818fc: 0xa0830065  sb          $v1, 0x65($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 101), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2818f8) {
            ctx->pc = 0x281940u;
            goto label_281940;
        }
    }
    ctx->pc = 0x281900u;
    // 0x281900: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x281900u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x281904: 0x5d2021  addu        $a0, $v0, $sp
    ctx->pc = 0x281904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x281908: 0x24631490  addiu       $v1, $v1, 0x1490
    ctx->pc = 0x281908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5264));
    // 0x28190c: 0x248701f0  addiu       $a3, $a0, 0x1F0
    ctx->pc = 0x28190cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 496));
    // 0x281910: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x281910u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x281914: 0x24850060  addiu       $a1, $a0, 0x60
    ctx->pc = 0x281914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
label_281918:
    // 0x281918: 0x90c4fffc  lbu         $a0, -0x4($a2)
    ctx->pc = 0x281918u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 4294967292)));
    // 0x28191c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x28191cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x281920: 0xa0e00000  sb          $zero, 0x0($a3)
    ctx->pc = 0x281920u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x281924: 0x28430016  slti        $v1, $v0, 0x16
    ctx->pc = 0x281924u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x281928: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x281928u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x28192c: 0xa0a40005  sb          $a0, 0x5($a1)
    ctx->pc = 0x28192cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 4));
    // 0x281930: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x281930u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x281934: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x281934u;
    {
        const bool branch_taken_0x281934 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x281938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281934u;
        // 0x281938: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281934) {
            ctx->pc = 0x281918u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281918;
        }
    }
    ctx->pc = 0x28193Cu;
    // 0x28193c: 0x0  nop
    ctx->pc = 0x28193cu;
    // NOP
label_281940:
    // 0x281940: 0x28410020  slti        $at, $v0, 0x20
    ctx->pc = 0x281940u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x281944: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x281944u;
    {
        const bool branch_taken_0x281944 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x281944) {
            ctx->pc = 0x281990u;
            goto label_281990;
        }
    }
    ctx->pc = 0x28194Cu;
    // 0x28194c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x28194cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x281950: 0x5d2021  addu        $a0, $v0, $sp
    ctx->pc = 0x281950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x281954: 0x24631490  addiu       $v1, $v1, 0x1490
    ctx->pc = 0x281954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5264));
    // 0x281958: 0x248801f0  addiu       $t0, $a0, 0x1F0
    ctx->pc = 0x281958u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 496));
    // 0x28195c: 0x623821  addu        $a3, $v1, $v0
    ctx->pc = 0x28195cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x281960: 0x24860060  addiu       $a2, $a0, 0x60
    ctx->pc = 0x281960u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
    // 0x281964: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x281964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_281968:
    // 0x281968: 0x90e40007  lbu         $a0, 0x7($a3)
    ctx->pc = 0x281968u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 7)));
    // 0x28196c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x28196cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x281970: 0xa1050000  sb          $a1, 0x0($t0)
    ctx->pc = 0x281970u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x281974: 0x28430020  slti        $v1, $v0, 0x20
    ctx->pc = 0x281974u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x281978: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x281978u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x28197c: 0xa0c40005  sb          $a0, 0x5($a2)
    ctx->pc = 0x28197cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 5), (uint8_t)GPR_U32(ctx, 4));
    // 0x281980: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x281980u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x281984: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x281984u;
    {
        const bool branch_taken_0x281984 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x281988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281984u;
        // 0x281988: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281984) {
            ctx->pc = 0x281968u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281968;
        }
    }
    ctx->pc = 0x28198Cu;
    // 0x28198c: 0x0  nop
    ctx->pc = 0x28198cu;
    // NOP
label_281990:
    // 0x281990: 0x3c130057  lui         $s3, 0x57
    ctx->pc = 0x281990u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)87 << 16));
    // 0x281994: 0x27b20060  addiu       $s2, $sp, 0x60
    ctx->pc = 0x281994u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x281998: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x281998u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28199c: 0x26732380  addiu       $s3, $s3, 0x2380
    ctx->pc = 0x28199cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 9088));
    // 0x2819a0: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x2819a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2819a4:
    // 0x2819a4: 0x926200d4  lbu         $v0, 0xD4($s3)
    ctx->pc = 0x2819a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 212)));
    // 0x2819a8: 0x266400f0  addiu       $a0, $s3, 0xF0
    ctx->pc = 0x2819a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 240));
    // 0x2819ac: 0xc09b0bc  jal         func_26C2F0
    ctx->pc = 0x2819ACu;
    SET_GPR_U32(ctx, 31, 0x2819B4u);
    ctx->pc = 0x2819B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2819ACu;
    // 0x2819b0: 0xa2420025  sb          $v0, 0x25($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 37), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C2F0u, 0x2819ACu, 0x2819B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2819B4u;
label_2819b4:
    // 0x2819b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2819b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2819b8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2819B8u;
    {
        const bool branch_taken_0x2819b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2819b8) {
            ctx->pc = 0x2819C8u;
            goto label_2819c8;
        }
    }
    ctx->pc = 0x2819C0u;
    // 0x2819c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2819C0u;
    {
        const bool branch_taken_0x2819c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2819C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2819C0u;
        // 0x2819c4: 0xa2430045  sb          $v1, 0x45($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 69), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2819c0) {
            ctx->pc = 0x2819D0u;
            goto label_2819d0;
        }
    }
    ctx->pc = 0x2819C8u;
label_2819c8:
    // 0x2819c8: 0xa2400045  sb          $zero, 0x45($s2)
    ctx->pc = 0x2819c8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 69), (uint8_t)GPR_U32(ctx, 0));
    // 0x2819cc: 0x0  nop
    ctx->pc = 0x2819ccu;
    // NOP
label_2819d0:
    // 0x2819d0: 0x92640014  lbu         $a0, 0x14($s3)
    ctx->pc = 0x2819d0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x2819d4: 0x26630094  addiu       $v1, $s3, 0x94
    ctx->pc = 0x2819d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 148));
    // 0x2819d8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2819d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2819dc: 0x2a020020  slti        $v0, $s0, 0x20
    ctx->pc = 0x2819dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2819e0: 0xa2440065  sb          $a0, 0x65($s2)
    ctx->pc = 0x2819e0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 101), (uint8_t)GPR_U32(ctx, 4));
    // 0x2819e4: 0x26730348  addiu       $s3, $s3, 0x348
    ctx->pc = 0x2819e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 840));
    // 0x2819e8: 0xae2300a8  sw          $v1, 0xA8($s1)
    ctx->pc = 0x2819e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 168), GPR_U32(ctx, 3));
    // 0x2819ec: 0xa2400085  sb          $zero, 0x85($s2)
    ctx->pc = 0x2819ecu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 133), (uint8_t)GPR_U32(ctx, 0));
    // 0x2819f0: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x2819f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x2819f4: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x2819F4u;
    {
        const bool branch_taken_0x2819f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2819F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2819F4u;
        // 0x2819f8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2819f4) {
            ctx->pc = 0x2819A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2819a4;
        }
    }
    ctx->pc = 0x2819FCu;
    // 0x2819fc: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2819fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x281a00: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x281a00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281a04: 0x90651a21  lbu         $a1, 0x1A21($v1)
    ctx->pc = 0x281a04u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x581A21u));
    // 0x281a08: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x281a08u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281a0c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x281a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x281a10: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x281a10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x281a14: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x281a14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x281a18: 0x24631a20  addiu       $v1, $v1, 0x1A20
    ctx->pc = 0x281a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6688));
    // 0x281a1c: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x281a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x281a20: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x281a20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x281a24: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x281a24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x281a28: 0x645021  addu        $t2, $v1, $a0
    ctx->pc = 0x281a28u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_281a2c:
    // 0x281a2c: 0x9148001c  lbu         $t0, 0x1C($t2)
    ctx->pc = 0x281a2cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 28)));
    // 0x281a30: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x281a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x281a34: 0x9147001d  lbu         $a3, 0x1D($t2)
    ctx->pc = 0x281a34u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 29)));
    // 0x281a38: 0x28430006  slti        $v1, $v0, 0x6
    ctx->pc = 0x281a38u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x281a3c: 0x9146001e  lbu         $a2, 0x1E($t2)
    ctx->pc = 0x281a3cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 30)));
    // 0x281a40: 0x9145001f  lbu         $a1, 0x1F($t2)
    ctx->pc = 0x281a40u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 31)));
    // 0x281a44: 0x91440020  lbu         $a0, 0x20($t2)
    ctx->pc = 0x281a44u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 32)));
    // 0x281a48: 0xa1280128  sb          $t0, 0x128($t1)
    ctx->pc = 0x281a48u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 296), (uint8_t)GPR_U32(ctx, 8));
    // 0x281a4c: 0xa1270129  sb          $a3, 0x129($t1)
    ctx->pc = 0x281a4cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 297), (uint8_t)GPR_U32(ctx, 7));
    // 0x281a50: 0xa126012a  sb          $a2, 0x12A($t1)
    ctx->pc = 0x281a50u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 298), (uint8_t)GPR_U32(ctx, 6));
    // 0x281a54: 0xa125012b  sb          $a1, 0x12B($t1)
    ctx->pc = 0x281a54u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 299), (uint8_t)GPR_U32(ctx, 5));
    // 0x281a58: 0xa124012c  sb          $a0, 0x12C($t1)
    ctx->pc = 0x281a58u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 300), (uint8_t)GPR_U32(ctx, 4));
    // 0x281a5c: 0x254a0005  addiu       $t2, $t2, 0x5
    ctx->pc = 0x281a5cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 5));
    // 0x281a60: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x281A60u;
    {
        const bool branch_taken_0x281a60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x281A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281A60u;
        // 0x281a64: 0x25290005  addiu       $t1, $t1, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281a60) {
            ctx->pc = 0x281A2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281a2c;
        }
    }
    ctx->pc = 0x281A68u;
    // 0x281a68: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x281a68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x281a6c: 0x3c0a0058  lui         $t2, 0x58
    ctx->pc = 0x281a6cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)88 << 16));
    // 0x281a70: 0x906c1a21  lbu         $t4, 0x1A21($v1)
    ctx->pc = 0x281a70u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)FAST_READ8(0x581A21u));
    // 0x281a74: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x281a74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x281a78: 0x254a1a3c  addiu       $t2, $t2, 0x1A3C
    ctx->pc = 0x281a78u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 6716));
    // 0x281a7c: 0x5d4821  addu        $t1, $v0, $sp
    ctx->pc = 0x281a7cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x281a80: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x281a80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x281a84: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x281a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x281a88: 0x27a501f0  addiu       $a1, $sp, 0x1F0
    ctx->pc = 0x281a88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    // 0x281a8c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x281a8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281a90: 0xc5880  sll         $t3, $t4, 2
    ctx->pc = 0x281a90u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x281a94: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x281a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x281a98: 0x16c5821  addu        $t3, $t3, $t4
    ctx->pc = 0x281a98u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
    // 0x281a9c: 0xb58c0  sll         $t3, $t3, 3
    ctx->pc = 0x281a9cu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
    // 0x281aa0: 0x16c5821  addu        $t3, $t3, $t4
    ctx->pc = 0x281aa0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
    // 0x281aa4: 0xb5840  sll         $t3, $t3, 1
    ctx->pc = 0x281aa4u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 1));
    // 0x281aa8: 0x14b5021  addu        $t2, $t2, $t3
    ctx->pc = 0x281aa8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x281aac: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x281aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x281ab0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x281ab0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x281ab4: 0xa1220188  sb          $v0, 0x188($t1)
    ctx->pc = 0x281ab4u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 392), (uint8_t)GPR_U32(ctx, 2));
    // 0x281ab8: 0xa3a30062  sb          $v1, 0x62($sp)
    ctx->pc = 0x281ab8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 98), (uint8_t)GPR_U32(ctx, 3));
    // 0x281abc: 0xa3a80063  sb          $t0, 0x63($sp)
    ctx->pc = 0x281abcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 99), (uint8_t)GPR_U32(ctx, 8));
    // 0x281ac0: 0xc0a0860  jal         func_282180
    ctx->pc = 0x281AC0u;
    SET_GPR_U32(ctx, 31, 0x281AC8u);
    ctx->pc = 0x281AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281AC0u;
    // 0x281ac4: 0xa3a80064  sb          $t0, 0x64($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 100), (uint8_t)GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x282180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282180u, 0x281AC0u, 0x281AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281AC8u;
label_281ac8:
    // 0x281ac8: 0x3c0b0057  lui         $t3, 0x57
    ctx->pc = 0x281ac8u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)87 << 16));
    // 0x281acc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x281accu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281ad0: 0x256b1490  addiu       $t3, $t3, 0x1490
    ctx->pc = 0x281ad0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 5264));
label_281ad4:
    // 0x281ad4: 0x92890005  lbu         $t1, 0x5($s4)
    ctx->pc = 0x281ad4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x281ad8: 0x254a0008  addiu       $t2, $t2, 0x8
    ctx->pc = 0x281ad8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 8));
    // 0x281adc: 0x92880006  lbu         $t0, 0x6($s4)
    ctx->pc = 0x281adcu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x281ae0: 0x29430020  slti        $v1, $t2, 0x20
    ctx->pc = 0x281ae0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x281ae4: 0x92870007  lbu         $a3, 0x7($s4)
    ctx->pc = 0x281ae4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 7)));
    // 0x281ae8: 0x92860008  lbu         $a2, 0x8($s4)
    ctx->pc = 0x281ae8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x281aec: 0x92850009  lbu         $a1, 0x9($s4)
    ctx->pc = 0x281aecu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 9)));
    // 0x281af0: 0x9284000a  lbu         $a0, 0xA($s4)
    ctx->pc = 0x281af0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x281af4: 0xa1690092  sb          $t1, 0x92($t3)
    ctx->pc = 0x281af4u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 146), (uint8_t)GPR_U32(ctx, 9));
    // 0x281af8: 0xa1680093  sb          $t0, 0x93($t3)
    ctx->pc = 0x281af8u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 147), (uint8_t)GPR_U32(ctx, 8));
    // 0x281afc: 0xa1670094  sb          $a3, 0x94($t3)
    ctx->pc = 0x281afcu;
    WRITE8(ADD32(GPR_U32(ctx, 11), 148), (uint8_t)GPR_U32(ctx, 7));
    // 0x281b00: 0xa1660095  sb          $a2, 0x95($t3)
    ctx->pc = 0x281b00u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 149), (uint8_t)GPR_U32(ctx, 6));
    // 0x281b04: 0xa1650096  sb          $a1, 0x96($t3)
    ctx->pc = 0x281b04u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 150), (uint8_t)GPR_U32(ctx, 5));
    // 0x281b08: 0xa1640097  sb          $a0, 0x97($t3)
    ctx->pc = 0x281b08u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 151), (uint8_t)GPR_U32(ctx, 4));
    // 0x281b0c: 0x9285000b  lbu         $a1, 0xB($s4)
    ctx->pc = 0x281b0cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 11)));
    // 0x281b10: 0x9284000c  lbu         $a0, 0xC($s4)
    ctx->pc = 0x281b10u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x281b14: 0xa1650098  sb          $a1, 0x98($t3)
    ctx->pc = 0x281b14u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 152), (uint8_t)GPR_U32(ctx, 5));
    // 0x281b18: 0xa1640099  sb          $a0, 0x99($t3)
    ctx->pc = 0x281b18u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 153), (uint8_t)GPR_U32(ctx, 4));
    // 0x281b1c: 0x26940008  addiu       $s4, $s4, 0x8
    ctx->pc = 0x281b1cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x281b20: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x281B20u;
    {
        const bool branch_taken_0x281b20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x281B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281B20u;
        // 0x281b24: 0x256b0008  addiu       $t3, $t3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281b20) {
            ctx->pc = 0x281AD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281ad4;
        }
    }
    ctx->pc = 0x281B28u;
    // 0x281b28: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x281b28u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x281b2c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x281b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x281b30: 0x24c6149b  addiu       $a2, $a2, 0x149B
    ctx->pc = 0x281b30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5275));
label_281b34:
    // 0x281b34: 0x90c40087  lbu         $a0, 0x87($a2)
    ctx->pc = 0x281b34u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 135)));
    // 0x281b38: 0x24a50005  addiu       $a1, $a1, 0x5
    ctx->pc = 0x281b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5));
    // 0x281b3c: 0x28a30011  slti        $v1, $a1, 0x11
    ctx->pc = 0x281b3cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x281b40: 0xa0c40007  sb          $a0, 0x7($a2)
    ctx->pc = 0x281b40u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 7), (uint8_t)GPR_U32(ctx, 4));
    // 0x281b44: 0x90c40088  lbu         $a0, 0x88($a2)
    ctx->pc = 0x281b44u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 136)));
    // 0x281b48: 0xa0c40008  sb          $a0, 0x8($a2)
    ctx->pc = 0x281b48u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x281b4c: 0x90c40089  lbu         $a0, 0x89($a2)
    ctx->pc = 0x281b4cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 137)));
    // 0x281b50: 0xa0c40009  sb          $a0, 0x9($a2)
    ctx->pc = 0x281b50u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 9), (uint8_t)GPR_U32(ctx, 4));
    // 0x281b54: 0x90c4008a  lbu         $a0, 0x8A($a2)
    ctx->pc = 0x281b54u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 138)));
    // 0x281b58: 0xa0c4000a  sb          $a0, 0xA($a2)
    ctx->pc = 0x281b58u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 10), (uint8_t)GPR_U32(ctx, 4));
    // 0x281b5c: 0x90c4008b  lbu         $a0, 0x8B($a2)
    ctx->pc = 0x281b5cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 139)));
    // 0x281b60: 0xa0c4000b  sb          $a0, 0xB($a2)
    ctx->pc = 0x281b60u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 11), (uint8_t)GPR_U32(ctx, 4));
    // 0x281b64: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x281B64u;
    {
        const bool branch_taken_0x281b64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x281B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281B64u;
        // 0x281b68: 0x24c60005  addiu       $a2, $a2, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281b64) {
            ctx->pc = 0x281B34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281b34;
        }
    }
    ctx->pc = 0x281B6Cu;
    // 0x281b6c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x281b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x281b70: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x281b70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x281b74: 0x24841517  addiu       $a0, $a0, 0x1517
    ctx->pc = 0x281b74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5399));
    // 0x281b78: 0x24631497  addiu       $v1, $v1, 0x1497
    ctx->pc = 0x281b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5271));
    // 0x281b7c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x281b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x281b80: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x281b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x281b84: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x281b84u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x281b88: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x281b88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x281b8c: 0x28a10020  slti        $at, $a1, 0x20
    ctx->pc = 0x281b8cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x281b90: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x281B90u;
    {
        const bool branch_taken_0x281b90 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x281B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281B90u;
        // 0x281b94: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281b90) {
            ctx->pc = 0x281BC0u;
            goto label_281bc0;
        }
    }
    ctx->pc = 0x281B98u;
    // 0x281b98: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x281b98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x281b9c: 0x24631490  addiu       $v1, $v1, 0x1490
    ctx->pc = 0x281b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5264));
    // 0x281ba0: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x281ba0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_281ba4:
    // 0x281ba4: 0x90c40092  lbu         $a0, 0x92($a2)
    ctx->pc = 0x281ba4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 146)));
    // 0x281ba8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x281ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x281bac: 0x28a30020  slti        $v1, $a1, 0x20
    ctx->pc = 0x281bacu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x281bb0: 0xa0c40007  sb          $a0, 0x7($a2)
    ctx->pc = 0x281bb0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 7), (uint8_t)GPR_U32(ctx, 4));
    // 0x281bb4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x281bb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x281bb8: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x281BB8u;
    {
        const bool branch_taken_0x281bb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x281bb8) {
            ctx->pc = 0x281BA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_281ba4;
        }
    }
    ctx->pc = 0x281BC0u;
label_281bc0:
    // 0x281bc0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x281bc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x281bc4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x281bc4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x281bc8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x281bc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x281bcc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x281bccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x281bd0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x281bd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x281bd4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x281bd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x281bd8: 0x3e00008  jr          $ra
    ctx->pc = 0x281BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x281BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281BD8u;
        // 0x281bdc: 0x27bd0210  addiu       $sp, $sp, 0x210 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x281BD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x281BE0u;
}
