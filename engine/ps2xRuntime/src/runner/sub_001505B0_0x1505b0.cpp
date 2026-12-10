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

// Function: sub_001505B0
// Address: 0x1505b0 - 0x1508a0
void sub_001505B0_0x1505b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001505B0_0x1505b0");
#endif

    switch (ctx->pc) {
        case 0x150630u: goto label_150630;
        case 0x150634u: goto label_150634;
        case 0x150644u: goto label_150644;
        case 0x150794u: goto label_150794;
        case 0x1507c4u: goto label_1507c4;
        case 0x150804u: goto label_150804;
        case 0x15080cu: goto label_15080c;
        case 0x150830u: goto label_150830;
        case 0x150844u: goto label_150844;
        case 0x150854u: goto label_150854;
        case 0x150868u: goto label_150868;
        case 0x15087cu: goto label_15087c;
        default: break;
    }

    ctx->pc = 0x1505b0u;

    // 0x1505b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1505b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1505b4: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1505b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1505b8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1505b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1505bc: 0x3c06004f  lui         $a2, 0x4F
    ctx->pc = 0x1505bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)79 << 16));
    // 0x1505c0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1505c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1505c4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1505c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1505c8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1505c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1505cc: 0x246394e0  addiu       $v1, $v1, -0x6B20
    ctx->pc = 0x1505ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939872));
    // 0x1505d0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1505d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1505d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1505d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1505d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1505d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1505dc: 0x24c6d340  addiu       $a2, $a2, -0x2CC0
    ctx->pc = 0x1505dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955840));
    // 0x1505e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1505e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1505e4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1505e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1505e8: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x1505e8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1505ec: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1505ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1505f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1505f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1505f4: 0x93849b48  lbu         $a0, -0x64B8($gp)
    ctx->pc = 0x1505f4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941512)));
    // 0x1505f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1505f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1505fc: 0x113880  sll         $a3, $s1, 2
    ctx->pc = 0x1505fcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x150600: 0x2231804  sllv        $v1, $v1, $s1
    ctx->pc = 0x150600u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 17) & 0x1F));
    // 0x150604: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x150604u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x150608: 0xf12021  addu        $a0, $a3, $s1
    ctx->pc = 0x150608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 17)));
    // 0x15060c: 0x49980  sll         $s3, $a0, 6
    ctx->pc = 0x15060cu;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x150610: 0xd32021  addu        $a0, $a2, $s3
    ctx->pc = 0x150610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 19)));
    // 0x150614: 0xa0850110  sb          $a1, 0x110($a0)
    ctx->pc = 0x150614u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 272), (uint8_t)GPR_U32(ctx, 5));
    // 0x150618: 0x1460005e  bnez        $v1, . + 4 + (0x5E << 2)
    ctx->pc = 0x150618u;
    {
        const bool branch_taken_0x150618 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x15061Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150618u;
        // 0x15061c: 0x24900110  addiu       $s0, $a0, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150618) {
            ctx->pc = 0x150794u;
            goto label_150794;
        }
    }
    ctx->pc = 0x150620u;
    // 0x150620: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x150620u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x150624: 0x2463d440  addiu       $v1, $v1, -0x2BC0
    ctx->pc = 0x150624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956096));
    // 0x150628: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x150628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x15062c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x15062cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_150630:
    // 0x150630: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x150630u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_150634:
    // 0x150634: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x150634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x150638: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x150638u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x15063c: 0x5483008a  bnel        $a0, $v1, . + 4 + (0x8A << 2)
    ctx->pc = 0x15063Cu;
    {
        const bool branch_taken_0x15063c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x15063c) {
            ctx->pc = 0x150640u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15063Cu;
            // 0x150640: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
            ctx->in_delay_slot = false;
            ctx->pc = 0x150868u;
            goto label_150868;
        }
    }
    ctx->pc = 0x150644u;
