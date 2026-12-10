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

// Function: sub_0033A730
// Address: 0x33a730 - 0x33b9d0
void sub_0033A730_0x33a730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033A730_0x33a730");
#endif

    switch (ctx->pc) {
        case 0x33a790u: goto label_33a790;
        case 0x33a7dcu: goto label_33a7dc;
        case 0x33a88cu: goto label_33a88c;
        case 0x33a8acu: goto label_33a8ac;
        case 0x33a8c4u: goto label_33a8c4;
        case 0x33a8dcu: goto label_33a8dc;
        case 0x33a8f4u: goto label_33a8f4;
        case 0x33a918u: goto label_33a918;
        case 0x33a95cu: goto label_33a95c;
        case 0x33a9a4u: goto label_33a9a4;
        case 0x33a9f8u: goto label_33a9f8;
        case 0x33aa24u: goto label_33aa24;
        case 0x33aa2cu: goto label_33aa2c;
        case 0x33aa38u: goto label_33aa38;
        case 0x33aa44u: goto label_33aa44;
        case 0x33aa50u: goto label_33aa50;
        case 0x33aa5cu: goto label_33aa5c;
        case 0x33aa70u: goto label_33aa70;
        case 0x33aa78u: goto label_33aa78;
        case 0x33aa84u: goto label_33aa84;
        case 0x33aac4u: goto label_33aac4;
        case 0x33ab20u: goto label_33ab20;
        case 0x33ab28u: goto label_33ab28;
        case 0x33adb4u: goto label_33adb4;
        case 0x33adc8u: goto label_33adc8;
        case 0x33add8u: goto label_33add8;
        case 0x33ade4u: goto label_33ade4;
        case 0x33adecu: goto label_33adec;
        case 0x33adf8u: goto label_33adf8;
        case 0x33ae00u: goto label_33ae00;
        case 0x33ae1cu: goto label_33ae1c;
        case 0x33ae24u: goto label_33ae24;
        case 0x33ae54u: goto label_33ae54;
        case 0x33ae60u: goto label_33ae60;
        case 0x33ae84u: goto label_33ae84;
        case 0x33ae9cu: goto label_33ae9c;
        case 0x33aea4u: goto label_33aea4;
        case 0x33aeb8u: goto label_33aeb8;
        case 0x33aeccu: goto label_33aecc;
        case 0x33af1cu: goto label_33af1c;
        case 0x33af28u: goto label_33af28;
        case 0x33af58u: goto label_33af58;
        case 0x33af68u: goto label_33af68;
        case 0x33afb0u: goto label_33afb0;
        case 0x33afc0u: goto label_33afc0;
        case 0x33afd0u: goto label_33afd0;
        case 0x33b018u: goto label_33b018;
        case 0x33b084u: goto label_33b084;
        case 0x33b090u: goto label_33b090;
        case 0x33b0a4u: goto label_33b0a4;
        case 0x33b0b0u: goto label_33b0b0;
        case 0x33b0c0u: goto label_33b0c0;
        case 0x33b104u: goto label_33b104;
        case 0x33b134u: goto label_33b134;
        case 0x33b13cu: goto label_33b13c;
        case 0x33b150u: goto label_33b150;
        case 0x33b1bcu: goto label_33b1bc;
        case 0x33b1c8u: goto label_33b1c8;
        case 0x33b1f4u: goto label_33b1f4;
        case 0x33b22cu: goto label_33b22c;
        case 0x33b248u: goto label_33b248;
        case 0x33b25cu: goto label_33b25c;
        case 0x33b278u: goto label_33b278;
        case 0x33b28cu: goto label_33b28c;
        case 0x33b2acu: goto label_33b2ac;
        case 0x33b2b8u: goto label_33b2b8;
        case 0x33b2ccu: goto label_33b2cc;
        case 0x33b2e0u: goto label_33b2e0;
        case 0x33b2e8u: goto label_33b2e8;
        case 0x33b2f0u: goto label_33b2f0;
        case 0x33b304u: goto label_33b304;
        case 0x33b350u: goto label_33b350;
        case 0x33b35cu: goto label_33b35c;
        case 0x33b378u: goto label_33b378;
        case 0x33b390u: goto label_33b390;
        case 0x33b3acu: goto label_33b3ac;
        case 0x33b3c8u: goto label_33b3c8;
        case 0x33b3e4u: goto label_33b3e4;
        case 0x33b400u: goto label_33b400;
        case 0x33b41cu: goto label_33b41c;
        case 0x33b438u: goto label_33b438;
        case 0x33b454u: goto label_33b454;
        case 0x33b46cu: goto label_33b46c;
        case 0x33b488u: goto label_33b488;
        case 0x33b4a4u: goto label_33b4a4;
        case 0x33b4c0u: goto label_33b4c0;
        case 0x33b4dcu: goto label_33b4dc;
        case 0x33b4f8u: goto label_33b4f8;
        case 0x33b508u: goto label_33b508;
        case 0x33b54cu: goto label_33b54c;
        case 0x33b558u: goto label_33b558;
        case 0x33b57cu: goto label_33b57c;
        case 0x33b598u: goto label_33b598;
        case 0x33b5b4u: goto label_33b5b4;
        case 0x33b5d0u: goto label_33b5d0;
        case 0x33b5ecu: goto label_33b5ec;
        case 0x33b604u: goto label_33b604;
        case 0x33b620u: goto label_33b620;
        case 0x33b63cu: goto label_33b63c;
        case 0x33b658u: goto label_33b658;
        case 0x33b674u: goto label_33b674;
        case 0x33b690u: goto label_33b690;
        case 0x33b6acu: goto label_33b6ac;
        case 0x33b6c8u: goto label_33b6c8;
        case 0x33b6e4u: goto label_33b6e4;
        case 0x33b6fcu: goto label_33b6fc;
        case 0x33b718u: goto label_33b718;
        case 0x33b734u: goto label_33b734;
        case 0x33b750u: goto label_33b750;
        case 0x33b76cu: goto label_33b76c;
        case 0x33b788u: goto label_33b788;
        case 0x33b7c0u: goto label_33b7c0;
        case 0x33b7dcu: goto label_33b7dc;
        case 0x33b7f8u: goto label_33b7f8;
        case 0x33b810u: goto label_33b810;
        case 0x33b82cu: goto label_33b82c;
        case 0x33b848u: goto label_33b848;
        case 0x33b864u: goto label_33b864;
        case 0x33b880u: goto label_33b880;
        case 0x33b89cu: goto label_33b89c;
        case 0x33b8a8u: goto label_33b8a8;
        case 0x33b8c4u: goto label_33b8c4;
        case 0x33b8d4u: goto label_33b8d4;
        case 0x33b8dcu: goto label_33b8dc;
        case 0x33b8e4u: goto label_33b8e4;
        case 0x33b900u: goto label_33b900;
        case 0x33b91cu: goto label_33b91c;
        case 0x33b924u: goto label_33b924;
        case 0x33b960u: goto label_33b960;
        case 0x33b96cu: goto label_33b96c;
        case 0x33b988u: goto label_33b988;
        case 0x33b9a4u: goto label_33b9a4;
        case 0x33b9b4u: goto label_33b9b4;
        default: break;
    }

    ctx->pc = 0x33a730u;

    // 0x33a730: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x33a730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x33a734: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x33a734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x33a738: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x33a738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x33a73c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x33a73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x33a740: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x33a740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x33a744: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x33a744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x33a748: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x33a748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x33a74c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x33a74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x33a750: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x33a750u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a754: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33a754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x33a758: 0x3c14005f  lui         $s4, 0x5F
    ctx->pc = 0x33a758u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)95 << 16));
    // 0x33a75c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33a75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x33a760: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33a760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x33a764: 0x3c1200c8  lui         $s2, 0xC8
    ctx->pc = 0x33a764u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)200 << 16));
    // 0x33a768: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33a768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x33a76c: 0x265288a4  addiu       $s2, $s2, -0x775C
    ctx->pc = 0x33a76cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294936740));
    // 0x33a770: 0x92430004  lbu         $v1, 0x4($s2)
    ctx->pc = 0x33a770u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0xC788A8u));
    // 0x33a774: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x33A774u;
    {
        const bool branch_taken_0x33a774 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33A778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A774u;
        // 0x33a778: 0x26946ed8  addiu       $s4, $s4, 0x6ED8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 28376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a774) {
            ctx->pc = 0x33A790u;
            goto label_33a790;
        }
    }
    ctx->pc = 0x33A77Cu;
    // 0x33a77c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x33a77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x33a780: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x33a780u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x33a784: 0x0  nop
    ctx->pc = 0x33a784u;
    // NOP
    // 0x33a788: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x33A788u;
    {
        const bool branch_taken_0x33a788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A788u;
        // 0x33a78c: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a788) {
            ctx->pc = 0x33A794u;
            goto label_33a794;
        }
    }
    ctx->pc = 0x33A790u;
label_33a790:
    // 0x33a790: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x33a790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33a794:
    // 0x33a794: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x33a794u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x33a798: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x33a798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x33a79c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x33a79cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x33a7a0: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x33a7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x33a7a4: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x33a7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x33a7a8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x33a7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x33a7ac: 0x448821  addu        $s1, $v0, $a0
    ctx->pc = 0x33a7acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x33a7b0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x33a7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x33a7b4: 0x1062004f  beq         $v1, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x33A7B4u;
    {
        const bool branch_taken_0x33a7b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33A7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A7B4u;
        // 0x33a7b8: 0x8ebe003c  lw          $fp, 0x3C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a7b4) {
            ctx->pc = 0x33A8F4u;
            goto label_33a8f4;
        }
    }
    ctx->pc = 0x33A7BCu;
    // 0x33a7bc: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x33a7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x33a7c0: 0x50620032  beql        $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x33A7C0u;
    {
        const bool branch_taken_0x33a7c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x33a7c0) {
            ctx->pc = 0x33A7C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33A7C0u;
            // 0x33a7c4: 0x92830001  lbu         $v1, 0x1($s4) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33A88Cu;
            goto label_33a88c;
        }
    }
    ctx->pc = 0x33A7C8u;
    // 0x33a7c8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x33a7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x33a7cc: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x33A7CCu;
    {
        const bool branch_taken_0x33a7cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x33a7cc) {
            ctx->pc = 0x33A7D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33A7CCu;
            // 0x33a7d0: 0x928a0008  lbu         $t2, 0x8($s4) (Delay Slot)
            SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33A7DCu;
            goto label_33a7dc;
        }
    }
    ctx->pc = 0x33A7D4u;
    // 0x33a7d4: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x33A7D4u;
    {
        const bool branch_taken_0x33a7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A7D4u;
        // 0x33a7d8: 0x92240012  lbu         $a0, 0x12($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a7d4) {
            ctx->pc = 0x33A954u;
            goto label_33a954;
        }
    }
    ctx->pc = 0x33A7DCu;
label_33a7dc:
    // 0x33a7dc: 0x2407ffef  addiu       $a3, $zero, -0x11
    ctx->pc = 0x33a7dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x33a7e0: 0x92850006  lbu         $a1, 0x6($s4)
    ctx->pc = 0x33a7e0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x33a7e4: 0x64080010  daddiu      $t0, $zero, 0x10
    ctx->pc = 0x33a7e4u;
    SET_GPR_S64(ctx, 8, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)16);
    // 0x33a7e8: 0x92490022  lbu         $t1, 0x22($s2)
    ctx->pc = 0x33a7e8u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 34)));
    // 0x33a7ec: 0x2403fff7  addiu       $v1, $zero, -0x9
    ctx->pc = 0x33a7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x33a7f0: 0x2406ffdf  addiu       $a2, $zero, -0x21
    ctx->pc = 0x33a7f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x33a7f4: 0x2404ffbf  addiu       $a0, $zero, -0x41
    ctx->pc = 0x33a7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x33a7f8: 0x2402ff7f  addiu       $v0, $zero, -0x81
    ctx->pc = 0x33a7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x33a7fc: 0x1473824  and         $a3, $t2, $a3
    ctx->pc = 0x33a7fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 10) & GPR_U64(ctx, 7));
    // 0x33a800: 0xe85025  or          $t2, $a3, $t0
    ctx->pc = 0x33a800u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x33a804: 0xa34024  and         $t0, $a1, $v1
    ctx->pc = 0x33a804u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x33a808: 0x93efc  dsll32      $a3, $t1, 27
    ctx->pc = 0x33a808u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 9) << (32 + 27));
    // 0x33a80c: 0x91f7c  dsll32      $v1, $t1, 29
    ctx->pc = 0x33a80cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) << (32 + 29));
    // 0x33a810: 0x73fbe  dsrl32      $a3, $a3, 30
    ctx->pc = 0x33a810u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) >> (32 + 30));
    // 0x33a814: 0x32ffe  dsrl32      $a1, $v1, 31
    ctx->pc = 0x33a814u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x33a818: 0xa28a0008  sb          $t2, 0x8($s4)
    ctx->pc = 0x33a818u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 8), (uint8_t)GPR_U32(ctx, 10));
    // 0x33a81c: 0x31230003  andi        $v1, $t1, 0x3
    ctx->pc = 0x33a81cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)3);
    // 0x33a820: 0x38a50001  xori        $a1, $a1, 0x1
    ctx->pc = 0x33a820u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x33a824: 0x38e90001  xori        $t1, $a3, 0x1
    ctx->pc = 0x33a824u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)1);
    // 0x33a828: 0x2ca50001  sltiu       $a1, $a1, 0x1
    ctx->pc = 0x33a828u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x33a82c: 0x2d290001  sltiu       $t1, $t1, 0x1
    ctx->pc = 0x33a82cu;
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x33a830: 0x38e70002  xori        $a3, $a3, 0x2
    ctx->pc = 0x33a830u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)2);
    // 0x33a834: 0x948c0  sll         $t1, $t1, 3
    ctx->pc = 0x33a834u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x33a838: 0x2ce70001  sltiu       $a3, $a3, 0x1
    ctx->pc = 0x33a838u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x33a83c: 0x1094025  or          $t0, $t0, $t1
    ctx->pc = 0x33a83cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 9));
    // 0x33a840: 0x38630002  xori        $v1, $v1, 0x2
    ctx->pc = 0x33a840u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x33a844: 0xa2880006  sb          $t0, 0x6($s4)
    ctx->pc = 0x33a844u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 6), (uint8_t)GPR_U32(ctx, 8));
    // 0x33a848: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x33a848u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x33a84c: 0x92880006  lbu         $t0, 0x6($s4)
    ctx->pc = 0x33a84cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x33a850: 0x73940  sll         $a3, $a3, 5
    ctx->pc = 0x33a850u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 5));
    // 0x33a854: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x33a854u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x33a858: 0x319c0  sll         $v1, $v1, 7
    ctx->pc = 0x33a858u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x33a85c: 0x1063024  and         $a2, $t0, $a2
    ctx->pc = 0x33a85cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & GPR_U64(ctx, 6));
    // 0x33a860: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x33a860u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x33a864: 0xa2860006  sb          $a2, 0x6($s4)
    ctx->pc = 0x33a864u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 6), (uint8_t)GPR_U32(ctx, 6));
    // 0x33a868: 0x92860006  lbu         $a2, 0x6($s4)
    ctx->pc = 0x33a868u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x33a86c: 0xc42024  and         $a0, $a2, $a0
    ctx->pc = 0x33a86cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x33a870: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x33a870u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x33a874: 0xa2840006  sb          $a0, 0x6($s4)
    ctx->pc = 0x33a874u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 6), (uint8_t)GPR_U32(ctx, 4));
    // 0x33a878: 0x92840006  lbu         $a0, 0x6($s4)
    ctx->pc = 0x33a878u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x33a87c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x33a87cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x33a880: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x33a880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x33a884: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x33A884u;
    {
        const bool branch_taken_0x33a884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A884u;
        // 0x33a888: 0xa2820006  sb          $v0, 0x6($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 6), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a884) {
            ctx->pc = 0x33A950u;
            goto label_33a950;
        }
    }
    ctx->pc = 0x33A88Cu;