label_150644:
    // 0x150644: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x150644u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x150648: 0x24030079  addiu       $v1, $zero, 0x79
    ctx->pc = 0x150648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x15064c: 0x1083002c  beq         $a0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x15064Cu;
    {
        const bool branch_taken_0x15064c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15064c) {
            ctx->pc = 0x150700u;
            goto label_150700;
        }
    }
    ctx->pc = 0x150654u;
    // 0x150654: 0x96040002  lhu         $a0, 0x2($s0)
    ctx->pc = 0x150654u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x150658: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x150658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x15065c: 0x60582d  daddu       $t3, $v1, $zero
    ctx->pc = 0x15065cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150660: 0x60502d  daddu       $t2, $v1, $zero
    ctx->pc = 0x150660u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150664: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x150664u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150668: 0x60602d  daddu       $t4, $v1, $zero
    ctx->pc = 0x150668u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15066c: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x15066cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150670: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x150670u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150674: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x150674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150678: 0x802027  not         $a0, $a0
    ctx->pc = 0x150678u;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 4) | GPR_U64(ctx, 0)));
    // 0x15067c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x15067cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x150680: 0x431c3  sra         $a2, $a0, 7
    ctx->pc = 0x150680u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 4), 7));
    // 0x150684: 0x46943  sra         $t5, $a0, 5
    ctx->pc = 0x150684u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 4), 5));
    // 0x150688: 0x30c60001  andi        $a2, $a2, 0x1
    ctx->pc = 0x150688u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x15068c: 0x31ad0001  andi        $t5, $t5, 0x1
    ctx->pc = 0x15068cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x150690: 0x6580a  movz        $t3, $zero, $a2
    ctx->pc = 0x150690u;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 0));
    // 0x150694: 0xd600a  movz        $t4, $zero, $t5
    ctx->pc = 0x150694u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 0));
    // 0x150698: 0x43103  sra         $a2, $a0, 4
    ctx->pc = 0x150698u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 4), 4));
    // 0x15069c: 0xa20c0008  sb          $t4, 0x8($s0)
    ctx->pc = 0x15069cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 12));
    // 0x1506a0: 0x30c60001  andi        $a2, $a2, 0x1
    ctx->pc = 0x1506a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x1506a4: 0xa20b0009  sb          $t3, 0x9($s0)
    ctx->pc = 0x1506a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 11));
    // 0x1506a8: 0x6500a  movz        $t2, $zero, $a2
    ctx->pc = 0x1506a8u;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 0));
    // 0x1506ac: 0x43183  sra         $a2, $a0, 6
    ctx->pc = 0x1506acu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 4), 6));
    // 0x1506b0: 0xa20a000a  sb          $t2, 0xA($s0)
    ctx->pc = 0x1506b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 10), (uint8_t)GPR_U32(ctx, 10));
    // 0x1506b4: 0x30c60001  andi        $a2, $a2, 0x1
    ctx->pc = 0x1506b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x1506b8: 0x6480a  movz        $t1, $zero, $a2
    ctx->pc = 0x1506b8u;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 0));
    // 0x1506bc: 0x43343  sra         $a2, $a0, 13
    ctx->pc = 0x1506bcu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 4), 13));
    // 0x1506c0: 0xa209000b  sb          $t1, 0xB($s0)
    ctx->pc = 0x1506c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 11), (uint8_t)GPR_U32(ctx, 9));
    // 0x1506c4: 0x30c60001  andi        $a2, $a2, 0x1
    ctx->pc = 0x1506c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x1506c8: 0x6400a  movz        $t0, $zero, $a2
    ctx->pc = 0x1506c8u;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 0));
    // 0x1506cc: 0x433c3  sra         $a2, $a0, 15
    ctx->pc = 0x1506ccu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 4), 15));
    // 0x1506d0: 0xa208000d  sb          $t0, 0xD($s0)
    ctx->pc = 0x1506d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 8));
    // 0x1506d4: 0x30c60001  andi        $a2, $a2, 0x1
    ctx->pc = 0x1506d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x1506d8: 0x6380a  movz        $a3, $zero, $a2
    ctx->pc = 0x1506d8u;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
    // 0x1506dc: 0x43303  sra         $a2, $a0, 12
    ctx->pc = 0x1506dcu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 4), 12));
    // 0x1506e0: 0xa207000f  sb          $a3, 0xF($s0)
    ctx->pc = 0x1506e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 15), (uint8_t)GPR_U32(ctx, 7));
    // 0x1506e4: 0x30c60001  andi        $a2, $a2, 0x1
    ctx->pc = 0x1506e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x1506e8: 0x42383  sra         $a0, $a0, 14
    ctx->pc = 0x1506e8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 14));
    // 0x1506ec: 0x6280a  movz        $a1, $zero, $a2
    ctx->pc = 0x1506ecu;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x1506f0: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x1506f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1506f4: 0xa205000c  sb          $a1, 0xC($s0)
    ctx->pc = 0x1506f4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 5));
    // 0x1506f8: 0x4180a  movz        $v1, $zero, $a0
    ctx->pc = 0x1506f8u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x1506fc: 0xa203000e  sb          $v1, 0xE($s0)
    ctx->pc = 0x1506fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 3));