label_33a88c:
    // 0x33a88c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x33a88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x33a890: 0x5062000c  beql        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x33A890u;
    {
        const bool branch_taken_0x33a890 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x33a890) {
            ctx->pc = 0x33A894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33A890u;
            // 0x33a894: 0x92840009  lbu         $a0, 0x9($s4) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33A8C4u;
            goto label_33a8c4;
        }
    }
    ctx->pc = 0x33A898u;
    // 0x33a898: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x33a898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x33a89c: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x33A89Cu;
    {
        const bool branch_taken_0x33a89c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x33a89c) {
            ctx->pc = 0x33A8A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33A89Cu;
            // 0x33a8a0: 0x92840009  lbu         $a0, 0x9($s4) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33A8ACu;
            goto label_33a8ac;
        }
    }
    ctx->pc = 0x33A8A4u;
    // 0x33a8a4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x33A8A4u;
    {
        const bool branch_taken_0x33a8a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A8A4u;
        // 0x33a8a8: 0x92840009  lbu         $a0, 0x9($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a8a4) {
            ctx->pc = 0x33A8DCu;
            goto label_33a8dc;
        }
    }
    ctx->pc = 0x33A8ACu;
label_33a8ac:
    // 0x33a8ac: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x33a8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x33a8b0: 0x64030002  daddiu      $v1, $zero, 0x2
    ctx->pc = 0x33a8b0u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x33a8b4: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x33a8b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x33a8b8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x33a8b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x33a8bc: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x33A8BCu;
    {
        const bool branch_taken_0x33a8bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A8BCu;
        // 0x33a8c0: 0xa2820009  sb          $v0, 0x9($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 9), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a8bc) {
            ctx->pc = 0x33A950u;
            goto label_33a950;
        }
    }
    ctx->pc = 0x33A8C4u;
label_33a8c4:
    // 0x33a8c4: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x33a8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x33a8c8: 0x64030004  daddiu      $v1, $zero, 0x4
    ctx->pc = 0x33a8c8u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
    // 0x33a8cc: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x33a8ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x33a8d0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x33a8d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x33a8d4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x33A8D4u;
    {
        const bool branch_taken_0x33a8d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A8D4u;
        // 0x33a8d8: 0xa2820009  sb          $v0, 0x9($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 9), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a8d4) {
            ctx->pc = 0x33A950u;
            goto label_33a950;
        }
    }
    ctx->pc = 0x33A8DCu;
label_33a8dc:
    // 0x33a8dc: 0x2402fff7  addiu       $v0, $zero, -0x9
    ctx->pc = 0x33a8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x33a8e0: 0x64030008  daddiu      $v1, $zero, 0x8
    ctx->pc = 0x33a8e0u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)8);
    // 0x33a8e4: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x33a8e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x33a8e8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x33a8e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x33a8ec: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x33A8ECu;
    {
        const bool branch_taken_0x33a8ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A8ECu;
        // 0x33a8f0: 0xa2820009  sb          $v0, 0x9($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 9), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a8ec) {
            ctx->pc = 0x33A950u;
            goto label_33a950;
        }
    }
    ctx->pc = 0x33A8F4u;
label_33a8f4:
    // 0x33a8f4: 0x92860009  lbu         $a2, 0x9($s4)
    ctx->pc = 0x33a8f4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 9)));
    // 0x33a8f8: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x33a8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x33a8fc: 0x64030010  daddiu      $v1, $zero, 0x10
    ctx->pc = 0x33a8fcu;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)16);
    // 0x33a900: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33a900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a904: 0x27a500cf  addiu       $a1, $sp, 0xCF
    ctx->pc = 0x33a904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 207));
    // 0x33a908: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x33a908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x33a90c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x33a90cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x33a910: 0xc259b8c  jal         func_966E30
    ctx->pc = 0x33A910u;
    SET_GPR_U32(ctx, 31, 0x33A918u);
    ctx->pc = 0x33A914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A910u;
    // 0x33a914: 0xa2820009  sb          $v0, 0x9($s4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 20), 9), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x966E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x966E30u, 0x33A910u, 0x33A918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A918u;
label_33a918:
    // 0x33a918: 0x93a500cf  lbu         $a1, 0xCF($sp)
    ctx->pc = 0x33a918u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 207)));
    // 0x33a91c: 0x2404ffdf  addiu       $a0, $zero, -0x21
    ctx->pc = 0x33a91cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x33a920: 0x92860009  lbu         $a2, 0x9($s4)
    ctx->pc = 0x33a920u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 9)));
    // 0x33a924: 0x2402ffbf  addiu       $v0, $zero, -0x41
    ctx->pc = 0x33a924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x33a928: 0x64030040  daddiu      $v1, $zero, 0x40
    ctx->pc = 0x33a928u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)64);
    // 0x33a92c: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x33a92cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x33a930: 0xc42024  and         $a0, $a2, $a0
    ctx->pc = 0x33a930u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x33a934: 0x52940  sll         $a1, $a1, 5
    ctx->pc = 0x33a934u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x33a938: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x33a938u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x33a93c: 0xa2840009  sb          $a0, 0x9($s4)
    ctx->pc = 0x33a93cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 9), (uint8_t)GPR_U32(ctx, 4));
    // 0x33a940: 0x92840009  lbu         $a0, 0x9($s4)
    ctx->pc = 0x33a940u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 9)));
    // 0x33a944: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x33a944u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x33a948: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x33a948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x33a94c: 0xa2820009  sb          $v0, 0x9($s4)
    ctx->pc = 0x33a94cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 9), (uint8_t)GPR_U32(ctx, 2));
label_33a950:
    // 0x33a950: 0x92240012  lbu         $a0, 0x12($s1)
    ctx->pc = 0x33a950u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
label_33a954:
    // 0x33a954: 0xc2591f0  jal         func_9647C0
    ctx->pc = 0x33A954u;
    SET_GPR_U32(ctx, 31, 0x33A95Cu);
    ctx->pc = 0x33A958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A954u;
    // 0x33a958: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9647C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9647C0u, 0x33A954u, 0x33A95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A95Cu;
label_33a95c:
    // 0x33a95c: 0x92860007  lbu         $a2, 0x7($s4)
    ctx->pc = 0x33a95cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 7)));
    // 0x33a960: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x33a960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x33a964: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x33a964u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x33a968: 0x2404fffe  addiu       $a0, $zero, -0x2
    ctx->pc = 0x33a968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x33a96c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x33a96cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x33a970: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x33a970u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a974: 0x30450001  andi        $a1, $v0, 0x1
    ctx->pc = 0x33a974u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x33a978: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x33a978u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a97c: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x33a97cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x33a980: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x33a980u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33a984: 0x244288a0  addiu       $v0, $v0, -0x7760
    ctx->pc = 0x33a984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936736));
    // 0x33a988: 0x24090017  addiu       $t1, $zero, 0x17
    ctx->pc = 0x33a988u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x33a98c: 0xc42024  and         $a0, $a2, $a0
    ctx->pc = 0x33a98cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x33a990: 0x240a00ff  addiu       $t2, $zero, 0xFF
    ctx->pc = 0x33a990u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x33a994: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x33a994u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x33a998: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x33a998u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x33a99c: 0xa2840007  sb          $a0, 0x7($s4)
    ctx->pc = 0x33a99cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 7), (uint8_t)GPR_U32(ctx, 4));
    // 0x33a9a0: 0x24c6dfb0  addiu       $a2, $a2, -0x2050
    ctx->pc = 0x33a9a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959024));
label_33a9a4:
    // 0x33a9a4: 0x90440008  lbu         $a0, 0x8($v0)
    ctx->pc = 0x33a9a4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x33a9a8: 0x108a0013  beq         $a0, $t2, . + 4 + (0x13 << 2)
    ctx->pc = 0x33A9A8u;
    {
        const bool branch_taken_0x33a9a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 10));
        if (branch_taken_0x33a9a8) {
            ctx->pc = 0x33A9F8u;
            goto label_33a9f8;
        }
    }
    ctx->pc = 0x33A9B0u;
    // 0x33a9b0: 0x508a0003  beql        $a0, $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x33A9B0u;
    {
        const bool branch_taken_0x33a9b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 10));
        if (branch_taken_0x33a9b0) {
            ctx->pc = 0x33A9B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33A9B0u;
            // 0x33a9b4: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33A9C0u;
            goto label_33a9c0;
        }
    }
    ctx->pc = 0x33A9B8u;
    // 0x33a9b8: 0x89001a  div         $zero, $a0, $t1
    ctx->pc = 0x33a9b8u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x33a9bc: 0x4010  mfhi        $t0
    ctx->pc = 0x33a9bcu;
    SET_GPR_U64(ctx, 8, ctx->hi);
label_33a9c0:
    // 0x33a9c0: 0x828c0  sll         $a1, $t0, 3
    ctx->pc = 0x33a9c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x33a9c4: 0x92240012  lbu         $a0, 0x12($s1)
    ctx->pc = 0x33a9c4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x33a9c8: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x33a9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x33a9cc: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x33a9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x33a9d0: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x33a9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x33a9d4: 0x90a50012  lbu         $a1, 0x12($a1)
    ctx->pc = 0x33a9d4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 18)));
    // 0x33a9d8: 0x10a40007  beq         $a1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x33A9D8u;
    {
        const bool branch_taken_0x33a9d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x33a9d8) {
            ctx->pc = 0x33A9F8u;
            goto label_33a9f8;
        }
    }
    ctx->pc = 0x33A9E0u;
    // 0x33a9e0: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x33a9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x33a9e4: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x33a9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x33a9e8: 0x244288a0  addiu       $v0, $v0, -0x7760
    ctx->pc = 0x33a9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936736));
    // 0x33a9ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33a9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33a9f0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x33A9F0u;
    {
        const bool branch_taken_0x33a9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A9F0u;
        // 0x33a9f4: 0x24530004  addiu       $s3, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a9f0) {
            ctx->pc = 0x33AA08u;
            goto label_33aa08;
        }
    }
    ctx->pc = 0x33A9F8u;
label_33a9f8:
    // 0x33a9f8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x33a9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x33a9fc: 0x2864000a  slti        $a0, $v1, 0xA
    ctx->pc = 0x33a9fcu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x33aa00: 0x1480ffe8  bnez        $a0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x33AA00u;
    {
        const bool branch_taken_0x33aa00 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x33AA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AA00u;
        // 0x33aa04: 0x24420040  addiu       $v0, $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33aa00) {
            ctx->pc = 0x33A9A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33a9a4;
        }
    }
    ctx->pc = 0x33AA08u;
label_33aa08:
    // 0x33aa08: 0x52600183  beql        $s3, $zero, . + 4 + (0x183 << 2)
    ctx->pc = 0x33AA08u;
    {
        const bool branch_taken_0x33aa08 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x33aa08) {
            ctx->pc = 0x33AA0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33AA08u;
            // 0x33aa0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33B018u;
            goto label_33b018;
        }
    }
    ctx->pc = 0x33AA10u;
    // 0x33aa10: 0x92700004  lbu         $s0, 0x4($s3)
    ctx->pc = 0x33aa10u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x33aa14: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x33AA14u;
    {
        const bool branch_taken_0x33aa14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x33aa14) {
            ctx->pc = 0x33AA24u;
            goto label_33aa24;
        }
    }
    ctx->pc = 0x33AA1Cu;
    // 0x33aa1c: 0x1000017e  b           . + 4 + (0x17E << 2)
    ctx->pc = 0x33AA1Cu;
    {
        const bool branch_taken_0x33aa1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AA1Cu;
        // 0x33aa20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33aa1c) {
            ctx->pc = 0x33B018u;
            goto label_33b018;
        }
    }
    ctx->pc = 0x33AA24u;
label_33aa24:
    // 0x33aa24: 0xc0c6424  jal         func_319090
    ctx->pc = 0x33AA24u;
    SET_GPR_U32(ctx, 31, 0x33AA2Cu);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x33AA24u, 0x33AA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AA2Cu;
label_33aa2c:
    // 0x33aa2c: 0xa0501000  sb          $s0, 0x1000($v0)
    ctx->pc = 0x33aa2cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4096), (uint8_t)GPR_U32(ctx, 16));
    // 0x33aa30: 0xc0c9310  jal         func_324C40
    ctx->pc = 0x33AA30u;
    SET_GPR_U32(ctx, 31, 0x33AA38u);
    ctx->pc = 0x33AA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AA30u;
    // 0x33aa34: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324C40u, 0x33AA30u, 0x33AA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AA38u;
label_33aa38:
    // 0x33aa38: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x33aa38u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33aa3c: 0xc0c9210  jal         func_324840
    ctx->pc = 0x33AA3Cu;
    SET_GPR_U32(ctx, 31, 0x33AA44u);
    ctx->pc = 0x33AA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AA3Cu;
    // 0x33aa40: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324840u, 0x33AA3Cu, 0x33AA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AA44u;
label_33aa44:
    // 0x33aa44: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x33aa44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x33aa48: 0xc0c9254  jal         func_324950
    ctx->pc = 0x33AA48u;
    SET_GPR_U32(ctx, 31, 0x33AA50u);
    ctx->pc = 0x33AA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AA48u;
    // 0x33aa4c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324950u, 0x33AA48u, 0x33AA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AA50u;
label_33aa50:
    // 0x33aa50: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x33aa50u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33aa54: 0xc0c9268  jal         func_3249A0
    ctx->pc = 0x33AA54u;
    SET_GPR_U32(ctx, 31, 0x33AA5Cu);
    ctx->pc = 0x33AA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AA54u;
    // 0x33aa58: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3249A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3249A0u, 0x33AA54u, 0x33AA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AA5Cu;
label_33aa5c:
    // 0x33aa5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x33aa5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33aa60: 0x52000003  beql        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x33AA60u;
    {
        const bool branch_taken_0x33aa60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x33aa60) {
            ctx->pc = 0x33AA64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33AA60u;
            // 0x33aa64: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33AA70u;
            goto label_33aa70;
        }
    }
    ctx->pc = 0x33AA68u;
    // 0x33aa68: 0x1000016b  b           . + 4 + (0x16B << 2)
    ctx->pc = 0x33AA68u;
    {
        const bool branch_taken_0x33aa68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AA68u;
        // 0x33aa6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33aa68) {
            ctx->pc = 0x33B018u;
            goto label_33b018;
        }
    }
    ctx->pc = 0x33AA70u;
label_33aa70:
    // 0x33aa70: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x33AA70u;
    SET_GPR_U32(ctx, 31, 0x33AA78u);
    ctx->pc = 0x33AA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AA70u;
    // 0x33aa74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x33AA70u, 0x33AA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AA78u;
label_33aa78:
    // 0x33aa78: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x33aa78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33aa7c: 0xc0c2818  jal         func_30A060
    ctx->pc = 0x33AA7Cu;
    SET_GPR_U32(ctx, 31, 0x33AA84u);
    ctx->pc = 0x33AA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AA7Cu;
    // 0x33aa80: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A060u, 0x33AA7Cu, 0x33AA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AA84u;