label_150700:
    // 0x150700: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x150700u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x150704: 0xa2430012  sb          $v1, 0x12($s2)
    ctx->pc = 0x150704u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 18), (uint8_t)GPR_U32(ctx, 3));
    // 0x150708: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x150708u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x15070c: 0xa6430000  sh          $v1, 0x0($s2)
    ctx->pc = 0x15070cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x150710: 0x92030004  lbu         $v1, 0x4($s0)
    ctx->pc = 0x150710u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x150714: 0xa2430002  sb          $v1, 0x2($s2)
    ctx->pc = 0x150714u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x150718: 0x92030005  lbu         $v1, 0x5($s0)
    ctx->pc = 0x150718u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x15071c: 0xa2430003  sb          $v1, 0x3($s2)
    ctx->pc = 0x15071cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x150720: 0x92030006  lbu         $v1, 0x6($s0)
    ctx->pc = 0x150720u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x150724: 0xa2430004  sb          $v1, 0x4($s2)
    ctx->pc = 0x150724u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x150728: 0x92030007  lbu         $v1, 0x7($s0)
    ctx->pc = 0x150728u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x15072c: 0xa2430005  sb          $v1, 0x5($s2)
    ctx->pc = 0x15072cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x150730: 0x92030008  lbu         $v1, 0x8($s0)
    ctx->pc = 0x150730u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x150734: 0xa2430006  sb          $v1, 0x6($s2)
    ctx->pc = 0x150734u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x150738: 0x92030009  lbu         $v1, 0x9($s0)
    ctx->pc = 0x150738u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x15073c: 0xa2430007  sb          $v1, 0x7($s2)
    ctx->pc = 0x15073cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x150740: 0x9203000a  lbu         $v1, 0xA($s0)
    ctx->pc = 0x150740u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x150744: 0xa2430008  sb          $v1, 0x8($s2)
    ctx->pc = 0x150744u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 3));
    // 0x150748: 0x9203000b  lbu         $v1, 0xB($s0)
    ctx->pc = 0x150748u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
    // 0x15074c: 0xa2430009  sb          $v1, 0x9($s2)
    ctx->pc = 0x15074cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 9), (uint8_t)GPR_U32(ctx, 3));
    // 0x150750: 0x9203000d  lbu         $v1, 0xD($s0)
    ctx->pc = 0x150750u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x150754: 0xa243000b  sb          $v1, 0xB($s2)
    ctx->pc = 0x150754u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 11), (uint8_t)GPR_U32(ctx, 3));
    // 0x150758: 0x9203000f  lbu         $v1, 0xF($s0)
    ctx->pc = 0x150758u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
    // 0x15075c: 0xa243000d  sb          $v1, 0xD($s2)
    ctx->pc = 0x15075cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x150760: 0x9203000c  lbu         $v1, 0xC($s0)
    ctx->pc = 0x150760u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x150764: 0xa243000a  sb          $v1, 0xA($s2)
    ctx->pc = 0x150764u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x150768: 0x9203000e  lbu         $v1, 0xE($s0)
    ctx->pc = 0x150768u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x15076c: 0xa243000c  sb          $v1, 0xC($s2)
    ctx->pc = 0x15076cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x150770: 0x92030010  lbu         $v1, 0x10($s0)
    ctx->pc = 0x150770u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x150774: 0xa243000e  sb          $v1, 0xE($s2)
    ctx->pc = 0x150774u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 14), (uint8_t)GPR_U32(ctx, 3));
    // 0x150778: 0x92030011  lbu         $v1, 0x11($s0)
    ctx->pc = 0x150778u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x15077c: 0xa243000f  sb          $v1, 0xF($s2)
    ctx->pc = 0x15077cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 15), (uint8_t)GPR_U32(ctx, 3));
    // 0x150780: 0x92030012  lbu         $v1, 0x12($s0)
    ctx->pc = 0x150780u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x150784: 0xa2430010  sb          $v1, 0x10($s2)
    ctx->pc = 0x150784u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x150788: 0x92030013  lbu         $v1, 0x13($s0)
    ctx->pc = 0x150788u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    // 0x15078c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x15078Cu;
    {
        const bool branch_taken_0x15078c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15078Cu;
        // 0x150790: 0xa2430011  sb          $v1, 0x11($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 17), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15078c) {
            ctx->pc = 0x15087Cu;
            goto label_15087c;
        }
    }
    ctx->pc = 0x150794u;