label_33aa84:
    // 0x33aa84: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x33aa84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x33aa88: 0x92850009  lbu         $a1, 0x9($s4)
    ctx->pc = 0x33aa88u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 9)));
    // 0x33aa8c: 0x221c0  sll         $a0, $v0, 7
    ctx->pc = 0x33aa8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x33aa90: 0x2403ff7f  addiu       $v1, $zero, -0x81
    ctx->pc = 0x33aa90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x33aa94: 0x86220014  lh          $v0, 0x14($s1)
    ctx->pc = 0x33aa94u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x33aa98: 0xc62100e0  lwc1        $f1, 0xE0($s1)
    ctx->pc = 0x33aa98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x33aa9c: 0xc62000e8  lwc1        $f0, 0xE8($s1)
    ctx->pc = 0x33aa9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x33aaa0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x33aaa0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33aaa4: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x33aaa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x33aaa8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x33aaa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x33aaac: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x33aaacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x33aab0: 0xa2830009  sb          $v1, 0x9($s4)
    ctx->pc = 0x33aab0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 9), (uint8_t)GPR_U32(ctx, 3));
    // 0x33aab4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x33aab4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x33aab8: 0x46020b02  mul.s       $f12, $f1, $f2
    ctx->pc = 0x33aab8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x33aabc: 0xc0c913c  jal         func_3244F0
    ctx->pc = 0x33AABCu;
    SET_GPR_U32(ctx, 31, 0x33AAC4u);
    ctx->pc = 0x33AAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AABCu;
    // 0x33aac0: 0x46020342  mul.s       $f13, $f0, $f2 (Delay Slot)
    ctx->f[13] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3244F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3244F0u, 0x33AABCu, 0x33AAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AAC4u;
label_33aac4:
    // 0x33aac4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x33AAC4u;
    {
        const bool branch_taken_0x33aac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33aac4) {
            ctx->pc = 0x33AAE0u;
            goto label_33aae0;
        }
    }
    ctx->pc = 0x33AACCu;
    // 0x33aacc: 0x10102b  sltu        $v0, $zero, $s0
    ctx->pc = 0x33aaccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x33aad0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x33aad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x33aad4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33AAD4u;
    {
        const bool branch_taken_0x33aad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33aad4) {
            ctx->pc = 0x33AAE0u;
            goto label_33aae0;
        }
    }
    ctx->pc = 0x33AADCu;
    // 0x33aadc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x33aadcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33aae0:
    // 0x33aae0: 0x92850007  lbu         $a1, 0x7($s4)
    ctx->pc = 0x33aae0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 7)));
    // 0x33aae4: 0x32a20001  andi        $v0, $s5, 0x1
    ctx->pc = 0x33aae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
    // 0x33aae8: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x33aae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x33aaec: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x33aaecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x33aaf0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x33aaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x33aaf4: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x33aaf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x33aaf8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x33aaf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x33aafc: 0xa2830007  sb          $v1, 0x7($s4)
    ctx->pc = 0x33aafcu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x33ab00: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x33ab00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x33ab04: 0x506200ab  beql        $v1, $v0, . + 4 + (0xAB << 2)
    ctx->pc = 0x33AB04u;
    {
        const bool branch_taken_0x33ab04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x33ab04) {
            ctx->pc = 0x33AB08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33AB04u;
            // 0x33ab08: 0x92840006  lbu         $a0, 0x6($s4) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33ADB4u;
            goto label_33adb4;
        }
    }
    ctx->pc = 0x33AB0Cu;
    // 0x33ab0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33ab0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33ab10: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x33AB10u;
    {
        const bool branch_taken_0x33ab10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x33ab10) {
            ctx->pc = 0x33AB20u;
            goto label_33ab20;
        }
    }
    ctx->pc = 0x33AB18u;
    // 0x33ab18: 0x100000ac  b           . + 4 + (0xAC << 2)
    ctx->pc = 0x33AB18u;
    {
        const bool branch_taken_0x33ab18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AB18u;
        // 0x33ab1c: 0x92620004  lbu         $v0, 0x4($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ab18) {
            ctx->pc = 0x33ADCCu;
            goto label_33adcc;
        }
    }
    ctx->pc = 0x33AB20u;
label_33ab20:
    // 0x33ab20: 0x520000b7  beql        $s0, $zero, . + 4 + (0xB7 << 2)
    ctx->pc = 0x33AB20u;
    {
        const bool branch_taken_0x33ab20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x33ab20) {
            ctx->pc = 0x33AB24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33AB20u;
            // 0x33ab24: 0x92840007  lbu         $a0, 0x7($s4) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 7)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33AE00u;
            goto label_33ae00;
        }
    }
    ctx->pc = 0x33AB28u;
label_33ab28:
    // 0x33ab28: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x33ab28u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x33ab2c: 0x2409fffd  addiu       $t1, $zero, -0x3
    ctx->pc = 0x33ab2cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x33ab30: 0x92840006  lbu         $a0, 0x6($s4)
    ctx->pc = 0x33ab30u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x33ab34: 0x64050002  daddiu      $a1, $zero, 0x2
    ctx->pc = 0x33ab34u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x33ab38: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x33ab38u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33ab3c: 0x561025  or          $v0, $v0, $s6
    ctx->pc = 0x33ab3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 22));
    // 0x33ab40: 0x892024  and         $a0, $a0, $t1
    ctx->pc = 0x33ab40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 9));
    // 0x33ab44: 0x2e21825  or          $v1, $s7, $v0
    ctx->pc = 0x33ab44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) | GPR_U64(ctx, 2));
    // 0x33ab48: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x33ab48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x33ab4c: 0x64020001  daddiu      $v0, $zero, 0x1
    ctx->pc = 0x33ab4cu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x33ab50: 0x106000b2  beqz        $v1, . + 4 + (0xB2 << 2)
    ctx->pc = 0x33AB50u;
    {
        const bool branch_taken_0x33ab50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AB50u;
        // 0x33ab54: 0xa2840006  sb          $a0, 0x6($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 6), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ab50) {
            ctx->pc = 0x33AE1Cu;
            goto label_33ae1c;
        }
    }
    ctx->pc = 0x33AB58u;
    // 0x33ab58: 0x928c000a  lbu         $t4, 0xA($s4)
    ctx->pc = 0x33ab58u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x33ab5c: 0x32e30001  andi        $v1, $s7, 0x1
    ctx->pc = 0x33ab5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)1);
    // 0x33ab60: 0x37980  sll         $t7, $v1, 6
    ctx->pc = 0x33ab60u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x33ab64: 0x2408fffe  addiu       $t0, $zero, -0x2
    ctx->pc = 0x33ab64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x33ab68: 0x928b0007  lbu         $t3, 0x7($s4)
    ctx->pc = 0x33ab68u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 7)));
    // 0x33ab6c: 0x2407ffbf  addiu       $a3, $zero, -0x41
    ctx->pc = 0x33ab6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x33ab70: 0x928d0008  lbu         $t5, 0x8($s4)
    ctx->pc = 0x33ab70u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x33ab74: 0x2406ffdf  addiu       $a2, $zero, -0x21
    ctx->pc = 0x33ab74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x33ab78: 0x229c0  sll         $a1, $v0, 7
    ctx->pc = 0x33ab78u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x33ab7c: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x33ab7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x33ab80: 0x27140  sll         $t6, $v0, 5
    ctx->pc = 0x33ab80u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x33ab84: 0x32d10001  andi        $s1, $s6, 0x1
    ctx->pc = 0x33ab84u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)1);
    // 0x33ab88: 0x1888024  and         $s0, $t4, $t0
    ctx->pc = 0x33ab88u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 12) & GPR_U64(ctx, 8));
    // 0x33ab8c: 0x92820000  lbu         $v0, 0x0($s4)
    ctx->pc = 0x33ab8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x33ab90: 0x928c000b  lbu         $t4, 0xB($s4)
    ctx->pc = 0x33ab90u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 11)));
    // 0x33ab94: 0x2118025  or          $s0, $s0, $s1
    ctx->pc = 0x33ab94u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 17));
    // 0x33ab98: 0x1675824  and         $t3, $t3, $a3
    ctx->pc = 0x33ab98u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x33ab9c: 0xa290000a  sb          $s0, 0xA($s4)
    ctx->pc = 0x33ab9cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 10), (uint8_t)GPR_U32(ctx, 16));
    // 0x33aba0: 0x16f5825  or          $t3, $t3, $t7
    ctx->pc = 0x33aba0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 15));
    // 0x33aba4: 0x1a66824  and         $t5, $t5, $a2
    ctx->pc = 0x33aba4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 6));
    // 0x33aba8: 0xa28b0007  sb          $t3, 0x7($s4)
    ctx->pc = 0x33aba8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 7), (uint8_t)GPR_U32(ctx, 11));
    // 0x33abac: 0x1ae6825  or          $t5, $t5, $t6
    ctx->pc = 0x33abacu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x33abb0: 0xa28d0008  sb          $t5, 0x8($s4)
    ctx->pc = 0x33abb0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 8), (uint8_t)GPR_U32(ctx, 13));
    // 0x33abb4: 0x2404ff7f  addiu       $a0, $zero, -0x81
    ctx->pc = 0x33abb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x33abb8: 0x406826  xor         $t5, $v0, $zero
    ctx->pc = 0x33abb8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x33abbc: 0x92860007  lbu         $a2, 0x7($s4)
    ctx->pc = 0x33abbcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 7)));
    // 0x33abc0: 0x1886024  and         $t4, $t4, $t0
    ctx->pc = 0x33abc0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 8));
    // 0x33abc4: 0x2dad0001  sltiu       $t5, $t5, 0x1
    ctx->pc = 0x33abc4u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x33abc8: 0x38480001  xori        $t0, $v0, 0x1
    ctx->pc = 0x33abc8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x33abcc: 0x18d6025  or          $t4, $t4, $t5
    ctx->pc = 0x33abccu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x33abd0: 0x928e000a  lbu         $t6, 0xA($s4)
    ctx->pc = 0x33abd0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x33abd4: 0x2d080001  sltiu       $t0, $t0, 0x1
    ctx->pc = 0x33abd4u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x33abd8: 0xa28c000b  sb          $t4, 0xB($s4)
    ctx->pc = 0x33abd8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 11), (uint8_t)GPR_U32(ctx, 12));
    // 0x33abdc: 0x240bfffb  addiu       $t3, $zero, -0x5
    ctx->pc = 0x33abdcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x33abe0: 0x86040  sll         $t4, $t0, 1
    ctx->pc = 0x33abe0u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x33abe4: 0xc44024  and         $t0, $a2, $a0
    ctx->pc = 0x33abe4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x33abe8: 0x1054025  or          $t0, $t0, $a1
    ctx->pc = 0x33abe8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 5));
    // 0x33abec: 0x9286000b  lbu         $a2, 0xB($s4)
    ctx->pc = 0x33abecu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 11)));
    // 0x33abf0: 0xa2880007  sb          $t0, 0x7($s4)
    ctx->pc = 0x33abf0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 7), (uint8_t)GPR_U32(ctx, 8));
    // 0x33abf4: 0x1c72824  and         $a1, $t6, $a3
    ctx->pc = 0x33abf4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 14) & GPR_U64(ctx, 7));
    // 0x33abf8: 0xa31825  or          $v1, $a1, $v1
    ctx->pc = 0x33abf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x33abfc: 0xa283000a  sb          $v1, 0xA($s4)
    ctx->pc = 0x33abfcu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x33ac00: 0x38430002  xori        $v1, $v0, 0x2
    ctx->pc = 0x33ac00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x33ac04: 0x2c650001  sltiu       $a1, $v1, 0x1
    ctx->pc = 0x33ac04u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x33ac08: 0x38430003  xori        $v1, $v0, 0x3
    ctx->pc = 0x33ac08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x33ac0c: 0x54080  sll         $t0, $a1, 2
    ctx->pc = 0x33ac0cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x33ac10: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x33ac10u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x33ac14: 0xc92824  and         $a1, $a2, $t1
    ctx->pc = 0x33ac14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & GPR_U64(ctx, 9));
    // 0x33ac18: 0x330c0  sll         $a2, $v1, 3
    ctx->pc = 0x33ac18u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x33ac1c: 0xac1825  or          $v1, $a1, $t4
    ctx->pc = 0x33ac1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | GPR_U64(ctx, 12));
    // 0x33ac20: 0xa283000b  sb          $v1, 0xB($s4)
    ctx->pc = 0x33ac20u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 11), (uint8_t)GPR_U32(ctx, 3));
    // 0x33ac24: 0x2405fff7  addiu       $a1, $zero, -0x9
    ctx->pc = 0x33ac24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x33ac28: 0x9287000b  lbu         $a3, 0xB($s4)
    ctx->pc = 0x33ac28u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 11)));
    // 0x33ac2c: 0x9283000a  lbu         $v1, 0xA($s4)
    ctx->pc = 0x33ac2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 10)));
    // 0x33ac30: 0xeb3824  and         $a3, $a3, $t3
    ctx->pc = 0x33ac30u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 11));
    // 0x33ac34: 0xe83825  or          $a3, $a3, $t0
    ctx->pc = 0x33ac34u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 8));
    // 0x33ac38: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x33ac38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x33ac3c: 0xa287000b  sb          $a3, 0xB($s4)
    ctx->pc = 0x33ac3cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 11), (uint8_t)GPR_U32(ctx, 7));
    // 0x33ac40: 0x9284000b  lbu         $a0, 0xB($s4)
    ctx->pc = 0x33ac40u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 11)));
    // 0x33ac44: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x33ac44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x33ac48: 0x862025  or          $a0, $a0, $a2
    ctx->pc = 0x33ac48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x33ac4c: 0xa284000b  sb          $a0, 0xB($s4)
    ctx->pc = 0x33ac4cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 11), (uint8_t)GPR_U32(ctx, 4));
    // 0x33ac50: 0x9287000b  lbu         $a3, 0xB($s4)
    ctx->pc = 0x33ac50u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 11)));
    // 0x33ac54: 0x727bc  dsll32      $a0, $a3, 30
    ctx->pc = 0x33ac54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (32 + 30));
    // 0x33ac58: 0x30e60001  andi        $a2, $a3, 0x1
    ctx->pc = 0x33ac58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x33ac5c: 0x42ffe  dsrl32      $a1, $a0, 31
    ctx->pc = 0x33ac5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) >> (32 + 31));
    // 0x33ac60: 0x7277c  dsll32      $a0, $a3, 29
    ctx->pc = 0x33ac60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (32 + 29));
    // 0x33ac64: 0xc52825  or          $a1, $a2, $a1
    ctx->pc = 0x33ac64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x33ac68: 0x427fe  dsrl32      $a0, $a0, 31
    ctx->pc = 0x33ac68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 31));
    // 0x33ac6c: 0x852825  or          $a1, $a0, $a1
    ctx->pc = 0x33ac6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x33ac70: 0x7273c  dsll32      $a0, $a3, 28
    ctx->pc = 0x33ac70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (32 + 28));
    // 0x33ac74: 0x427fe  dsrl32      $a0, $a0, 31
    ctx->pc = 0x33ac74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 31));
    // 0x33ac78: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x33ac78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x33ac7c: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x33ac7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x33ac80: 0x421c0  sll         $a0, $a0, 7
    ctx->pc = 0x33ac80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 7));
    // 0x33ac84: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x33ac84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x33ac88: 0x104a0005  beq         $v0, $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x33AC88u;
    {
        const bool branch_taken_0x33ac88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
        ctx->pc = 0x33AC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AC88u;
        // 0x33ac8c: 0xa283000a  sb          $v1, 0xA($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 10), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ac88) {
            ctx->pc = 0x33ACA0u;
            goto label_33aca0;
        }
    }
    ctx->pc = 0x33AC90u;
    // 0x33ac90: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x33ac90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x33ac94: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x33AC94u;
    {
        const bool branch_taken_0x33ac94 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x33ac94) {
            ctx->pc = 0x33ACA0u;
            goto label_33aca0;
        }
    }
    ctx->pc = 0x33AC9Cu;
    // 0x33ac9c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x33ac9cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33aca0:
    // 0x33aca0: 0x92860008  lbu         $a2, 0x8($s4)
    ctx->pc = 0x33aca0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x33aca4: 0x31420001  andi        $v0, $t2, 0x1
    ctx->pc = 0x33aca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)1);
    // 0x33aca8: 0x2404fffd  addiu       $a0, $zero, -0x3
    ctx->pc = 0x33aca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x33acac: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x33acacu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x33acb0: 0x92830000  lbu         $v1, 0x0($s4)
    ctx->pc = 0x33acb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x33acb4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x33acb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x33acb8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x33acb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33acbc: 0xc42024  and         $a0, $a2, $a0
    ctx->pc = 0x33acbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x33acc0: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x33acc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x33acc4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x33ACC4u;
    {
        const bool branch_taken_0x33acc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33ACC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ACC4u;
        // 0x33acc8: 0xa2840008  sb          $a0, 0x8($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 8), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33acc4) {
            ctx->pc = 0x33ACDCu;
            goto label_33acdc;
        }
    }
    ctx->pc = 0x33ACCCu;
    // 0x33accc: 0x28610003  slti        $at, $v1, 0x3
    ctx->pc = 0x33acccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x33acd0: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x33ACD0u;
    {
        const bool branch_taken_0x33acd0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x33acd0) {
            ctx->pc = 0x33ACDCu;
            goto label_33acdc;
        }
    }
    ctx->pc = 0x33ACD8u;
    // 0x33acd8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x33acd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33acdc:
    // 0x33acdc: 0x928c0008  lbu         $t4, 0x8($s4)
    ctx->pc = 0x33acdcu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x33ace0: 0x30e20001  andi        $v0, $a3, 0x1
    ctx->pc = 0x33ace0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x33ace4: 0x92850000  lbu         $a1, 0x0($s4)
    ctx->pc = 0x33ace4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x33ace8: 0x2407fffb  addiu       $a3, $zero, -0x5
    ctx->pc = 0x33ace8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x33acec: 0x25880  sll         $t3, $v0, 2
    ctx->pc = 0x33acecu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x33acf0: 0x92880001  lbu         $t0, 0x1($s4)
    ctx->pc = 0x33acf0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x33acf4: 0x92820009  lbu         $v0, 0x9($s4)
    ctx->pc = 0x33acf4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 9)));
    // 0x33acf8: 0x2409fffe  addiu       $t1, $zero, -0x2
    ctx->pc = 0x33acf8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x33acfc: 0x64030001  daddiu      $v1, $zero, 0x1
    ctx->pc = 0x33acfcu;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x33ad00: 0x240afff7  addiu       $t2, $zero, -0x9
    ctx->pc = 0x33ad00u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x33ad04: 0x2406ffbf  addiu       $a2, $zero, -0x41
    ctx->pc = 0x33ad04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x33ad08: 0x2404ff7f  addiu       $a0, $zero, -0x81
    ctx->pc = 0x33ad08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x33ad0c: 0x1873824  and         $a3, $t4, $a3
    ctx->pc = 0x33ad0cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 12) & GPR_U64(ctx, 7));
    // 0x33ad10: 0xeb3825  or          $a3, $a3, $t3
    ctx->pc = 0x33ad10u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 11));
    // 0x33ad14: 0x28a50003  slti        $a1, $a1, 0x3
    ctx->pc = 0x33ad14u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x33ad18: 0xa2870008  sb          $a3, 0x8($s4)
    ctx->pc = 0x33ad18u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 8), (uint8_t)GPR_U32(ctx, 7));
    // 0x33ad1c: 0x38a50001  xori        $a1, $a1, 0x1
    ctx->pc = 0x33ad1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x33ad20: 0x30a70001  andi        $a3, $a1, 0x1
    ctx->pc = 0x33ad20u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x33ad24: 0x491024  and         $v0, $v0, $t1
    ctx->pc = 0x33ad24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 9));
    // 0x33ad28: 0x39050004  xori        $a1, $t0, 0x4
    ctx->pc = 0x33ad28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)4);
    // 0x33ad2c: 0x928c0008  lbu         $t4, 0x8($s4)
    ctx->pc = 0x33ad2cu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x33ad30: 0x758c0  sll         $t3, $a3, 3
    ctx->pc = 0x33ad30u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x33ad34: 0x2ca50001  sltiu       $a1, $a1, 0x1
    ctx->pc = 0x33ad34u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x33ad38: 0x53980  sll         $a3, $a1, 6
    ctx->pc = 0x33ad38u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x33ad3c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x33ad3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x33ad40: 0x39050003  xori        $a1, $t0, 0x3
    ctx->pc = 0x33ad40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)3);
    // 0x33ad44: 0xa2820009  sb          $v0, 0x9($s4)
    ctx->pc = 0x33ad44u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x33ad48: 0x2ca50001  sltiu       $a1, $a1, 0x1
    ctx->pc = 0x33ad48u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x33ad4c: 0x519c0  sll         $v1, $a1, 7
    ctx->pc = 0x33ad4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 7));
    // 0x33ad50: 0x18a2824  and         $a1, $t4, $t2
    ctx->pc = 0x33ad50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 12) & GPR_U64(ctx, 10));
    // 0x33ad54: 0xab1025  or          $v0, $a1, $t3
    ctx->pc = 0x33ad54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 11));
    // 0x33ad58: 0xa2820008  sb          $v0, 0x8($s4)
    ctx->pc = 0x33ad58u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x33ad5c: 0x928a0008  lbu         $t2, 0x8($s4)
    ctx->pc = 0x33ad5cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x33ad60: 0x1491024  and         $v0, $t2, $t1
    ctx->pc = 0x33ad60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) & GPR_U64(ctx, 9));
    // 0x33ad64: 0xa2f7c  dsll32      $a1, $t2, 29
    ctx->pc = 0x33ad64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 10) << (32 + 29));
    // 0x33ad68: 0x54ffe  dsrl32      $t1, $a1, 31
    ctx->pc = 0x33ad68u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 5) >> (32 + 31));
    // 0x33ad6c: 0xa2fbc  dsll32      $a1, $t2, 30
    ctx->pc = 0x33ad6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 10) << (32 + 30));
    // 0x33ad70: 0x547fe  dsrl32      $t0, $a1, 31
    ctx->pc = 0x33ad70u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) >> (32 + 31));
    // 0x33ad74: 0xa2f3c  dsll32      $a1, $t2, 28
    ctx->pc = 0x33ad74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 10) << (32 + 28));
    // 0x33ad78: 0x1284025  or          $t0, $t1, $t0
    ctx->pc = 0x33ad78u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 9) | GPR_U64(ctx, 8));
    // 0x33ad7c: 0x52ffe  dsrl32      $a1, $a1, 31
    ctx->pc = 0x33ad7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 31));
    // 0x33ad80: 0xa82825  or          $a1, $a1, $t0
    ctx->pc = 0x33ad80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 8));
    // 0x33ad84: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x33ad84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x33ad88: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x33ad88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x33ad8c: 0xa2820008  sb          $v0, 0x8($s4)
    ctx->pc = 0x33ad8cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x33ad90: 0x92820008  lbu         $v0, 0x8($s4)
    ctx->pc = 0x33ad90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x33ad94: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x33ad94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x33ad98: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x33ad98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x33ad9c: 0xa2820008  sb          $v0, 0x8($s4)
    ctx->pc = 0x33ad9cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x33ada0: 0x92820008  lbu         $v0, 0x8($s4)
    ctx->pc = 0x33ada0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x33ada4: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x33ada4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x33ada8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x33ada8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x33adac: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x33ADACu;
    {
        const bool branch_taken_0x33adac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33ADB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ADACu;
        // 0x33adb0: 0xa2820008  sb          $v0, 0x8($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 8), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33adac) {
            ctx->pc = 0x33ADC8u;
            goto label_33adc8;
        }
    }
    ctx->pc = 0x33ADB4u;
label_33adb4:
    // 0x33adb4: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x33adb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x33adb8: 0x64030004  daddiu      $v1, $zero, 0x4
    ctx->pc = 0x33adb8u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
    // 0x33adbc: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x33adbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x33adc0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x33adc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x33adc4: 0xa2820006  sb          $v0, 0x6($s4)
    ctx->pc = 0x33adc4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 6), (uint8_t)GPR_U32(ctx, 2));
label_33adc8:
    // 0x33adc8: 0x92620004  lbu         $v0, 0x4($s3)
    ctx->pc = 0x33adc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
label_33adcc:
    // 0x33adcc: 0xa2820004  sb          $v0, 0x4($s4)
    ctx->pc = 0x33adccu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x33add0: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x33ADD0u;
    SET_GPR_U32(ctx, 31, 0x33ADD8u);
    ctx->pc = 0x33ADD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33ADD0u;
    // 0x33add4: 0x92840004  lbu         $a0, 0x4($s4) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x33ADD0u, 0x33ADD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33ADD8u;
label_33add8:
    // 0x33add8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33add8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33addc: 0xc0c94f0  jal         func_3253C0
    ctx->pc = 0x33ADDCu;
    SET_GPR_U32(ctx, 31, 0x33ADE4u);
    ctx->pc = 0x33ADE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33ADDCu;
    // 0x33ade0: 0x27a400b8  addiu       $a0, $sp, 0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3253C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3253C0u, 0x33ADDCu, 0x33ADE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33ADE4u;
label_33ade4:
    // 0x33ade4: 0xc0bc8f0  jal         func_2F23C0
    ctx->pc = 0x33ADE4u;
    SET_GPR_U32(ctx, 31, 0x33ADECu);
    ctx->pc = 0x33ADE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33ADE4u;
    // 0x33ade8: 0x92840004  lbu         $a0, 0x4($s4) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F23C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F23C0u, 0x33ADE4u, 0x33ADECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33ADECu;
label_33adec:
    // 0x33adec: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x33adecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x33adf0: 0x1043002a  beq         $v0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x33ADF0u;
    {
        const bool branch_taken_0x33adf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x33adf0) {
            ctx->pc = 0x33AE9Cu;
            goto label_33ae9c;
        }
    }
    ctx->pc = 0x33ADF8u;
label_33adf8:
    // 0x33adf8: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x33ADF8u;
    {
        const bool branch_taken_0x33adf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33ADFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ADF8u;
        // 0x33adfc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33adf8) {
            ctx->pc = 0x33B018u;
            goto label_33b018;
        }
    }
    ctx->pc = 0x33AE00u;
label_33ae00:
    // 0x33ae00: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x33ae00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x33ae04: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x33ae04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x33ae08: 0x2402ffdf  addiu       $v0, $zero, -0x21
    ctx->pc = 0x33ae08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x33ae0c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x33ae0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x33ae10: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x33ae10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x33ae14: 0x1000ff44  b           . + 4 + (-0xBC << 2)
    ctx->pc = 0x33AE14u;
    {
        const bool branch_taken_0x33ae14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AE14u;
        // 0x33ae18: 0xa2820007  sb          $v0, 0x7($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 7), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ae14) {
            ctx->pc = 0x33AB28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33ab28;
        }
    }
    ctx->pc = 0x33AE1Cu;
label_33ae1c:
    // 0x33ae1c: 0xc0c9288  jal         func_324A20
    ctx->pc = 0x33AE1Cu;
    SET_GPR_U32(ctx, 31, 0x33AE24u);
    ctx->pc = 0x33AE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AE1Cu;
    // 0x33ae20: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324A20u, 0x33AE1Cu, 0x33AE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AE24u;
label_33ae24:
    // 0x33ae24: 0x1040ffe8  beqz        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x33AE24u;
    {
        const bool branch_taken_0x33ae24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33ae24) {
            ctx->pc = 0x33ADC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33adc8;
        }
    }
    ctx->pc = 0x33AE2Cu;
    // 0x33ae2c: 0x1600ffe6  bnez        $s0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x33AE2Cu;
    {
        const bool branch_taken_0x33ae2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x33ae2c) {
            ctx->pc = 0x33ADC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33adc8;
        }
    }
    ctx->pc = 0x33AE34u;
    // 0x33ae34: 0x92840007  lbu         $a0, 0x7($s4)
    ctx->pc = 0x33ae34u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 7)));
    // 0x33ae38: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x33ae38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x33ae3c: 0x64030004  daddiu      $v1, $zero, 0x4
    ctx->pc = 0x33ae3cu;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
    // 0x33ae40: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x33ae40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x33ae44: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x33ae44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x33ae48: 0xa2820007  sb          $v0, 0x7($s4)
    ctx->pc = 0x33ae48u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x33ae4c: 0xc0bcc3c  jal         func_2F30F0
    ctx->pc = 0x33AE4Cu;
    SET_GPR_U32(ctx, 31, 0x33AE54u);
    ctx->pc = 0x33AE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AE4Cu;
    // 0x33ae50: 0x92640004  lbu         $a0, 0x4($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30F0u, 0x33AE4Cu, 0x33AE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AE54u;
label_33ae54:
    // 0x33ae54: 0x92440004  lbu         $a0, 0x4($s2)
    ctx->pc = 0x33ae54u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x33ae58: 0xc0bcc3c  jal         func_2F30F0
    ctx->pc = 0x33AE58u;
    SET_GPR_U32(ctx, 31, 0x33AE60u);
    ctx->pc = 0x33AE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AE58u;
    // 0x33ae5c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30F0u, 0x33AE58u, 0x33AE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AE60u;
label_33ae60:
    // 0x33ae60: 0x52020008  beql        $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x33AE60u;
    {
        const bool branch_taken_0x33ae60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x33ae60) {
            ctx->pc = 0x33AE64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33AE60u;
            // 0x33ae64: 0x92840007  lbu         $a0, 0x7($s4) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 7)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33AE84u;
            goto label_33ae84;
        }
    }
    ctx->pc = 0x33AE68u;
    // 0x33ae68: 0x92840007  lbu         $a0, 0x7($s4)
    ctx->pc = 0x33ae68u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 7)));
    // 0x33ae6c: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x33ae6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x33ae70: 0x64030010  daddiu      $v1, $zero, 0x10
    ctx->pc = 0x33ae70u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)16);
    // 0x33ae74: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x33ae74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x33ae78: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x33ae78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x33ae7c: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x33AE7Cu;
    {
        const bool branch_taken_0x33ae7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AE7Cu;
        // 0x33ae80: 0xa2820007  sb          $v0, 0x7($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 7), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ae7c) {
            ctx->pc = 0x33ADC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33adc8;
        }
    }
    ctx->pc = 0x33AE84u;
label_33ae84:
    // 0x33ae84: 0x2402fff7  addiu       $v0, $zero, -0x9
    ctx->pc = 0x33ae84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x33ae88: 0x64030008  daddiu      $v1, $zero, 0x8
    ctx->pc = 0x33ae88u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)8);
    // 0x33ae8c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x33ae8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x33ae90: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x33ae90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x33ae94: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x33AE94u;
    {
        const bool branch_taken_0x33ae94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AE94u;
        // 0x33ae98: 0xa2820007  sb          $v0, 0x7($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 7), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ae94) {
            ctx->pc = 0x33ADC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33adc8;
        }
    }
    ctx->pc = 0x33AE9Cu;