label_150794:
    // 0x150794: 0x6210004  bgez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x150794u;
    {
        const bool branch_taken_0x150794 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x150798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150794u;
        // 0x150798: 0x32350003  andi        $s5, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x150794) {
            ctx->pc = 0x1507A8u;
            goto label_1507a8;
        }
    }
    ctx->pc = 0x15079Cu;
    // 0x15079c: 0x12a00002  beqz        $s5, . + 4 + (0x2 << 2)
    ctx->pc = 0x15079Cu;
    {
        const bool branch_taken_0x15079c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x15079c) {
            ctx->pc = 0x1507A8u;
            goto label_1507a8;
        }
    }
    ctx->pc = 0x1507A4u;
    // 0x1507a4: 0x26b5fffc  addiu       $s5, $s5, -0x4
    ctx->pc = 0x1507a4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967292));
label_1507a8:
    // 0x1507a8: 0x6210003  bgez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1507A8u;
    {
        const bool branch_taken_0x1507a8 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x1507ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1507A8u;
        // 0x1507ac: 0x11a083  sra         $s4, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1507a8) {
            ctx->pc = 0x1507B8u;
            goto label_1507b8;
        }
    }
    ctx->pc = 0x1507B0u;
    // 0x1507b0: 0x26220003  addiu       $v0, $s1, 0x3
    ctx->pc = 0x1507b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x1507b4: 0x2a083  sra         $s4, $v0, 2
    ctx->pc = 0x1507b4u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 2), 2));
label_1507b8:
    // 0x1507b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1507b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1507bc: 0xc0447dc  jal         func_111F70
    ctx->pc = 0x1507BCu;
    SET_GPR_U32(ctx, 31, 0x1507C4u);
    ctx->pc = 0x1507C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1507BCu;
    // 0x1507c0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111F70u, 0x1507BCu, 0x1507C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1507C4u;
label_1507c4:
    // 0x1507c4: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1507C4u;
    {
        const bool branch_taken_0x1507c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1507c4) {
            ctx->pc = 0x150830u;
            goto label_150830;
        }
    }
    ctx->pc = 0x1507CCu;
    // 0x1507cc: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x1507ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x1507d0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1507d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1507d4: 0x2463d440  addiu       $v1, $v1, -0x2BC0
    ctx->pc = 0x1507d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956096));
    // 0x1507d8: 0x733021  addu        $a2, $v1, $s3
    ctx->pc = 0x1507d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1507dc: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x1507dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1507e0: 0x10a4000a  beq         $a1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x1507E0u;
    {
        const bool branch_taken_0x1507e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1507e0) {
            ctx->pc = 0x15080Cu;
            goto label_15080c;
        }
    }
    ctx->pc = 0x1507E8u;
    // 0x1507e8: 0x10440004  beq         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1507E8u;
    {
        const bool branch_taken_0x1507e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1507e8) {
            ctx->pc = 0x1507FCu;
            goto label_1507fc;
        }
    }
    ctx->pc = 0x1507F0u;
    // 0x1507f0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1507f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1507f4: 0x1443ff8e  bne         $v0, $v1, . + 4 + (-0x72 << 2)
    ctx->pc = 0x1507F4u;
    {
        const bool branch_taken_0x1507f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1507f4) {
            ctx->pc = 0x150630u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150630;
        }
    }
    ctx->pc = 0x1507FCu;
label_1507fc:
    // 0x1507fc: 0xc054298  jal         func_150A60
    ctx->pc = 0x1507FCu;
    SET_GPR_U32(ctx, 31, 0x150804u);
    ctx->pc = 0x150800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1507FCu;
    // 0x150800: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150A60u, 0x1507FCu, 0x150804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150804u;