label_33ae9c:
    // 0x33ae9c: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x33AE9Cu;
    SET_GPR_U32(ctx, 31, 0x33AEA4u);
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x33AE9Cu, 0x33AEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AEA4u;
label_33aea4:
    // 0x33aea4: 0x2842000f  slti        $v0, $v0, 0xF
    ctx->pc = 0x33aea4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x33aea8: 0x1440ffd3  bnez        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x33AEA8u;
    {
        const bool branch_taken_0x33aea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33aea8) {
            ctx->pc = 0x33ADF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33adf8;
        }
    }
    ctx->pc = 0x33AEB0u;
    // 0x33aeb0: 0xc0bd748  jal         func_2F5D20
    ctx->pc = 0x33AEB0u;
    SET_GPR_U32(ctx, 31, 0x33AEB8u);
    ctx->pc = 0x33AEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AEB0u;
    // 0x33aeb4: 0x92840004  lbu         $a0, 0x4($s4) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5D20u, 0x33AEB0u, 0x33AEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AEB8u;
label_33aeb8:
    // 0x33aeb8: 0x1040ffcf  beqz        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x33AEB8u;
    {
        const bool branch_taken_0x33aeb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33aeb8) {
            ctx->pc = 0x33ADF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33adf8;
        }
    }
    ctx->pc = 0x33AEC0u;
    // 0x33aec0: 0x92850004  lbu         $a1, 0x4($s4)
    ctx->pc = 0x33aec0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x33aec4: 0xc0c2818  jal         func_30A060
    ctx->pc = 0x33AEC4u;
    SET_GPR_U32(ctx, 31, 0x33AECCu);
    ctx->pc = 0x33AEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AEC4u;
    // 0x33aec8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A060u, 0x33AEC4u, 0x33AECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AECCu;
label_33aecc:
    // 0x33aecc: 0x1440ffca  bnez        $v0, . + 4 + (-0x36 << 2)
    ctx->pc = 0x33AECCu;
    {
        const bool branch_taken_0x33aecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33aecc) {
            ctx->pc = 0x33ADF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33adf8;
        }
    }
    ctx->pc = 0x33AED4u;
    // 0x33aed4: 0x8fa300bc  lw          $v1, 0xBC($sp)
    ctx->pc = 0x33aed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x33aed8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x33aed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x33aedc: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x33AEDCu;
    {
        const bool branch_taken_0x33aedc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x33aedc) {
            ctx->pc = 0x33AF1Cu;
            goto label_33af1c;
        }
    }
    ctx->pc = 0x33AEE4u;
    // 0x33aee4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x33aee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x33aee8: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x33AEE8u;
    {
        const bool branch_taken_0x33aee8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x33aee8) {
            ctx->pc = 0x33AF1Cu;
            goto label_33af1c;
        }
    }
    ctx->pc = 0x33AEF0u;
    // 0x33aef0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x33aef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x33aef4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x33AEF4u;
    {
        const bool branch_taken_0x33aef4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x33aef4) {
            ctx->pc = 0x33AF1Cu;
            goto label_33af1c;
        }
    }
    ctx->pc = 0x33AEFCu;
    // 0x33aefc: 0x92840006  lbu         $a0, 0x6($s4)
    ctx->pc = 0x33aefcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x33af00: 0x30020001  andi        $v0, $zero, 0x1
    ctx->pc = 0x33af00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x33af04: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x33af04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x33af08: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x33af08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x33af0c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x33af0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x33af10: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x33af10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x33af14: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x33AF14u;
    {
        const bool branch_taken_0x33af14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AF14u;
        // 0x33af18: 0xa2820006  sb          $v0, 0x6($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 6), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33af14) {
            ctx->pc = 0x33ADF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33adf8;
        }
    }
    ctx->pc = 0x33AF1Cu;
label_33af1c:
    // 0x33af1c: 0x92850004  lbu         $a1, 0x4($s4)
    ctx->pc = 0x33af1cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x33af20: 0xc0bd060  jal         func_2F4180
    ctx->pc = 0x33AF20u;
    SET_GPR_U32(ctx, 31, 0x33AF28u);
    ctx->pc = 0x33AF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AF20u;
    // 0x33af24: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4180u, 0x33AF20u, 0x33AF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AF28u;
label_33af28:
    // 0x33af28: 0x92850004  lbu         $a1, 0x4($s4)
    ctx->pc = 0x33af28u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x33af2c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x33af2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x33af30: 0x24a4ffff  addiu       $a0, $a1, -0x1
    ctx->pc = 0x33af30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x33af34: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x33af34u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x33af38: 0x1810  mfhi        $v1
    ctx->pc = 0x33af38u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x33af3c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x33af3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x33af40: 0x5462001b  bnel        $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x33AF40u;
    {
        const bool branch_taken_0x33af40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x33af40) {
            ctx->pc = 0x33AF44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33AF40u;
            // 0x33af44: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33AFB0u;
            goto label_33afb0;
        }
    }
    ctx->pc = 0x33AF48u;
    // 0x33af48: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x33af48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x33af4c: 0x27b000c4  addiu       $s0, $sp, 0xC4
    ctx->pc = 0x33af4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x33af50: 0xc0bd060  jal         func_2F4180
    ctx->pc = 0x33AF50u;
    SET_GPR_U32(ctx, 31, 0x33AF58u);
    ctx->pc = 0x33AF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AF50u;
    // 0x33af54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4180u, 0x33AF50u, 0x33AF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AF58u;
label_33af58:
    // 0x33af58: 0x92820004  lbu         $v0, 0x4($s4)
    ctx->pc = 0x33af58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x33af5c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x33af5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x33af60: 0xc0bd748  jal         func_2F5D20
    ctx->pc = 0x33AF60u;
    SET_GPR_U32(ctx, 31, 0x33AF68u);
    ctx->pc = 0x33AF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AF60u;
    // 0x33af64: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5D20u, 0x33AF60u, 0x33AF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AF68u;
label_33af68:
    // 0x33af68: 0x1040ffa3  beqz        $v0, . + 4 + (-0x5D << 2)
    ctx->pc = 0x33AF68u;
    {
        const bool branch_taken_0x33af68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33af68) {
            ctx->pc = 0x33ADF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33adf8;
        }
    }
    ctx->pc = 0x33AF70u;
    // 0x33af70: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x33af70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x33af74: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x33af74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x33af78: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x33af78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x33af7c: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x33af7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x33af80: 0x1420ff9d  bnez        $at, . + 4 + (-0x63 << 2)
    ctx->pc = 0x33AF80u;
    {
        const bool branch_taken_0x33af80 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x33af80) {
            ctx->pc = 0x33ADF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33adf8;
        }
    }
    ctx->pc = 0x33AF88u;
    // 0x33af88: 0x28410014  slti        $at, $v0, 0x14
    ctx->pc = 0x33af88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x33af8c: 0x1020ff9a  beqz        $at, . + 4 + (-0x66 << 2)
    ctx->pc = 0x33AF8Cu;
    {
        const bool branch_taken_0x33af8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x33af8c) {
            ctx->pc = 0x33ADF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33adf8;
        }
    }
    ctx->pc = 0x33AF94u;
    // 0x33af94: 0x92840006  lbu         $a0, 0x6($s4)
    ctx->pc = 0x33af94u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x33af98: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x33af98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x33af9c: 0x64030010  daddiu      $v1, $zero, 0x10
    ctx->pc = 0x33af9cu;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)16);
    // 0x33afa0: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x33afa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x33afa4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x33afa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x33afa8: 0x1000ff93  b           . + 4 + (-0x6D << 2)
    ctx->pc = 0x33AFA8u;
    {
        const bool branch_taken_0x33afa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AFA8u;
        // 0x33afac: 0xa2820006  sb          $v0, 0x6($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 6), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33afa8) {
            ctx->pc = 0x33ADF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33adf8;
        }
    }
    ctx->pc = 0x33AFB0u;
label_33afb0:
    // 0x33afb0: 0x27b000c4  addiu       $s0, $sp, 0xC4
    ctx->pc = 0x33afb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x33afb4: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x33afb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x33afb8: 0xc0bd060  jal         func_2F4180
    ctx->pc = 0x33AFB8u;
    SET_GPR_U32(ctx, 31, 0x33AFC0u);
    ctx->pc = 0x33AFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AFB8u;
    // 0x33afbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4180u, 0x33AFB8u, 0x33AFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AFC0u;
label_33afc0:
    // 0x33afc0: 0x92820004  lbu         $v0, 0x4($s4)
    ctx->pc = 0x33afc0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x33afc4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x33afc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x33afc8: 0xc0bd748  jal         func_2F5D20
    ctx->pc = 0x33AFC8u;
    SET_GPR_U32(ctx, 31, 0x33AFD0u);
    ctx->pc = 0x33AFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AFC8u;
    // 0x33afcc: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5D20u, 0x33AFC8u, 0x33AFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AFD0u;
label_33afd0:
    // 0x33afd0: 0x1040ff89  beqz        $v0, . + 4 + (-0x77 << 2)
    ctx->pc = 0x33AFD0u;
    {
        const bool branch_taken_0x33afd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33afd0) {
            ctx->pc = 0x33ADF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33adf8;
        }
    }
    ctx->pc = 0x33AFD8u;
    // 0x33afd8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x33afd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x33afdc: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x33afdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x33afe0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x33afe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x33afe4: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x33afe4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x33afe8: 0x1420ff83  bnez        $at, . + 4 + (-0x7D << 2)
    ctx->pc = 0x33AFE8u;
    {
        const bool branch_taken_0x33afe8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x33afe8) {
            ctx->pc = 0x33ADF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33adf8;
        }
    }
    ctx->pc = 0x33AFF0u;
    // 0x33aff0: 0x28410014  slti        $at, $v0, 0x14
    ctx->pc = 0x33aff0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x33aff4: 0x1020ff80  beqz        $at, . + 4 + (-0x80 << 2)
    ctx->pc = 0x33AFF4u;
    {
        const bool branch_taken_0x33aff4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x33aff4) {
            ctx->pc = 0x33ADF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33adf8;
        }
    }
    ctx->pc = 0x33AFFCu;
    // 0x33affc: 0x92840006  lbu         $a0, 0x6($s4)
    ctx->pc = 0x33affcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x33b000: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x33b000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x33b004: 0x64030010  daddiu      $v1, $zero, 0x10
    ctx->pc = 0x33b004u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)16);
    // 0x33b008: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x33b008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x33b00c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x33b00cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x33b010: 0x1000ff79  b           . + 4 + (-0x87 << 2)
    ctx->pc = 0x33B010u;
    {
        const bool branch_taken_0x33b010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B010u;
        // 0x33b014: 0xa2820006  sb          $v0, 0x6($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 6), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b010) {
            ctx->pc = 0x33ADF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33adf8;
        }
    }
    ctx->pc = 0x33B018u;
label_33b018:
    // 0x33b018: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x33b018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x33b01c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x33b01cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x33b020: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x33b020u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x33b024: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x33b024u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x33b028: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x33b028u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x33b02c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x33b02cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x33b030: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33b030u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x33b034: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33b034u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33b038: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33b038u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33b03c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33b03cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33b040: 0x3e00008  jr          $ra
    ctx->pc = 0x33B040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33B044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B040u;
        // 0x33b044: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33B040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33B048u;
    // 0x33b048: 0x0  nop
    ctx->pc = 0x33b048u;
    // NOP
    // 0x33b04c: 0x0  nop
    ctx->pc = 0x33b04cu;
    // NOP
    // 0x33b050: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x33b050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x33b054: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x33b054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x33b058: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x33b058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x33b05c: 0x27a60078  addiu       $a2, $sp, 0x78
    ctx->pc = 0x33b05cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x33b060: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x33b060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x33b064: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33b064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x33b068: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x33b068u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b06c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33b06cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x33b070: 0x27b30060  addiu       $s3, $sp, 0x60
    ctx->pc = 0x33b070u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x33b074: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33b074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x33b078: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x33b078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b07c: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x33B07Cu;
    SET_GPR_U32(ctx, 31, 0x33B084u);
    ctx->pc = 0x33B080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B07Cu;
    // 0x33b080: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x33B07Cu, 0x33B084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B084u;
label_33b084:
    // 0x33b084: 0x92850030  lbu         $a1, 0x30($s4)
    ctx->pc = 0x33b084u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x33b088: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x33B088u;
    SET_GPR_U32(ctx, 31, 0x33B090u);
    ctx->pc = 0x33B08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B088u;
    // 0x33b08c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x33B088u, 0x33B090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B090u;
label_33b090:
    // 0x33b090: 0x8e900044  lw          $s0, 0x44($s4)
    ctx->pc = 0x33b090u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
    // 0x33b094: 0x27a4007f  addiu       $a0, $sp, 0x7F
    ctx->pc = 0x33b094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 127));
    // 0x33b098: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x33b098u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x33b09c: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x33B09Cu;
    SET_GPR_U32(ctx, 31, 0x33B0A4u);
    ctx->pc = 0x33B0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B09Cu;
    // 0x33b0a0: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x33B09Cu, 0x33B0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B0A4u;
label_33b0a4:
    // 0x33b0a4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x33b0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x33b0a8: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x33B0A8u;
    SET_GPR_U32(ctx, 31, 0x33B0B0u);
    ctx->pc = 0x33B0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B0A8u;
    // 0x33b0ac: 0x90441819  lbu         $a0, 0x1819($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6169)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x33B0A8u, 0x33B0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B0B0u;
label_33b0b0:
    // 0x33b0b0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x33b0b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b0b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33b0b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b0b8: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x33B0B8u;
    SET_GPR_U32(ctx, 31, 0x33B0C0u);
    ctx->pc = 0x33B0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B0B8u;
    // 0x33b0bc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x33B0B8u, 0x33B0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B0C0u;
label_33b0c0:
    // 0x33b0c0: 0x2851000d  slti        $s1, $v0, 0xD
    ctx->pc = 0x33b0c0u;
    SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x33b0c4: 0x93a2007f  lbu         $v0, 0x7F($sp)
    ctx->pc = 0x33b0c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 127)));
    // 0x33b0c8: 0x2428026  xor         $s0, $s2, $v0
    ctx->pc = 0x33b0c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 2));
    // 0x33b0cc: 0x2e100001  sltiu       $s0, $s0, 0x1
    ctx->pc = 0x33b0ccu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x33b0d0: 0x10302b  sltu        $a2, $zero, $s0
    ctx->pc = 0x33b0d0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x33b0d4: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x33B0D4u;
    {
        const bool branch_taken_0x33b0d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x33b0d4) {
            ctx->pc = 0x33B0E8u;
            goto label_33b0e8;
        }
    }
    ctx->pc = 0x33B0DCu;
    // 0x33b0dc: 0x8e820030  lw          $v0, 0x30($s4)
    ctx->pc = 0x33b0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x33b0e0: 0x2423026  xor         $a2, $s2, $v0
    ctx->pc = 0x33b0e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 2));
    // 0x33b0e4: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x33b0e4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_33b0e8:
    // 0x33b0e8: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x33B0E8u;
    {
        const bool branch_taken_0x33b0e8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x33b0e8) {
            ctx->pc = 0x33B0F8u;
            goto label_33b0f8;
        }
    }
    ctx->pc = 0x33B0F0u;
    // 0x33b0f0: 0x11102b  sltu        $v0, $zero, $s1
    ctx->pc = 0x33b0f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x33b0f4: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x33b0f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_33b0f8:
    // 0x33b0f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x33b0f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b0fc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B0FCu;
    SET_GPR_U32(ctx, 31, 0x33B104u);
    ctx->pc = 0x33B100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B0FCu;
    // 0x33b100: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B0FCu, 0x33B104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B104u;
label_33b104:
    // 0x33b104: 0x10302b  sltu        $a2, $zero, $s0
    ctx->pc = 0x33b104u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x33b108: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x33B108u;
    {
        const bool branch_taken_0x33b108 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x33b108) {
            ctx->pc = 0x33B11Cu;
            goto label_33b11c;
        }
    }
    ctx->pc = 0x33B110u;
    // 0x33b110: 0x8e820030  lw          $v0, 0x30($s4)
    ctx->pc = 0x33b110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x33b114: 0x2423026  xor         $a2, $s2, $v0
    ctx->pc = 0x33b114u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 2));
    // 0x33b118: 0x6302b  sltu        $a2, $zero, $a2
    ctx->pc = 0x33b118u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_33b11c:
    // 0x33b11c: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x33B11Cu;
    {
        const bool branch_taken_0x33b11c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x33b11c) {
            ctx->pc = 0x33B128u;
            goto label_33b128;
        }
    }
    ctx->pc = 0x33B124u;
    // 0x33b124: 0x11302b  sltu        $a2, $zero, $s1
    ctx->pc = 0x33b124u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_33b128:
    // 0x33b128: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x33b128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b12c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B12Cu;
    SET_GPR_U32(ctx, 31, 0x33B134u);
    ctx->pc = 0x33B130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B12Cu;
    // 0x33b130: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B12Cu, 0x33B134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B134u;
label_33b134:
    // 0x33b134: 0xc0c6424  jal         func_319090
    ctx->pc = 0x33B134u;
    SET_GPR_U32(ctx, 31, 0x33B13Cu);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x33B134u, 0x33B13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B13Cu;
label_33b13c:
    // 0x33b13c: 0xac521020  sw          $s2, 0x1020($v0)
    ctx->pc = 0x33b13cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4128), GPR_U32(ctx, 18));
    // 0x33b140: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x33b140u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b144: 0x2404009b  addiu       $a0, $zero, 0x9B
    ctx->pc = 0x33b144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
    // 0x33b148: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x33B148u;
    SET_GPR_U32(ctx, 31, 0x33B150u);
    ctx->pc = 0x33B14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B148u;
    // 0x33b14c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x33B148u, 0x33B150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B150u;
label_33b150:
    // 0x33b150: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x33b150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x33b154: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33b154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33b158: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x33b158u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x33b15c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33b15cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x33b160: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33b160u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33b164: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33b164u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33b168: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33b168u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33b16c: 0x3e00008  jr          $ra
    ctx->pc = 0x33B16Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33B170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B16Cu;
        // 0x33b170: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33B16Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33B174u;
    // 0x33b174: 0x0  nop
    ctx->pc = 0x33b174u;
    // NOP
    // 0x33b178: 0x0  nop
    ctx->pc = 0x33b178u;
    // NOP
    // 0x33b17c: 0x0  nop
    ctx->pc = 0x33b17cu;
    // NOP
    // 0x33b180: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x33b180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x33b184: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x33b184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x33b188: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x33b188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x33b18c: 0x27a6009c  addiu       $a2, $sp, 0x9C
    ctx->pc = 0x33b18cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x33b190: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x33b190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x33b194: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x33b194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x33b198: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x33b198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x33b19c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x33b19cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b1a0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33b1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x33b1a4: 0x27b40080  addiu       $s4, $sp, 0x80
    ctx->pc = 0x33b1a4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x33b1a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33b1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x33b1ac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33b1acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b1b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33b1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x33b1b4: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x33B1B4u;
    SET_GPR_U32(ctx, 31, 0x33B1BCu);
    ctx->pc = 0x33B1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B1B4u;
    // 0x33b1b8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x33B1B4u, 0x33B1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B1BCu;
label_33b1bc:
    // 0x33b1bc: 0x92a50030  lbu         $a1, 0x30($s5)
    ctx->pc = 0x33b1bcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x33b1c0: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x33B1C0u;
    SET_GPR_U32(ctx, 31, 0x33B1C8u);
    ctx->pc = 0x33B1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B1C0u;
    // 0x33b1c4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x33B1C0u, 0x33B1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B1C8u;
label_33b1c8:
    // 0x33b1c8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x33b1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x33b1cc: 0x90431819  lbu         $v1, 0x1819($v0)
    ctx->pc = 0x33b1ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571819u));
    // 0x33b1d0: 0x8eb60040  lw          $s6, 0x40($s5)
    ctx->pc = 0x33b1d0u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 64)));
    // 0x33b1d4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x33b1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x33b1d8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x33B1D8u;
    {
        const bool branch_taken_0x33b1d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33B1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B1D8u;
        // 0x33b1dc: 0x8eb30044  lw          $s3, 0x44($s5) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b1d8) {
            ctx->pc = 0x33B1F4u;
            goto label_33b1f4;
        }
    }
    ctx->pc = 0x33B1E0u;
    // 0x33b1e0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x33b1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x33b1e4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x33b1e4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x33b1e8: 0x0  nop
    ctx->pc = 0x33b1e8u;
    // NOP
    // 0x33b1ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x33B1ECu;
    {
        const bool branch_taken_0x33b1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B1ECu;
        // 0x33b1f0: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b1ec) {
            ctx->pc = 0x33B1F8u;
            goto label_33b1f8;
        }
    }
    ctx->pc = 0x33B1F4u;
label_33b1f4:
    // 0x33b1f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x33b1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33b1f8:
    // 0x33b1f8: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x33b1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x33b1fc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x33b1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x33b200: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x33b200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x33b204: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x33b204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x33b208: 0x42980  sll         $a1, $a0, 6
    ctx->pc = 0x33b208u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x33b20c: 0x8ea20030  lw          $v0, 0x30($s5)
    ctx->pc = 0x33b20cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x33b210: 0x658021  addu        $s0, $v1, $a1
    ctx->pc = 0x33b210u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x33b214: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33b214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b218: 0x92030012  lbu         $v1, 0x12($s0)
    ctx->pc = 0x33b218u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x33b21c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33b21cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33b220: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x33b220u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x33b224: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B224u;
    SET_GPR_U32(ctx, 31, 0x33B22Cu);
    ctx->pc = 0x33B228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B224u;
    // 0x33b228: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B224u, 0x33B22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B22Cu;
label_33b22c:
    // 0x33b22c: 0x92030012  lbu         $v1, 0x12($s0)
    ctx->pc = 0x33b22cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x33b230: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33b230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b234: 0x8ea20030  lw          $v0, 0x30($s5)
    ctx->pc = 0x33b234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x33b238: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x33b238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x33b23c: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x33b23cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x33b240: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B240u;
    SET_GPR_U32(ctx, 31, 0x33B248u);
    ctx->pc = 0x33B244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B240u;
    // 0x33b244: 0x6302b  sltu        $a2, $zero, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B240u, 0x33B248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B248u;
label_33b248:
    // 0x33b248: 0x92050012  lbu         $a1, 0x12($s0)
    ctx->pc = 0x33b248u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x33b24c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x33b24cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b250: 0x8ea20030  lw          $v0, 0x30($s5)
    ctx->pc = 0x33b250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x33b254: 0x14a20024  bne         $a1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x33B254u;
    {
        const bool branch_taken_0x33b254 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x33B258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B254u;
        // 0x33b258: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b254) {
            ctx->pc = 0x33B2E8u;
            goto label_33b2e8;
        }
    }
    ctx->pc = 0x33B25Cu;
label_33b25c:
    // 0x33b25c: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x33B25Cu;
    {
        const bool branch_taken_0x33b25c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x33b25c) {
            ctx->pc = 0x33B29Cu;
            goto label_33b29c;
        }
    }
    ctx->pc = 0x33B264u;
    // 0x33b264: 0x8ea20030  lw          $v0, 0x30($s5)
    ctx->pc = 0x33b264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x33b268: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x33b268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b26c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x33b26cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x33b270: 0xc0c7438  jal         func_31D0E0
    ctx->pc = 0x33B270u;
    SET_GPR_U32(ctx, 31, 0x33B278u);
    ctx->pc = 0x33B274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B270u;
    // 0x33b274: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D0E0u, 0x33B270u, 0x33B278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B278u;
label_33b278:
    // 0x33b278: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x33b278u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b27c: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x33b27cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x33b280: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x33b280u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x33b284: 0xc0c9160  jal         func_324580
    ctx->pc = 0x33B284u;
    SET_GPR_U32(ctx, 31, 0x33B28Cu);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x33B284u, 0x33B28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B28Cu;
label_33b28c:
    // 0x33b28c: 0x222082a  slt         $at, $s1, $v0
    ctx->pc = 0x33b28cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x33b290: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x33B290u;
    {
        const bool branch_taken_0x33b290 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x33b290) {
            ctx->pc = 0x33B29Cu;
            goto label_33b29c;
        }
    }
    ctx->pc = 0x33B298u;
    // 0x33b298: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x33b298u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33b29c:
    // 0x33b29c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x33b29cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b2a0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33b2a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b2a4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B2A4u;
    SET_GPR_U32(ctx, 31, 0x33B2ACu);
    ctx->pc = 0x33B2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B2A4u;
    // 0x33b2a8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B2A4u, 0x33B2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B2ACu;
label_33b2ac:
    // 0x33b2ac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33b2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b2b0: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x33B2B0u;
    SET_GPR_U32(ctx, 31, 0x33B2B8u);
    ctx->pc = 0x33B2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B2B0u;
    // 0x33b2b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x33B2B0u, 0x33B2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B2B8u;
label_33b2b8:
    // 0x33b2b8: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x33B2B8u;
    {
        const bool branch_taken_0x33b2b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33b2b8) {
            ctx->pc = 0x33B2BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33B2B8u;
            // 0x33b2bc: 0x92100012  lbu         $s0, 0x12($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33B2C4u;
            goto label_33b2c4;
        }
    }
    ctx->pc = 0x33B2C0u;
    // 0x33b2c0: 0x8eb00030  lw          $s0, 0x30($s5)
    ctx->pc = 0x33b2c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_33b2c4:
    // 0x33b2c4: 0xc0c6424  jal         func_319090
    ctx->pc = 0x33B2C4u;
    SET_GPR_U32(ctx, 31, 0x33B2CCu);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x33B2C4u, 0x33B2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B2CCu;
label_33b2cc:
    // 0x33b2cc: 0xac501008  sw          $s0, 0x1008($v0)
    ctx->pc = 0x33b2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4104), GPR_U32(ctx, 16));
    // 0x33b2d0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x33b2d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b2d4: 0x24040053  addiu       $a0, $zero, 0x53
    ctx->pc = 0x33b2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x33b2d8: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x33B2D8u;
    SET_GPR_U32(ctx, 31, 0x33B2E0u);
    ctx->pc = 0x33B2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B2D8u;
    // 0x33b2dc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x33B2D8u, 0x33B2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B2E0u;
label_33b2e0:
    // 0x33b2e0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x33B2E0u;
    {
        const bool branch_taken_0x33b2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B2E0u;
        // 0x33b2e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b2e0) {
            ctx->pc = 0x33B304u;
            goto label_33b304;
        }
    }
    ctx->pc = 0x33B2E8u;
label_33b2e8:
    // 0x33b2e8: 0xc0c5ce4  jal         func_317390
    ctx->pc = 0x33B2E8u;
    SET_GPR_U32(ctx, 31, 0x33B2F0u);
    ctx->pc = 0x33B2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B2E8u;
    // 0x33b2ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317390u, 0x33B2E8u, 0x33B2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B2F0u;
label_33b2f0:
    // 0x33b2f0: 0x2841000d  slti        $at, $v0, 0xD
    ctx->pc = 0x33b2f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x33b2f4: 0x1020ffd9  beqz        $at, . + 4 + (-0x27 << 2)
    ctx->pc = 0x33B2F4u;
    {
        const bool branch_taken_0x33b2f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x33b2f4) {
            ctx->pc = 0x33B25Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33b25c;
        }
    }
    ctx->pc = 0x33B2FCu;
    // 0x33b2fc: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x33B2FCu;
    {
        const bool branch_taken_0x33b2fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B2FCu;
        // 0x33b300: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b2fc) {
            ctx->pc = 0x33B25Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33b25c;
        }
    }
    ctx->pc = 0x33B304u;
label_33b304:
    // 0x33b304: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x33b304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x33b308: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x33b308u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x33b30c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x33b30cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x33b310: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x33b310u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x33b314: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33b314u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x33b318: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33b318u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33b31c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33b31cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33b320: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33b320u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33b324: 0x3e00008  jr          $ra
    ctx->pc = 0x33B324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33B328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B324u;
        // 0x33b328: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33B324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33B32Cu;
    // 0x33b32c: 0x0  nop
    ctx->pc = 0x33b32cu;
    // NOP
    // 0x33b330: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x33b330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x33b334: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x33b334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x33b338: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33b338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x33b33c: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x33b33cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x33b340: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33b340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x33b344: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33b344u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b348: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x33B348u;
    SET_GPR_U32(ctx, 31, 0x33B350u);
    ctx->pc = 0x33B34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B348u;
    // 0x33b34c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x33B348u, 0x33B350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B350u;
label_33b350:
    // 0x33b350: 0x92050030  lbu         $a1, 0x30($s0)
    ctx->pc = 0x33b350u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x33b354: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x33B354u;
    SET_GPR_U32(ctx, 31, 0x33B35Cu);
    ctx->pc = 0x33B358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B354u;
    // 0x33b358: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x33B354u, 0x33B35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B35Cu;
label_33b35c:
    // 0x33b35c: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b35cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b360: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x33b360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x33b364: 0x90426ee1  lbu         $v0, 0x6EE1($v0)
    ctx->pc = 0x33b364u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EE1u));
    // 0x33b368: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33b368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33b36c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x33b36cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x33b370: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B370u;
    SET_GPR_U32(ctx, 31, 0x33B378u);
    ctx->pc = 0x33B374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B370u;
    // 0x33b374: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B370u, 0x33B378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B378u;
label_33b378:
    // 0x33b378: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b37c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x33b37cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x33b380: 0x90426ee2  lbu         $v0, 0x6EE2($v0)
    ctx->pc = 0x33b380u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EE2u));
    // 0x33b384: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x33b384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x33b388: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B388u;
    SET_GPR_U32(ctx, 31, 0x33B390u);
    ctx->pc = 0x33B38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B388u;
    // 0x33b38c: 0x30460001  andi        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B388u, 0x33B390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B390u;
label_33b390:
    // 0x33b390: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b394: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x33b394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x33b398: 0x90426ee2  lbu         $v0, 0x6EE2($v0)
    ctx->pc = 0x33b398u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EE2u));
    // 0x33b39c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x33b39cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x33b3a0: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x33b3a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x33b3a4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B3A4u;
    SET_GPR_U32(ctx, 31, 0x33B3ACu);
    ctx->pc = 0x33B3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B3A4u;
    // 0x33b3a8: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B3A4u, 0x33B3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B3ACu;
label_33b3ac:
    // 0x33b3ac: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b3acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b3b0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x33b3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x33b3b4: 0x90426ee2  lbu         $v0, 0x6EE2($v0)
    ctx->pc = 0x33b3b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EE2u));
    // 0x33b3b8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x33b3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x33b3bc: 0x2177c  dsll32      $v0, $v0, 29
    ctx->pc = 0x33b3bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 29));
    // 0x33b3c0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B3C0u;
    SET_GPR_U32(ctx, 31, 0x33B3C8u);
    ctx->pc = 0x33B3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B3C0u;
    // 0x33b3c4: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B3C0u, 0x33B3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B3C8u;
label_33b3c8:
    // 0x33b3c8: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b3cc: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x33b3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x33b3d0: 0x90426ee2  lbu         $v0, 0x6EE2($v0)
    ctx->pc = 0x33b3d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EE2u));
    // 0x33b3d4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x33b3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x33b3d8: 0x2173c  dsll32      $v0, $v0, 28
    ctx->pc = 0x33b3d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 28));
    // 0x33b3dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B3DCu;
    SET_GPR_U32(ctx, 31, 0x33B3E4u);
    ctx->pc = 0x33B3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B3DCu;
    // 0x33b3e0: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B3DCu, 0x33B3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B3E4u;