label_150804:
    // 0x150804: 0x1000ff8b  b           . + 4 + (-0x75 << 2)
    ctx->pc = 0x150804u;
    {
        const bool branch_taken_0x150804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150804u;
        // 0x150808: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150804) {
            ctx->pc = 0x150634u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150634;
        }
    }
    ctx->pc = 0x15080Cu;
label_15080c:
    // 0x15080c: 0x1044000d  beq         $v0, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x15080Cu;
    {
        const bool branch_taken_0x15080c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x15080c) {
            ctx->pc = 0x150844u;
            goto label_150844;
        }
    }
    ctx->pc = 0x150814u;
    // 0x150814: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x150814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x150818: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x150818u;
    {
        const bool branch_taken_0x150818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x150818) {
            ctx->pc = 0x150844u;
            goto label_150844;
        }
    }
    ctx->pc = 0x150820u;
    // 0x150820: 0x14a4ff83  bne         $a1, $a0, . + 4 + (-0x7D << 2)
    ctx->pc = 0x150820u;
    {
        const bool branch_taken_0x150820 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x150820) {
            ctx->pc = 0x150630u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150630;
        }
    }
    ctx->pc = 0x150828u;
    // 0x150828: 0x1000ff81  b           . + 4 + (-0x7F << 2)
    ctx->pc = 0x150828u;
    {
        const bool branch_taken_0x150828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15082Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150828u;
        // 0x15082c: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150828) {
            ctx->pc = 0x150630u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150630;
        }
    }
    ctx->pc = 0x150830u;
label_150830:
    // 0x150830: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x150830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x150834: 0x2463d440  addiu       $v1, $v1, -0x2BC0
    ctx->pc = 0x150834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956096));
    // 0x150838: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x150838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x15083c: 0x1000ff7c  b           . + 4 + (-0x84 << 2)
    ctx->pc = 0x15083Cu;
    {
        const bool branch_taken_0x15083c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15083Cu;
        // 0x150840: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15083c) {
            ctx->pc = 0x150630u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150630;
        }
    }
    ctx->pc = 0x150844u;
label_150844:
    // 0x150844: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x150844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150848: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x150848u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15084c: 0xc0447be  jal         func_111EF8
    ctx->pc = 0x15084Cu;
    SET_GPR_U32(ctx, 31, 0x150854u);
    ctx->pc = 0x150850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15084Cu;
    // 0x150850: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111EF8u, 0x15084Cu, 0x150854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150854u;
label_150854:
    // 0x150854: 0x1440ff76  bnez        $v0, . + 4 + (-0x8A << 2)
    ctx->pc = 0x150854u;
    {
        const bool branch_taken_0x150854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x150854) {
            ctx->pc = 0x150630u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150630;
        }
    }
    ctx->pc = 0x15085Cu;
    // 0x15085c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x15085cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x150860: 0x1000ff73  b           . + 4 + (-0x8D << 2)
    ctx->pc = 0x150860u;
    {
        const bool branch_taken_0x150860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150860u;
        // 0x150864: 0xa2030000  sb          $v1, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150860) {
            ctx->pc = 0x150630u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150630;
        }
    }
    ctx->pc = 0x150868u;
label_150868:
    // 0x150868: 0xa2030004  sb          $v1, 0x4($s0)
    ctx->pc = 0x150868u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x15086c: 0xa2030005  sb          $v1, 0x5($s0)
    ctx->pc = 0x15086cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x150870: 0xa2030006  sb          $v1, 0x6($s0)
    ctx->pc = 0x150870u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x150874: 0x1000ff73  b           . + 4 + (-0x8D << 2)
    ctx->pc = 0x150874u;
    {
        const bool branch_taken_0x150874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150874u;
        // 0x150878: 0xa2030007  sb          $v1, 0x7($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150874) {
            ctx->pc = 0x150644u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150644;
        }
    }
    ctx->pc = 0x15087Cu;
label_15087c:
    // 0x15087c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x15087cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x150880: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x150880u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x150884: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x150884u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x150888: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x150888u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15088c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x15088cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x150890: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x150890u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x150894: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x150894u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x150898: 0x3e00008  jr          $ra
    ctx->pc = 0x150898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15089Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150898u;
        // 0x15089c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1508A0u;
}