label_33b3e4:
    // 0x33b3e4: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b3e8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x33b3e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x33b3ec: 0x90426ee2  lbu         $v0, 0x6EE2($v0)
    ctx->pc = 0x33b3ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EE2u));
    // 0x33b3f0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x33b3f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x33b3f4: 0x216fc  dsll32      $v0, $v0, 27
    ctx->pc = 0x33b3f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 27));
    // 0x33b3f8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B3F8u;
    SET_GPR_U32(ctx, 31, 0x33B400u);
    ctx->pc = 0x33B3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B3F8u;
    // 0x33b3fc: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B3F8u, 0x33B400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B400u;
label_33b400:
    // 0x33b400: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b400u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b404: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x33b404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x33b408: 0x90426ee2  lbu         $v0, 0x6EE2($v0)
    ctx->pc = 0x33b408u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EE2u));
    // 0x33b40c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x33b40cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x33b410: 0x216bc  dsll32      $v0, $v0, 26
    ctx->pc = 0x33b410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 26));
    // 0x33b414: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B414u;
    SET_GPR_U32(ctx, 31, 0x33B41Cu);
    ctx->pc = 0x33B418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B414u;
    // 0x33b418: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B414u, 0x33B41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B41Cu;
label_33b41c:
    // 0x33b41c: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b41cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b420: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x33b420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x33b424: 0x90426ee2  lbu         $v0, 0x6EE2($v0)
    ctx->pc = 0x33b424u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EE2u));
    // 0x33b428: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x33b428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x33b42c: 0x2167c  dsll32      $v0, $v0, 25
    ctx->pc = 0x33b42cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 25));
    // 0x33b430: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B430u;
    SET_GPR_U32(ctx, 31, 0x33B438u);
    ctx->pc = 0x33B434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B430u;
    // 0x33b434: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B430u, 0x33B438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B438u;
label_33b438:
    // 0x33b438: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b43c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x33b43cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x33b440: 0x90426ee2  lbu         $v0, 0x6EE2($v0)
    ctx->pc = 0x33b440u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EE2u));
    // 0x33b444: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x33b444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x33b448: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x33b448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x33b44c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B44Cu;
    SET_GPR_U32(ctx, 31, 0x33B454u);
    ctx->pc = 0x33B450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B44Cu;
    // 0x33b450: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B44Cu, 0x33B454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B454u;
label_33b454:
    // 0x33b454: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b458: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x33b458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x33b45c: 0x90426ee3  lbu         $v0, 0x6EE3($v0)
    ctx->pc = 0x33b45cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EE3u));
    // 0x33b460: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x33b460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x33b464: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B464u;
    SET_GPR_U32(ctx, 31, 0x33B46Cu);
    ctx->pc = 0x33B468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B464u;
    // 0x33b468: 0x30460001  andi        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B464u, 0x33B46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B46Cu;
label_33b46c:
    // 0x33b46c: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b46cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b470: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x33b470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x33b474: 0x90426ee3  lbu         $v0, 0x6EE3($v0)
    ctx->pc = 0x33b474u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EE3u));
    // 0x33b478: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x33b478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x33b47c: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x33b47cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x33b480: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B480u;
    SET_GPR_U32(ctx, 31, 0x33B488u);
    ctx->pc = 0x33B484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B480u;
    // 0x33b484: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B480u, 0x33B488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B488u;
label_33b488:
    // 0x33b488: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b48c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x33b48cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x33b490: 0x90426ee3  lbu         $v0, 0x6EE3($v0)
    ctx->pc = 0x33b490u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EE3u));
    // 0x33b494: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x33b494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x33b498: 0x2177c  dsll32      $v0, $v0, 29
    ctx->pc = 0x33b498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 29));
    // 0x33b49c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B49Cu;
    SET_GPR_U32(ctx, 31, 0x33B4A4u);
    ctx->pc = 0x33B4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B49Cu;
    // 0x33b4a0: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B49Cu, 0x33B4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B4A4u;
label_33b4a4:
    // 0x33b4a4: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b4a8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x33b4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x33b4ac: 0x90426ee3  lbu         $v0, 0x6EE3($v0)
    ctx->pc = 0x33b4acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EE3u));
    // 0x33b4b0: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x33b4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x33b4b4: 0x2173c  dsll32      $v0, $v0, 28
    ctx->pc = 0x33b4b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 28));
    // 0x33b4b8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B4B8u;
    SET_GPR_U32(ctx, 31, 0x33B4C0u);
    ctx->pc = 0x33B4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B4B8u;
    // 0x33b4bc: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B4B8u, 0x33B4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B4C0u;
label_33b4c0:
    // 0x33b4c0: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b4c4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x33b4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x33b4c8: 0x90426ee3  lbu         $v0, 0x6EE3($v0)
    ctx->pc = 0x33b4c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EE3u));
    // 0x33b4cc: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x33b4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x33b4d0: 0x216fc  dsll32      $v0, $v0, 27
    ctx->pc = 0x33b4d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 27));
    // 0x33b4d4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B4D4u;
    SET_GPR_U32(ctx, 31, 0x33B4DCu);
    ctx->pc = 0x33B4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B4D4u;
    // 0x33b4d8: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B4D4u, 0x33B4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B4DCu;
label_33b4dc:
    // 0x33b4dc: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b4e0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x33b4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x33b4e4: 0x90426ee3  lbu         $v0, 0x6EE3($v0)
    ctx->pc = 0x33b4e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EE3u));
    // 0x33b4e8: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x33b4e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x33b4ec: 0x216bc  dsll32      $v0, $v0, 26
    ctx->pc = 0x33b4ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 26));
    // 0x33b4f0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B4F0u;
    SET_GPR_U32(ctx, 31, 0x33B4F8u);
    ctx->pc = 0x33B4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B4F0u;
    // 0x33b4f4: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B4F0u, 0x33B4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B4F8u;
label_33b4f8:
    // 0x33b4f8: 0x24040052  addiu       $a0, $zero, 0x52
    ctx->pc = 0x33b4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x33b4fc: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x33b4fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x33b500: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x33B500u;
    SET_GPR_U32(ctx, 31, 0x33B508u);
    ctx->pc = 0x33B504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B500u;
    // 0x33b504: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x33B500u, 0x33B508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B508u;
label_33b508:
    // 0x33b508: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33b508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33b50c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33b50cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33b510: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33b510u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33b514: 0x3e00008  jr          $ra
    ctx->pc = 0x33B514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33B518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B514u;
        // 0x33b518: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33B514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33B51Cu;
    // 0x33b51c: 0x0  nop
    ctx->pc = 0x33b51cu;
    // NOP
    // 0x33b520: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x33b520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x33b524: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x33b524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x33b528: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x33b528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x33b52c: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x33b52cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x33b530: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33b530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x33b534: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33b534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x33b538: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33b538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x33b53c: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x33b53cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x33b540: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33b540u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b544: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x33B544u;
    SET_GPR_U32(ctx, 31, 0x33B54Cu);
    ctx->pc = 0x33B548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B544u;
    // 0x33b548: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x33B544u, 0x33B54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B54Cu;
label_33b54c:
    // 0x33b54c: 0x92050030  lbu         $a1, 0x30($s0)
    ctx->pc = 0x33b54cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x33b550: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x33B550u;
    SET_GPR_U32(ctx, 31, 0x33B558u);
    ctx->pc = 0x33B554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B550u;
    // 0x33b554: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x33B550u, 0x33B558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B558u;
label_33b558:
    // 0x33b558: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b55c: 0x3c10005f  lui         $s0, 0x5F
    ctx->pc = 0x33b55cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)95 << 16));
    // 0x33b560: 0x90426ede  lbu         $v0, 0x6EDE($v0)
    ctx->pc = 0x33b560u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EDEu));
    // 0x33b564: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33b564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b568: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33b568u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b56c: 0x26106ed8  addiu       $s0, $s0, 0x6ED8
    ctx->pc = 0x33b56cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 28376));
    // 0x33b570: 0x2173c  dsll32      $v0, $v0, 28
    ctx->pc = 0x33b570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 28));
    // 0x33b574: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B574u;
    SET_GPR_U32(ctx, 31, 0x33B57Cu);
    ctx->pc = 0x33B578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B574u;
    // 0x33b578: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B574u, 0x33B57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B57Cu;
label_33b57c:
    // 0x33b57c: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b57cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b580: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33b580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b584: 0x90426ede  lbu         $v0, 0x6EDE($v0)
    ctx->pc = 0x33b584u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EDEu));
    // 0x33b588: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33b588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33b58c: 0x216fc  dsll32      $v0, $v0, 27
    ctx->pc = 0x33b58cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 27));
    // 0x33b590: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B590u;
    SET_GPR_U32(ctx, 31, 0x33B598u);
    ctx->pc = 0x33B594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B590u;
    // 0x33b594: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B590u, 0x33B598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B598u;
label_33b598:
    // 0x33b598: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b598u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b59c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33b59cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b5a0: 0x90426ede  lbu         $v0, 0x6EDE($v0)
    ctx->pc = 0x33b5a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EDEu));
    // 0x33b5a4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x33b5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x33b5a8: 0x216bc  dsll32      $v0, $v0, 26
    ctx->pc = 0x33b5a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 26));
    // 0x33b5ac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B5ACu;
    SET_GPR_U32(ctx, 31, 0x33B5B4u);
    ctx->pc = 0x33B5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B5ACu;
    // 0x33b5b0: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B5ACu, 0x33B5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B5B4u;
label_33b5b4:
    // 0x33b5b4: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b5b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33b5b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b5bc: 0x90426ede  lbu         $v0, 0x6EDE($v0)
    ctx->pc = 0x33b5bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EDEu));
    // 0x33b5c0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x33b5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x33b5c4: 0x2167c  dsll32      $v0, $v0, 25
    ctx->pc = 0x33b5c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 25));
    // 0x33b5c8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B5C8u;
    SET_GPR_U32(ctx, 31, 0x33B5D0u);
    ctx->pc = 0x33B5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B5C8u;
    // 0x33b5cc: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B5C8u, 0x33B5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B5D0u;
label_33b5d0:
    // 0x33b5d0: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b5d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33b5d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b5d8: 0x90426ede  lbu         $v0, 0x6EDE($v0)
    ctx->pc = 0x33b5d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EDEu));
    // 0x33b5dc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x33b5dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x33b5e0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x33b5e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x33b5e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B5E4u;
    SET_GPR_U32(ctx, 31, 0x33B5ECu);
    ctx->pc = 0x33B5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B5E4u;
    // 0x33b5e8: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B5E4u, 0x33B5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B5ECu;
label_33b5ec:
    // 0x33b5ec: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b5f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33b5f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b5f4: 0x90426edf  lbu         $v0, 0x6EDF($v0)
    ctx->pc = 0x33b5f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EDFu));
    // 0x33b5f8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x33b5f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x33b5fc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B5FCu;
    SET_GPR_U32(ctx, 31, 0x33B604u);
    ctx->pc = 0x33B600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B5FCu;
    // 0x33b600: 0x30460001  andi        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B5FCu, 0x33B604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B604u;
label_33b604:
    // 0x33b604: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b608: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33b608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b60c: 0x90426edf  lbu         $v0, 0x6EDF($v0)
    ctx->pc = 0x33b60cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EDFu));
    // 0x33b610: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x33b610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x33b614: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x33b614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x33b618: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B618u;
    SET_GPR_U32(ctx, 31, 0x33B620u);
    ctx->pc = 0x33B61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B618u;
    // 0x33b61c: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B618u, 0x33B620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B620u;
label_33b620:
    // 0x33b620: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b624: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33b624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b628: 0x90426edf  lbu         $v0, 0x6EDF($v0)
    ctx->pc = 0x33b628u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EDFu));
    // 0x33b62c: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x33b62cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x33b630: 0x2177c  dsll32      $v0, $v0, 29
    ctx->pc = 0x33b630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 29));
    // 0x33b634: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B634u;
    SET_GPR_U32(ctx, 31, 0x33B63Cu);
    ctx->pc = 0x33B638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B634u;
    // 0x33b638: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B634u, 0x33B63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B63Cu;
label_33b63c:
    // 0x33b63c: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b63cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b640: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33b640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b644: 0x90426edf  lbu         $v0, 0x6EDF($v0)
    ctx->pc = 0x33b644u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EDFu));
    // 0x33b648: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x33b648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x33b64c: 0x2173c  dsll32      $v0, $v0, 28
    ctx->pc = 0x33b64cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 28));
    // 0x33b650: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B650u;
    SET_GPR_U32(ctx, 31, 0x33B658u);
    ctx->pc = 0x33B654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B650u;
    // 0x33b654: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B650u, 0x33B658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B658u;
label_33b658:
    // 0x33b658: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b65c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33b65cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b660: 0x90426edf  lbu         $v0, 0x6EDF($v0)
    ctx->pc = 0x33b660u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EDFu));
    // 0x33b664: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x33b664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x33b668: 0x216fc  dsll32      $v0, $v0, 27
    ctx->pc = 0x33b668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 27));
    // 0x33b66c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B66Cu;
    SET_GPR_U32(ctx, 31, 0x33B674u);
    ctx->pc = 0x33B670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B66Cu;
    // 0x33b670: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B66Cu, 0x33B674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B674u;
label_33b674:
    // 0x33b674: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b678: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33b678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b67c: 0x90426edf  lbu         $v0, 0x6EDF($v0)
    ctx->pc = 0x33b67cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EDFu));
    // 0x33b680: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x33b680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x33b684: 0x216bc  dsll32      $v0, $v0, 26
    ctx->pc = 0x33b684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 26));
    // 0x33b688: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B688u;
    SET_GPR_U32(ctx, 31, 0x33B690u);
    ctx->pc = 0x33B68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B688u;
    // 0x33b68c: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B688u, 0x33B690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B690u;
label_33b690:
    // 0x33b690: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b690u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b694: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33b694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b698: 0x90426edf  lbu         $v0, 0x6EDF($v0)
    ctx->pc = 0x33b698u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EDFu));
    // 0x33b69c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x33b69cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x33b6a0: 0x2167c  dsll32      $v0, $v0, 25
    ctx->pc = 0x33b6a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 25));
    // 0x33b6a4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B6A4u;
    SET_GPR_U32(ctx, 31, 0x33B6ACu);
    ctx->pc = 0x33B6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B6A4u;
    // 0x33b6a8: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B6A4u, 0x33B6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B6ACu;
label_33b6ac:
    // 0x33b6ac: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b6acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b6b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33b6b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b6b4: 0x90426edf  lbu         $v0, 0x6EDF($v0)
    ctx->pc = 0x33b6b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EDFu));
    // 0x33b6b8: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x33b6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x33b6bc: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x33b6bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x33b6c0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B6C0u;
    SET_GPR_U32(ctx, 31, 0x33B6C8u);
    ctx->pc = 0x33B6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B6C0u;
    // 0x33b6c4: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B6C0u, 0x33B6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B6C8u;
label_33b6c8:
    // 0x33b6c8: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b6cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33b6ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b6d0: 0x90426edf  lbu         $v0, 0x6EDF($v0)
    ctx->pc = 0x33b6d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EDFu));
    // 0x33b6d4: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x33b6d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x33b6d8: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x33b6d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x33b6dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B6DCu;
    SET_GPR_U32(ctx, 31, 0x33B6E4u);
    ctx->pc = 0x33B6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B6DCu;
    // 0x33b6e0: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B6DCu, 0x33B6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B6E4u;
label_33b6e4:
    // 0x33b6e4: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b6e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33b6e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b6ec: 0x90426ee0  lbu         $v0, 0x6EE0($v0)
    ctx->pc = 0x33b6ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EE0u));
    // 0x33b6f0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x33b6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x33b6f4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B6F4u;
    SET_GPR_U32(ctx, 31, 0x33B6FCu);
    ctx->pc = 0x33B6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B6F4u;
    // 0x33b6f8: 0x30460001  andi        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B6F4u, 0x33B6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B6FCu;
label_33b6fc:
    // 0x33b6fc: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b700: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33b700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b704: 0x90426ee0  lbu         $v0, 0x6EE0($v0)
    ctx->pc = 0x33b704u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EE0u));
    // 0x33b708: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x33b708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x33b70c: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x33b70cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x33b710: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B710u;
    SET_GPR_U32(ctx, 31, 0x33B718u);
    ctx->pc = 0x33B714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B710u;
    // 0x33b714: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B710u, 0x33B718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B718u;
label_33b718:
    // 0x33b718: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b71c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33b71cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b720: 0x90426ee0  lbu         $v0, 0x6EE0($v0)
    ctx->pc = 0x33b720u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EE0u));
    // 0x33b724: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x33b724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x33b728: 0x2177c  dsll32      $v0, $v0, 29
    ctx->pc = 0x33b728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 29));
    // 0x33b72c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B72Cu;
    SET_GPR_U32(ctx, 31, 0x33B734u);
    ctx->pc = 0x33B730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B72Cu;
    // 0x33b730: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B72Cu, 0x33B734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B734u;
label_33b734:
    // 0x33b734: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b738: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33b738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b73c: 0x90426ee0  lbu         $v0, 0x6EE0($v0)
    ctx->pc = 0x33b73cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EE0u));
    // 0x33b740: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x33b740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x33b744: 0x2173c  dsll32      $v0, $v0, 28
    ctx->pc = 0x33b744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 28));
    // 0x33b748: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B748u;
    SET_GPR_U32(ctx, 31, 0x33B750u);
    ctx->pc = 0x33B74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B748u;
    // 0x33b74c: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B748u, 0x33B750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B750u;
label_33b750:
    // 0x33b750: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b754: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33b754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b758: 0x90426ee0  lbu         $v0, 0x6EE0($v0)
    ctx->pc = 0x33b758u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EE0u));
    // 0x33b75c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x33b75cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x33b760: 0x216fc  dsll32      $v0, $v0, 27
    ctx->pc = 0x33b760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 27));
    // 0x33b764: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B764u;
    SET_GPR_U32(ctx, 31, 0x33B76Cu);
    ctx->pc = 0x33B768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B764u;
    // 0x33b768: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B764u, 0x33B76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B76Cu;
label_33b76c:
    // 0x33b76c: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b76cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b770: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33b770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b774: 0x90426ee0  lbu         $v0, 0x6EE0($v0)
    ctx->pc = 0x33b774u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EE0u));
    // 0x33b778: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x33b778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x33b77c: 0x216bc  dsll32      $v0, $v0, 26
    ctx->pc = 0x33b77cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 26));
    // 0x33b780: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B780u;
    SET_GPR_U32(ctx, 31, 0x33B788u);
    ctx->pc = 0x33B784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B780u;
    // 0x33b784: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B780u, 0x33B788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B788u;
label_33b788:
    // 0x33b788: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x33b788u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
    // 0x33b78c: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b78cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b790: 0x90636ee0  lbu         $v1, 0x6EE0($v1)
    ctx->pc = 0x33b790u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5F6EE0u));
    // 0x33b794: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33b794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b798: 0x90426ee1  lbu         $v0, 0x6EE1($v0)
    ctx->pc = 0x33b798u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EE1u));
    // 0x33b79c: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x33b79cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x33b7a0: 0x3367c  dsll32      $a2, $v1, 25
    ctx->pc = 0x33b7a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 25));
    // 0x33b7a4: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x33b7a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x33b7a8: 0x637fe  dsrl32      $a2, $a2, 31
    ctx->pc = 0x33b7a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 31));
    // 0x33b7ac: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x33b7acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x33b7b0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x33b7b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x33b7b4: 0xc31825  or          $v1, $a2, $v1
    ctx->pc = 0x33b7b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x33b7b8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B7B8u;
    SET_GPR_U32(ctx, 31, 0x33B7C0u);
    ctx->pc = 0x33B7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B7B8u;
    // 0x33b7bc: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B7B8u, 0x33B7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B7C0u;
label_33b7c0:
    // 0x33b7c0: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b7c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33b7c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b7c8: 0x90426ee0  lbu         $v0, 0x6EE0($v0)
    ctx->pc = 0x33b7c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EE0u));
    // 0x33b7cc: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x33b7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x33b7d0: 0x2167c  dsll32      $v0, $v0, 25
    ctx->pc = 0x33b7d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 25));
    // 0x33b7d4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B7D4u;
    SET_GPR_U32(ctx, 31, 0x33B7DCu);
    ctx->pc = 0x33B7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B7D4u;
    // 0x33b7d8: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B7D4u, 0x33B7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B7DCu;
label_33b7dc:
    // 0x33b7dc: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b7e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33b7e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b7e4: 0x90426ee0  lbu         $v0, 0x6EE0($v0)
    ctx->pc = 0x33b7e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EE0u));
    // 0x33b7e8: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x33b7e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x33b7ec: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x33b7ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x33b7f0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B7F0u;
    SET_GPR_U32(ctx, 31, 0x33B7F8u);
    ctx->pc = 0x33B7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B7F0u;
    // 0x33b7f4: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B7F0u, 0x33B7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B7F8u;
label_33b7f8:
    // 0x33b7f8: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b7fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33b7fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b800: 0x90426ee1  lbu         $v0, 0x6EE1($v0)
    ctx->pc = 0x33b800u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EE1u));
    // 0x33b804: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x33b804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x33b808: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B808u;
    SET_GPR_U32(ctx, 31, 0x33B810u);
    ctx->pc = 0x33B80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B808u;
    // 0x33b80c: 0x30460001  andi        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B808u, 0x33B810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B810u;
label_33b810:
    // 0x33b810: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b814: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33b814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b818: 0x90426ee1  lbu         $v0, 0x6EE1($v0)
    ctx->pc = 0x33b818u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EE1u));
    // 0x33b81c: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x33b81cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x33b820: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x33b820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x33b824: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B824u;
    SET_GPR_U32(ctx, 31, 0x33B82Cu);
    ctx->pc = 0x33B828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B824u;
    // 0x33b828: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B824u, 0x33B82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B82Cu;
label_33b82c:
    // 0x33b82c: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b82cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b830: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33b830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b834: 0x90426ee1  lbu         $v0, 0x6EE1($v0)
    ctx->pc = 0x33b834u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EE1u));
    // 0x33b838: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x33b838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x33b83c: 0x2177c  dsll32      $v0, $v0, 29
    ctx->pc = 0x33b83cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 29));
    // 0x33b840: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B840u;
    SET_GPR_U32(ctx, 31, 0x33B848u);
    ctx->pc = 0x33B844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B840u;
    // 0x33b844: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B840u, 0x33B848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B848u;
label_33b848:
    // 0x33b848: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b84c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33b84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b850: 0x90426ee1  lbu         $v0, 0x6EE1($v0)
    ctx->pc = 0x33b850u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EE1u));
    // 0x33b854: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x33b854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x33b858: 0x2173c  dsll32      $v0, $v0, 28
    ctx->pc = 0x33b858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 28));
    // 0x33b85c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B85Cu;
    SET_GPR_U32(ctx, 31, 0x33B864u);
    ctx->pc = 0x33B860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B85Cu;
    // 0x33b860: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B85Cu, 0x33B864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B864u;
label_33b864:
    // 0x33b864: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b868: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33b868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b86c: 0x90426ee1  lbu         $v0, 0x6EE1($v0)
    ctx->pc = 0x33b86cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EE1u));
    // 0x33b870: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x33b870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x33b874: 0x216fc  dsll32      $v0, $v0, 27
    ctx->pc = 0x33b874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 27));
    // 0x33b878: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B878u;
    SET_GPR_U32(ctx, 31, 0x33B880u);
    ctx->pc = 0x33B87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B878u;
    // 0x33b87c: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B878u, 0x33B880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B880u;
label_33b880:
    // 0x33b880: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b884: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33b884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b888: 0x90426ee1  lbu         $v0, 0x6EE1($v0)
    ctx->pc = 0x33b888u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EE1u));
    // 0x33b88c: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x33b88cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x33b890: 0x216bc  dsll32      $v0, $v0, 26
    ctx->pc = 0x33b890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 26));
    // 0x33b894: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B894u;
    SET_GPR_U32(ctx, 31, 0x33B89Cu);
    ctx->pc = 0x33B898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B894u;
    // 0x33b898: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B894u, 0x33B89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B89Cu;
label_33b89c:
    // 0x33b89c: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b89cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b8a0: 0xc0c6424  jal         func_319090
    ctx->pc = 0x33B8A0u;
    SET_GPR_U32(ctx, 31, 0x33B8A8u);
    ctx->pc = 0x33B8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B8A0u;
    // 0x33b8a4: 0x90526edc  lbu         $s2, 0x6EDC($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28380)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x33B8A0u, 0x33B8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B8A8u;
label_33b8a8:
    // 0x33b8a8: 0xa0521000  sb          $s2, 0x1000($v0)
    ctx->pc = 0x33b8a8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4096), (uint8_t)GPR_U32(ctx, 18));
    // 0x33b8ac: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b8acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b8b0: 0x90426ede  lbu         $v0, 0x6EDE($v0)
    ctx->pc = 0x33b8b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EDEu));
    // 0x33b8b4: 0x216fc  dsll32      $v0, $v0, 27
    ctx->pc = 0x33b8b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 27));
    // 0x33b8b8: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x33b8b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x33b8bc: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x33B8BCu;
    {
        const bool branch_taken_0x33b8bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33b8bc) {
            ctx->pc = 0x33B8C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33B8BCu;
            // 0x33b8c0: 0x92040004  lbu         $a0, 0x4($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33B8DCu;
            goto label_33b8dc;
        }
    }
    ctx->pc = 0x33B8C4u;
label_33b8c4:
    // 0x33b8c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x33b8c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b8c8: 0x24040051  addiu       $a0, $zero, 0x51
    ctx->pc = 0x33b8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x33b8cc: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x33B8CCu;
    SET_GPR_U32(ctx, 31, 0x33B8D4u);
    ctx->pc = 0x33B8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B8CCu;
    // 0x33b8d0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x33B8CCu, 0x33B8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B8D4u;
label_33b8d4:
    // 0x33b8d4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x33B8D4u;
    {
        const bool branch_taken_0x33b8d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B8D4u;
        // 0x33b8d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b8d4) {
            ctx->pc = 0x33B924u;
            goto label_33b924;
        }
    }
    ctx->pc = 0x33B8DCu;
label_33b8dc:
    // 0x33b8dc: 0xc0bcc3c  jal         func_2F30F0
    ctx->pc = 0x33B8DCu;
    SET_GPR_U32(ctx, 31, 0x33B8E4u);
    ctx->pc = 0x2F30F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30F0u, 0x33B8DCu, 0x33B8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B8E4u;
label_33b8e4:
    // 0x33b8e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x33b8e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b8e8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x33b8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x33b8ec: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x33b8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33b8f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33b8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33b8f4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x33b8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x33b8f8: 0xc0c6424  jal         func_319090
    ctx->pc = 0x33B8F8u;
    SET_GPR_U32(ctx, 31, 0x33B900u);
    ctx->pc = 0x33B8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B8F8u;
    // 0x33b8fc: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x33B8F8u, 0x33B900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B900u;
label_33b900:
    // 0x33b900: 0xac521034  sw          $s2, 0x1034($v0)
    ctx->pc = 0x33b900u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4148), GPR_U32(ctx, 18));
    // 0x33b904: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x33b904u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x33b908: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x33b908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x33b90c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x33b90cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x33b910: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x33b910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x33b914: 0xc0c6424  jal         func_319090
    ctx->pc = 0x33B914u;
    SET_GPR_U32(ctx, 31, 0x33B91Cu);
    ctx->pc = 0x33B918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B914u;
    // 0x33b918: 0x2450000a  addiu       $s0, $v0, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x33B914u, 0x33B91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B91Cu;
label_33b91c:
    // 0x33b91c: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x33B91Cu;
    {
        const bool branch_taken_0x33b91c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B91Cu;
        // 0x33b920: 0xac501038  sw          $s0, 0x1038($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4152), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b91c) {
            ctx->pc = 0x33B8C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33b8c4;
        }
    }
    ctx->pc = 0x33B924u;
label_33b924:
    // 0x33b924: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x33b924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x33b928: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33b928u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33b92c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33b92cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33b930: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33b930u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33b934: 0x3e00008  jr          $ra
    ctx->pc = 0x33B934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33B938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B934u;
        // 0x33b938: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33B934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33B93Cu;
    // 0x33b93c: 0x0  nop
    ctx->pc = 0x33b93cu;
    // NOP
    // 0x33b940: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x33b940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x33b944: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x33b944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x33b948: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33b948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x33b94c: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x33b94cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x33b950: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33b950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x33b954: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33b954u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33b958: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x33B958u;
    SET_GPR_U32(ctx, 31, 0x33B960u);
    ctx->pc = 0x33B95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B958u;
    // 0x33b95c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x33B958u, 0x33B960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B960u;
label_33b960:
    // 0x33b960: 0x92050030  lbu         $a1, 0x30($s0)
    ctx->pc = 0x33b960u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x33b964: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x33B964u;
    SET_GPR_U32(ctx, 31, 0x33B96Cu);
    ctx->pc = 0x33B968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B964u;
    // 0x33b968: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x33B964u, 0x33B96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B96Cu;
label_33b96c:
    // 0x33b96c: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b96cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b970: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x33b970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x33b974: 0x90426ede  lbu         $v0, 0x6EDE($v0)
    ctx->pc = 0x33b974u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EDEu));
    // 0x33b978: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33b978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33b97c: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x33b97cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x33b980: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B980u;
    SET_GPR_U32(ctx, 31, 0x33B988u);
    ctx->pc = 0x33B984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B980u;
    // 0x33b984: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B980u, 0x33B988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B988u;
label_33b988:
    // 0x33b988: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33b988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33b98c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x33b98cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x33b990: 0x90426ede  lbu         $v0, 0x6EDE($v0)
    ctx->pc = 0x33b990u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5F6EDEu));
    // 0x33b994: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x33b994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x33b998: 0x2177c  dsll32      $v0, $v0, 29
    ctx->pc = 0x33b998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 29));
    // 0x33b99c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33B99Cu;
    SET_GPR_U32(ctx, 31, 0x33B9A4u);
    ctx->pc = 0x33B9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B99Cu;
    // 0x33b9a0: 0x237fe  dsrl32      $a2, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33B99Cu, 0x33B9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B9A4u;
label_33b9a4:
    // 0x33b9a4: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x33b9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x33b9a8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x33b9a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x33b9ac: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x33B9ACu;
    SET_GPR_U32(ctx, 31, 0x33B9B4u);
    ctx->pc = 0x33B9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B9ACu;
    // 0x33b9b0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x33B9ACu, 0x33B9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B9B4u;
label_33b9b4:
    // 0x33b9b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33b9b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33b9b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33b9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33b9bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33b9bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33b9c0: 0x3e00008  jr          $ra
    ctx->pc = 0x33B9C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33B9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B9C0u;
        // 0x33b9c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33B9C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33B9C8u;
    // 0x33b9c8: 0x0  nop
    ctx->pc = 0x33b9c8u;
    // NOP
    // 0x33b9cc: 0x0  nop
    ctx->pc = 0x33b9ccu;
    // NOP
    ctx->pc = 0x33b9d0u;
}
