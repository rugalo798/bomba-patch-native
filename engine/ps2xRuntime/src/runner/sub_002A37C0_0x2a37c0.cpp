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

// Function: sub_002A37C0
// Address: 0x2a37c0 - 0x2a43b0
void sub_002A37C0_0x2a37c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A37C0_0x2a37c0");
#endif

    switch (ctx->pc) {
        case 0x2a3828u: goto label_2a3828;
        case 0x2a38f8u: goto label_2a38f8;
        case 0x2a3908u: goto label_2a3908;
        case 0x2a3948u: goto label_2a3948;
        case 0x2a3968u: goto label_2a3968;
        case 0x2a3988u: goto label_2a3988;
        case 0x2a39ecu: goto label_2a39ec;
        case 0x2a3a0cu: goto label_2a3a0c;
        case 0x2a3a18u: goto label_2a3a18;
        case 0x2a3a24u: goto label_2a3a24;
        case 0x2a3a44u: goto label_2a3a44;
        case 0x2a3a64u: goto label_2a3a64;
        case 0x2a3a68u: goto label_2a3a68;
        case 0x2a3ab0u: goto label_2a3ab0;
        case 0x2a3ab8u: goto label_2a3ab8;
        case 0x2a3accu: goto label_2a3acc;
        case 0x2a3ae4u: goto label_2a3ae4;
        case 0x2a3b28u: goto label_2a3b28;
        case 0x2a3b30u: goto label_2a3b30;
        case 0x2a3b38u: goto label_2a3b38;
        case 0x2a3b4cu: goto label_2a3b4c;
        case 0x2a3bdcu: goto label_2a3bdc;
        case 0x2a3c0cu: goto label_2a3c0c;
        case 0x2a3c2cu: goto label_2a3c2c;
        case 0x2a3c60u: goto label_2a3c60;
        case 0x2a3c84u: goto label_2a3c84;
        case 0x2a3cd0u: goto label_2a3cd0;
        case 0x2a3cd8u: goto label_2a3cd8;
        case 0x2a3ce0u: goto label_2a3ce0;
        case 0x2a3cecu: goto label_2a3cec;
        case 0x2a3cf4u: goto label_2a3cf4;
        case 0x2a3d48u: goto label_2a3d48;
        case 0x2a3d7cu: goto label_2a3d7c;
        case 0x2a3dbcu: goto label_2a3dbc;
        case 0x2a3dc4u: goto label_2a3dc4;
        case 0x2a3dd0u: goto label_2a3dd0;
        case 0x2a3df8u: goto label_2a3df8;
        case 0x2a3e78u: goto label_2a3e78;
        case 0x2a3e80u: goto label_2a3e80;
        case 0x2a3eb4u: goto label_2a3eb4;
        case 0x2a3ed0u: goto label_2a3ed0;
        case 0x2a3f4cu: goto label_2a3f4c;
        case 0x2a3f54u: goto label_2a3f54;
        case 0x2a3f5cu: goto label_2a3f5c;
        case 0x2a3f64u: goto label_2a3f64;
        case 0x2a3f7cu: goto label_2a3f7c;
        case 0x2a3f84u: goto label_2a3f84;
        case 0x2a3f8cu: goto label_2a3f8c;
        case 0x2a3f94u: goto label_2a3f94;
        case 0x2a3fa0u: goto label_2a3fa0;
        case 0x2a3fecu: goto label_2a3fec;
        case 0x2a3ff4u: goto label_2a3ff4;
        case 0x2a3ffcu: goto label_2a3ffc;
        case 0x2a4050u: goto label_2a4050;
        case 0x2a4058u: goto label_2a4058;
        case 0x2a4088u: goto label_2a4088;
        case 0x2a4090u: goto label_2a4090;
        case 0x2a4098u: goto label_2a4098;
        case 0x2a40bcu: goto label_2a40bc;
        case 0x2a40c4u: goto label_2a40c4;
        case 0x2a40ecu: goto label_2a40ec;
        case 0x2a415cu: goto label_2a415c;
        case 0x2a4194u: goto label_2a4194;
        case 0x2a41a4u: goto label_2a41a4;
        case 0x2a41b4u: goto label_2a41b4;
        case 0x2a41d0u: goto label_2a41d0;
        case 0x2a41dcu: goto label_2a41dc;
        case 0x2a4200u: goto label_2a4200;
        case 0x2a422cu: goto label_2a422c;
        case 0x2a42c8u: goto label_2a42c8;
        case 0x2a42e0u: goto label_2a42e0;
        case 0x2a4310u: goto label_2a4310;
        case 0x2a4318u: goto label_2a4318;
        case 0x2a4334u: goto label_2a4334;
        case 0x2a433cu: goto label_2a433c;
        case 0x2a4344u: goto label_2a4344;
        case 0x2a434cu: goto label_2a434c;
        case 0x2a4354u: goto label_2a4354;
        case 0x2a435cu: goto label_2a435c;
        case 0x2a4364u: goto label_2a4364;
        case 0x2a436cu: goto label_2a436c;
        case 0x2a4374u: goto label_2a4374;
        case 0x2a437cu: goto label_2a437c;
        case 0x2a4384u: goto label_2a4384;
        case 0x2a4398u: goto label_2a4398;
        default: break;
    }

    ctx->pc = 0x2a37c0u;

    // 0x2a37c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2a37c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2a37c4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2a37c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2a37c8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2a37c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2a37cc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2a37ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2a37d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2a37d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2a37d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2a37d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2a37d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2a37d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2a37dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2a37dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a37e0: 0x120000c0  beqz        $s0, . + 4 + (0xC0 << 2)
    ctx->pc = 0x2A37E0u;
    {
        const bool branch_taken_0x2a37e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A37E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A37E0u;
        // 0x2a37e4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a37e0) {
            ctx->pc = 0x2A3AE4u;
            goto label_2a3ae4;
        }
    }
    ctx->pc = 0x2A37E8u;
    // 0x2a37e8: 0x2402008b  addiu       $v0, $zero, 0x8B
    ctx->pc = 0x2a37e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x2a37ec: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x2a37ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x2a37f0: 0x222a018  mult        $s4, $s1, $v0
    ctx->pc = 0x2a37f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 20, (int32_t)result); }
    // 0x2a37f4: 0x712823  subu        $a1, $v1, $s1
    ctx->pc = 0x2a37f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2a37f8: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x2a37f8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x2a37fc: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x2a37fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2a3800: 0x24e71490  addiu       $a3, $a3, 0x1490
    ctx->pc = 0x2a3800u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5264));
    // 0x2a3804: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x2a3804u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2a3808: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x2a3808u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x2a380c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2a380cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3810: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a3810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a3814: 0xf49821  addu        $s3, $a3, $s4
    ctx->pc = 0x2a3814u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 20)));
    // 0x2a3818: 0x24422380  addiu       $v0, $v0, 0x2380
    ctx->pc = 0x2a3818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9088));
    // 0x2a381c: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x2a381cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3820: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2a3820u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3824: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2a3824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2a3828:
    // 0x2a3828: 0x90a80007  lbu         $t0, 0x7($a1)
    ctx->pc = 0x2a3828u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7)));
    // 0x2a382c: 0x2061021  addu        $v0, $s0, $a2
    ctx->pc = 0x2a382cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x2a3830: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x2a3830u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x2a3834: 0x28c70020  slti        $a3, $a2, 0x20
    ctx->pc = 0x2a3834u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2a3838: 0xa0480000  sb          $t0, 0x0($v0)
    ctx->pc = 0x2a3838u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x2a383c: 0x94880046  lhu         $t0, 0x46($a0)
    ctx->pc = 0x2a383cu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 70)));
    // 0x2a3840: 0xa4680020  sh          $t0, 0x20($v1)
    ctx->pc = 0x2a3840u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 32), (uint16_t)GPR_U32(ctx, 8));
    // 0x2a3844: 0x90a80008  lbu         $t0, 0x8($a1)
    ctx->pc = 0x2a3844u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2a3848: 0xa0480001  sb          $t0, 0x1($v0)
    ctx->pc = 0x2a3848u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 8));
    // 0x2a384c: 0x9488038e  lhu         $t0, 0x38E($a0)
    ctx->pc = 0x2a384cu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 910)));
    // 0x2a3850: 0xa4680022  sh          $t0, 0x22($v1)
    ctx->pc = 0x2a3850u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 34), (uint16_t)GPR_U32(ctx, 8));
    // 0x2a3854: 0x90a80009  lbu         $t0, 0x9($a1)
    ctx->pc = 0x2a3854u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 9)));
    // 0x2a3858: 0xa0480002  sb          $t0, 0x2($v0)
    ctx->pc = 0x2a3858u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 8));
    // 0x2a385c: 0x948806d6  lhu         $t0, 0x6D6($a0)
    ctx->pc = 0x2a385cu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 1750)));
    // 0x2a3860: 0xa4680024  sh          $t0, 0x24($v1)
    ctx->pc = 0x2a3860u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 36), (uint16_t)GPR_U32(ctx, 8));
    // 0x2a3864: 0x90a8000a  lbu         $t0, 0xA($a1)
    ctx->pc = 0x2a3864u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x2a3868: 0xa0480003  sb          $t0, 0x3($v0)
    ctx->pc = 0x2a3868u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 8));
    // 0x2a386c: 0x94880a1e  lhu         $t0, 0xA1E($a0)
    ctx->pc = 0x2a386cu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2590)));
    // 0x2a3870: 0xa4680026  sh          $t0, 0x26($v1)
    ctx->pc = 0x2a3870u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 38), (uint16_t)GPR_U32(ctx, 8));
    // 0x2a3874: 0x90a8000b  lbu         $t0, 0xB($a1)
    ctx->pc = 0x2a3874u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 11)));
    // 0x2a3878: 0xa0480004  sb          $t0, 0x4($v0)
    ctx->pc = 0x2a3878u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 8));
    // 0x2a387c: 0x94880d66  lhu         $t0, 0xD66($a0)
    ctx->pc = 0x2a387cu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 3430)));
    // 0x2a3880: 0xa4680028  sh          $t0, 0x28($v1)
    ctx->pc = 0x2a3880u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 40), (uint16_t)GPR_U32(ctx, 8));
    // 0x2a3884: 0x90a8000c  lbu         $t0, 0xC($a1)
    ctx->pc = 0x2a3884u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x2a3888: 0xa0480005  sb          $t0, 0x5($v0)
    ctx->pc = 0x2a3888u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 8));
    // 0x2a388c: 0x948810ae  lhu         $t0, 0x10AE($a0)
    ctx->pc = 0x2a388cu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4270)));
    // 0x2a3890: 0xa468002a  sh          $t0, 0x2A($v1)
    ctx->pc = 0x2a3890u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 42), (uint16_t)GPR_U32(ctx, 8));
    // 0x2a3894: 0x90a8000d  lbu         $t0, 0xD($a1)
    ctx->pc = 0x2a3894u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 13)));
    // 0x2a3898: 0xa0480006  sb          $t0, 0x6($v0)
    ctx->pc = 0x2a3898u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 8));
    // 0x2a389c: 0x948813f6  lhu         $t0, 0x13F6($a0)
    ctx->pc = 0x2a389cu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 5110)));
    // 0x2a38a0: 0xa468002c  sh          $t0, 0x2C($v1)
    ctx->pc = 0x2a38a0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 8));
    // 0x2a38a4: 0x90a8000e  lbu         $t0, 0xE($a1)
    ctx->pc = 0x2a38a4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 14)));
    // 0x2a38a8: 0xa0480007  sb          $t0, 0x7($v0)
    ctx->pc = 0x2a38a8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 8));
    // 0x2a38ac: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x2a38acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x2a38b0: 0x9482173e  lhu         $v0, 0x173E($a0)
    ctx->pc = 0x2a38b0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 5950)));
    // 0x2a38b4: 0xa462002e  sh          $v0, 0x2E($v1)
    ctx->pc = 0x2a38b4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 2));
    // 0x2a38b8: 0x24841a40  addiu       $a0, $a0, 0x1A40
    ctx->pc = 0x2a38b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6720));
    // 0x2a38bc: 0x14e0ffda  bnez        $a3, . + 4 + (-0x26 << 2)
    ctx->pc = 0x2A38BCu;
    {
        const bool branch_taken_0x2a38bc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A38C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A38BCu;
        // 0x2a38c0: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a38bc) {
            ctx->pc = 0x2A3828u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a3828;
        }
    }
    ctx->pc = 0x2A38C4u;
    // 0x2a38c4: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x2a38c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x2a38c8: 0x3c040058  lui         $a0, 0x58
    ctx->pc = 0x2a38c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x2a38cc: 0x713023  subu        $a2, $v1, $s1
    ctx->pc = 0x2a38ccu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2a38d0: 0x24841a20  addiu       $a0, $a0, 0x1A20
    ctx->pc = 0x2a38d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6688));
    // 0x2a38d4: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x2a38d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2a38d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2a38d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a38dc: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x2a38dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2a38e0: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x2a38e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a38e4: 0x590c0  sll         $s2, $a1, 3
    ctx->pc = 0x2a38e4u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2a38e8: 0x2606006f  addiu       $a2, $s0, 0x6F
    ctx->pc = 0x2a38e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 111));
    // 0x2a38ec: 0x926021  addu        $t4, $a0, $s2
    ctx->pc = 0x2a38ecu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x2a38f0: 0x240b0029  addiu       $t3, $zero, 0x29
    ctx->pc = 0x2a38f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x2a38f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2a38f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2a38f8:
    // 0x2a38f8: 0x258a0007  addiu       $t2, $t4, 0x7
    ctx->pc = 0x2a38f8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 12), 7));
    // 0x2a38fc: 0x2469006f  addiu       $t1, $v1, 0x6F
    ctx->pc = 0x2a38fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 111));
    // 0x2a3900: 0x160402d  daddu       $t0, $t3, $zero
    ctx->pc = 0x2a3900u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3904: 0x0  nop
    ctx->pc = 0x2a3904u;
    // NOP
label_2a3908:
    // 0x2a3908: 0x81470000  lb          $a3, 0x0($t2)
    ctx->pc = 0x2a3908u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2a390c: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x2a390cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x2a3910: 0x81450001  lb          $a1, 0x1($t2)
    ctx->pc = 0x2a3910u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x2a3914: 0xa1270000  sb          $a3, 0x0($t1)
    ctx->pc = 0x2a3914u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x2a3918: 0x254a0002  addiu       $t2, $t2, 0x2
    ctx->pc = 0x2a3918u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 2));
    // 0x2a391c: 0xa1250001  sb          $a1, 0x1($t1)
    ctx->pc = 0x2a391cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x2a3920: 0x1d00fff9  bgtz        $t0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2A3920u;
    {
        const bool branch_taken_0x2a3920 = (GPR_S64(ctx, 8) > 0);
        ctx->pc = 0x2A3924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3920u;
        // 0x2a3924: 0x25290002  addiu       $t1, $t1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3920) {
            ctx->pc = 0x2A3908u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a3908;
        }
    }
    ctx->pc = 0x2A3928u;
    // 0x2a3928: 0x10400061  beqz        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x2A3928u;
    {
        const bool branch_taken_0x2a3928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a3928) {
            ctx->pc = 0x2A3AB0u;
            goto label_2a3ab0;
        }
    }
    ctx->pc = 0x2A3930u;
    // 0x2a3930: 0x9065006f  lbu         $a1, 0x6F($v1)
    ctx->pc = 0x2a3930u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 111)));
    // 0x2a3934: 0x14a0000c  bnez        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x2A3934u;
    {
        const bool branch_taken_0x2a3934 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a3934) {
            ctx->pc = 0x2A3968u;
            goto label_2a3968;
        }
    }
    ctx->pc = 0x2A393Cu;
    // 0x2a393c: 0x2469006f  addiu       $t1, $v1, 0x6F
    ctx->pc = 0x2a393cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 111));
    // 0x2a3940: 0x160402d  daddu       $t0, $t3, $zero
    ctx->pc = 0x2a3940u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3944: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x2a3944u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2a3948:
    // 0x2a3948: 0x81470000  lb          $a3, 0x0($t2)
    ctx->pc = 0x2a3948u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2a394c: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x2a394cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x2a3950: 0x81450001  lb          $a1, 0x1($t2)
    ctx->pc = 0x2a3950u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x2a3954: 0xa1270000  sb          $a3, 0x0($t1)
    ctx->pc = 0x2a3954u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x2a3958: 0x254a0002  addiu       $t2, $t2, 0x2
    ctx->pc = 0x2a3958u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 2));
    // 0x2a395c: 0xa1250001  sb          $a1, 0x1($t1)
    ctx->pc = 0x2a395cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x2a3960: 0x1d00fff9  bgtz        $t0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2A3960u;
    {
        const bool branch_taken_0x2a3960 = (GPR_S64(ctx, 8) > 0);
        ctx->pc = 0x2A3964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3960u;
        // 0x2a3964: 0x25290002  addiu       $t1, $t1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3960) {
            ctx->pc = 0x2A3948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a3948;
        }
    }
    ctx->pc = 0x2A3968u;
label_2a3968:
    // 0x2a3968: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2a3968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2a396c: 0x28450003  slti        $a1, $v0, 0x3
    ctx->pc = 0x2a396cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2a3970: 0x258c0052  addiu       $t4, $t4, 0x52
    ctx->pc = 0x2a3970u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 82));
    // 0x2a3974: 0x14a0ffe0  bnez        $a1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x2A3974u;
    {
        const bool branch_taken_0x2a3974 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A3978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3974u;
        // 0x2a3978: 0x24630052  addiu       $v1, $v1, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 82));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3974) {
            ctx->pc = 0x2A38F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a38f8;
        }
    }
    ctx->pc = 0x2A397Cu;
    // 0x2a397c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a397cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3980: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a3980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3984: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2a3984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2a3988:
    // 0x2a3988: 0x90a200be  lbu         $v0, 0xBE($a1)
    ctx->pc = 0x2a3988u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 190)));
    // 0x2a398c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A398Cu;
    {
        const bool branch_taken_0x2a398c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a398c) {
            ctx->pc = 0x2A39A0u;
            goto label_2a39a0;
        }
    }
    ctx->pc = 0x2A3994u;
    // 0x2a3994: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A3994u;
    {
        const bool branch_taken_0x2a3994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3994u;
        // 0x2a3998: 0xa0a300bb  sb          $v1, 0xBB($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 187), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3994) {
            ctx->pc = 0x2A39A8u;
            goto label_2a39a8;
        }
    }
    ctx->pc = 0x2A399Cu;
    // 0x2a399c: 0x0  nop
    ctx->pc = 0x2a399cu;
    // NOP
label_2a39a0:
    // 0x2a39a0: 0xa0a000bb  sb          $zero, 0xBB($a1)
    ctx->pc = 0x2a39a0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 187), (uint8_t)GPR_U32(ctx, 0));
    // 0x2a39a4: 0x0  nop
    ctx->pc = 0x2a39a4u;
    // NOP
label_2a39a8:
    // 0x2a39a8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2a39a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2a39ac: 0x28820003  slti        $v0, $a0, 0x3
    ctx->pc = 0x2a39acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2a39b0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2A39B0u;
    {
        const bool branch_taken_0x2a39b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A39B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A39B0u;
        // 0x2a39b4: 0x24a50052  addiu       $a1, $a1, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 82));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a39b0) {
            ctx->pc = 0x2A3988u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a3988;
        }
    }
    ctx->pc = 0x2A39B8u;
    // 0x2a39b8: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x2a39b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x2a39bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a39bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a39c0: 0x24421b70  addiu       $v0, $v0, 0x1B70
    ctx->pc = 0x2a39c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7024));
    // 0x2a39c4: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x2a39c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2a39c8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2a39c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a39cc: 0xa2020060  sb          $v0, 0x60($s0)
    ctx->pc = 0x2a39ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 96), (uint8_t)GPR_U32(ctx, 2));
    // 0x2a39d0: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x2a39d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x2a39d4: 0xa2020061  sb          $v0, 0x61($s0)
    ctx->pc = 0x2a39d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 97), (uint8_t)GPR_U32(ctx, 2));
    // 0x2a39d8: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x2a39d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x2a39dc: 0xa2020062  sb          $v0, 0x62($s0)
    ctx->pc = 0x2a39dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 98), (uint8_t)GPR_U32(ctx, 2));
    // 0x2a39e0: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x2a39e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x2a39e4: 0xc0ad790  jal         func_2B5E40
    ctx->pc = 0x2A39E4u;
    SET_GPR_U32(ctx, 31, 0x2A39ECu);
    ctx->pc = 0x2A39E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A39E4u;
    // 0x2a39e8: 0xa2020063  sb          $v0, 0x63($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 99), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5E40u, 0x2A39E4u, 0x2A39ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A39ECu;
label_2a39ec:
    // 0x2a39ec: 0xa2020065  sb          $v0, 0x65($s0)
    ctx->pc = 0x2a39ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 101), (uint8_t)GPR_U32(ctx, 2));
    // 0x2a39f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a39f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a39f4: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x2a39f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x2a39f8: 0x24421a22  addiu       $v0, $v0, 0x1A22
    ctx->pc = 0x2a39f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6690));
    // 0x2a39fc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2a39fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2a3a00: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2a3a00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2a3a04: 0xc0ad7a4  jal         func_2B5E90
    ctx->pc = 0x2A3A04u;
    SET_GPR_U32(ctx, 31, 0x2A3A0Cu);
    ctx->pc = 0x2A3A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3A04u;
    // 0x2a3a08: 0xa2020064  sb          $v0, 0x64($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 100), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5E90u, 0x2A3A04u, 0x2A3A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3A0Cu;
label_2a3a0c:
    // 0x2a3a0c: 0xa2020066  sb          $v0, 0x66($s0)
    ctx->pc = 0x2a3a0cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 102), (uint8_t)GPR_U32(ctx, 2));
    // 0x2a3a10: 0xc0ad7d4  jal         func_2B5F50
    ctx->pc = 0x2A3A10u;
    SET_GPR_U32(ctx, 31, 0x2A3A18u);
    ctx->pc = 0x2A3A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3A10u;
    // 0x2a3a14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5F50u, 0x2A3A10u, 0x2A3A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3A18u;
label_2a3a18:
    // 0x2a3a18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a3a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3a1c: 0xc0ad7c8  jal         func_2B5F20
    ctx->pc = 0x2A3A1Cu;
    SET_GPR_U32(ctx, 31, 0x2A3A24u);
    ctx->pc = 0x2A3A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3A1Cu;
    // 0x2a3a20: 0xa2020067  sb          $v0, 0x67($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 103), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5F20u, 0x2A3A1Cu, 0x2A3A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3A24u;
label_2a3a24:
    // 0x2a3a24: 0xa2020068  sb          $v0, 0x68($s0)
    ctx->pc = 0x2a3a24u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 104), (uint8_t)GPR_U32(ctx, 2));
    // 0x2a3a28: 0x26040084  addiu       $a0, $s0, 0x84
    ctx->pc = 0x2a3a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
    // 0x2a3a2c: 0x92030064  lbu         $v1, 0x64($s0)
    ctx->pc = 0x2a3a2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x2a3a30: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2a3a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2a3a34: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2a3a34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a3a38: 0x1c60001f  bgtz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x2A3A38u;
    {
        const bool branch_taken_0x2a3a38 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x2a3a38) {
            ctx->pc = 0x2A3AB8u;
            goto label_2a3ab8;
        }
    }
    ctx->pc = 0x2A3A40u;
    // 0x2a3a40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2a3a40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2a3a44:
    // 0x2a3a44: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x2a3a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2a3a48: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2a3a48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a3a4c: 0x1860001f  blez        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x2A3A4Cu;
    {
        const bool branch_taken_0x2a3a4c = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x2a3a4c) {
            ctx->pc = 0x2A3ACCu;
            goto label_2a3acc;
        }
    }
    ctx->pc = 0x2A3A54u;
    // 0x2a3a54: 0x28610008  slti        $at, $v1, 0x8
    ctx->pc = 0x2a3a54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2a3a58: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x2A3A58u;
    {
        const bool branch_taken_0x2a3a58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a3a58) {
            ctx->pc = 0x2A3ACCu;
            goto label_2a3acc;
        }
    }
    ctx->pc = 0x2A3A60u;
    // 0x2a3a60: 0xa2050064  sb          $a1, 0x64($s0)
    ctx->pc = 0x2a3a60u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 100), (uint8_t)GPR_U32(ctx, 5));
label_2a3a64:
    // 0x2a3a64: 0x92640000  lbu         $a0, 0x0($s3)
    ctx->pc = 0x2a3a64u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_2a3a68:
    // 0x2a3a68: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2a3a68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2a3a6c: 0x24631490  addiu       $v1, $v1, 0x1490
    ctx->pc = 0x2a3a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5264));
    // 0x2a3a70: 0x742821  addu        $a1, $v1, $s4
    ctx->pc = 0x2a3a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x2a3a74: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2a3a74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2a3a78: 0x24631496  addiu       $v1, $v1, 0x1496
    ctx->pc = 0x2a3a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5270));
    // 0x2a3a7c: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x2a3a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x2a3a80: 0xa2040069  sb          $a0, 0x69($s0)
    ctx->pc = 0x2a3a80u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 105), (uint8_t)GPR_U32(ctx, 4));
    // 0x2a3a84: 0x90a40001  lbu         $a0, 0x1($a1)
    ctx->pc = 0x2a3a84u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x2a3a88: 0xa204006a  sb          $a0, 0x6A($s0)
    ctx->pc = 0x2a3a88u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 106), (uint8_t)GPR_U32(ctx, 4));
    // 0x2a3a8c: 0x90a40002  lbu         $a0, 0x2($a1)
    ctx->pc = 0x2a3a8cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x2a3a90: 0xa204006b  sb          $a0, 0x6B($s0)
    ctx->pc = 0x2a3a90u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 107), (uint8_t)GPR_U32(ctx, 4));
    // 0x2a3a94: 0x90a40003  lbu         $a0, 0x3($a1)
    ctx->pc = 0x2a3a94u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x2a3a98: 0xa204006c  sb          $a0, 0x6C($s0)
    ctx->pc = 0x2a3a98u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 108), (uint8_t)GPR_U32(ctx, 4));
    // 0x2a3a9c: 0x90a40004  lbu         $a0, 0x4($a1)
    ctx->pc = 0x2a3a9cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2a3aa0: 0xa204006d  sb          $a0, 0x6D($s0)
    ctx->pc = 0x2a3aa0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 109), (uint8_t)GPR_U32(ctx, 4));
    // 0x2a3aa4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2a3aa4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a3aa8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2A3AA8u;
    {
        const bool branch_taken_0x2a3aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3AA8u;
        // 0x2a3aac: 0xa203006e  sb          $v1, 0x6E($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 110), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3aa8) {
            ctx->pc = 0x2A3AE4u;
            goto label_2a3ae4;
        }
    }
    ctx->pc = 0x2A3AB0u;
label_2a3ab0:
    // 0x2a3ab0: 0x1000ffad  b           . + 4 + (-0x53 << 2)
    ctx->pc = 0x2A3AB0u;
    {
        const bool branch_taken_0x2a3ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3AB0u;
        // 0x2a3ab4: 0xa064006f  sb          $a0, 0x6F($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 111), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3ab0) {
            ctx->pc = 0x2A3968u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a3968;
        }
    }
    ctx->pc = 0x2A3AB8u;
label_2a3ab8:
    // 0x2a3ab8: 0x28610008  slti        $at, $v1, 0x8
    ctx->pc = 0x2a3ab8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2a3abc: 0x1420ffe9  bnez        $at, . + 4 + (-0x17 << 2)
    ctx->pc = 0x2A3ABCu;
    {
        const bool branch_taken_0x2a3abc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a3abc) {
            ctx->pc = 0x2A3A64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a3a64;
        }
    }
    ctx->pc = 0x2A3AC4u;
    // 0x2a3ac4: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x2A3AC4u;
    {
        const bool branch_taken_0x2a3ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3AC4u;
        // 0x2a3ac8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3ac4) {
            ctx->pc = 0x2A3A44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a3a44;
        }
    }
    ctx->pc = 0x2A3ACCu;
label_2a3acc:
    // 0x2a3acc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2a3accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2a3ad0: 0x28a3000b  slti        $v1, $a1, 0xB
    ctx->pc = 0x2a3ad0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2a3ad4: 0x1460ffdb  bnez        $v1, . + 4 + (-0x25 << 2)
    ctx->pc = 0x2A3AD4u;
    {
        const bool branch_taken_0x2a3ad4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a3ad4) {
            ctx->pc = 0x2A3A44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a3a44;
        }
    }
    ctx->pc = 0x2A3ADCu;
    // 0x2a3adc: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x2A3ADCu;
    {
        const bool branch_taken_0x2a3adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3ADCu;
        // 0x2a3ae0: 0x92640000  lbu         $a0, 0x0($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3adc) {
            ctx->pc = 0x2A3A68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a3a68;
        }
    }
    ctx->pc = 0x2A3AE4u;
label_2a3ae4:
    // 0x2a3ae4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2a3ae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a3ae8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2a3ae8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a3aec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2a3aecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a3af0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2a3af0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a3af4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2a3af4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a3af8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2a3af8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a3afc: 0x3e00008  jr          $ra
    ctx->pc = 0x2A3AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A3B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3AFCu;
        // 0x2a3b00: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A3AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A3B04u;
    // 0x2a3b04: 0x0  nop
    ctx->pc = 0x2a3b04u;
    // NOP
    // 0x2a3b08: 0x0  nop
    ctx->pc = 0x2a3b08u;
    // NOP
    // 0x2a3b0c: 0x0  nop
    ctx->pc = 0x2a3b0cu;
    // NOP
    // 0x2a3b10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2a3b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2a3b14: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2a3b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2a3b18: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x2a3b18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2a3b1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2a3b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2a3b20: 0xc09ef18  jal         func_27BC60
    ctx->pc = 0x2A3B20u;
    SET_GPR_U32(ctx, 31, 0x2A3B28u);
    ctx->pc = 0x2A3B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3B20u;
    // 0x2a3b24: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27BC60u, 0x2A3B20u, 0x2A3B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3B28u;
label_2a3b28:
    // 0x2a3b28: 0xc099efc  jal         func_267BF0
    ctx->pc = 0x2A3B28u;
    SET_GPR_U32(ctx, 31, 0x2A3B30u);
    ctx->pc = 0x2A3B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3B28u;
    // 0x2a3b2c: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267BF0u, 0x2A3B28u, 0x2A3B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3B30u;
label_2a3b30:
    // 0x2a3b30: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x2A3B30u;
    SET_GPR_U32(ctx, 31, 0x2A3B38u);
    ctx->pc = 0x2A3B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3B30u;
    // 0x2a3b34: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2A3B30u, 0x2A3B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3B38u;
label_2a3b38:
    // 0x2a3b38: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2a3b38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a3b3c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a3b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a3b40: 0x24630009  addiu       $v1, $v1, 0x9
    ctx->pc = 0x2a3b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9));
    // 0x2a3b44: 0xc2621e4  jal         func_988790
    ctx->pc = 0x2A3B44u;
    SET_GPR_U32(ctx, 31, 0x2A3B4Cu);
    ctx->pc = 0x2A3B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3B44u;
    // 0x2a3b48: 0xa0432142  sb          $v1, 0x2142($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 8514), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x988790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988790u, 0x2A3B44u, 0x2A3B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3B4Cu;
label_2a3b4c:
    // 0x2a3b4c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2a3b4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a3b50: 0x24020354  addiu       $v0, $zero, 0x354
    ctx->pc = 0x2a3b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 852));
    // 0x2a3b54: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x2a3b54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2a3b58: 0x8f828190  lw          $v0, -0x7E70($gp)
    ctx->pc = 0x2a3b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934928)));
    // 0x2a3b5c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2a3b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a3b60: 0x84420348  lh          $v0, 0x348($v0)
    ctx->pc = 0x2a3b60u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 840)));
    // 0x2a3b64: 0x4430002  bgezl       $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2A3B64u;
    {
        const bool branch_taken_0x2a3b64 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x2a3b64) {
            ctx->pc = 0x2A3B68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A3B64u;
            // 0x2a3b68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A3B70u;
            goto label_2a3b70;
        }
    }
    ctx->pc = 0x2A3B6Cu;
    // 0x2a3b6c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2a3b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2a3b70:
    // 0x2a3b70: 0x28e3c  dsll32      $s1, $v0, 24
    ctx->pc = 0x2a3b70u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2a3b74: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x2a3b74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x2a3b78: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a3b78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a3b7c: 0x118e3f  dsra32      $s1, $s1, 24
    ctx->pc = 0x2a3b7cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 24));
    // 0x2a3b80: 0x90462142  lbu         $a2, 0x2142($v0)
    ctx->pc = 0x2a3b80u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8514)));
    // 0x2a3b84: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x2a3b84u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a3b88: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2a3b88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2a3b8c: 0x2484af54  addiu       $a0, $a0, -0x50AC
    ctx->pc = 0x2a3b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946644));
    // 0x2a3b90: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x2a3b90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x2a3b94: 0x2463af58  addiu       $v1, $v1, -0x50A8
    ctx->pc = 0x2a3b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946648));
    // 0x2a3b98: 0x27b00058  addiu       $s0, $sp, 0x58
    ctx->pc = 0x2a3b98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2a3b9c: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x2a3b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x2a3ba0: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2a3ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2a3ba4: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2a3ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2a3ba8: 0x2442af5c  addiu       $v0, $v0, -0x50A4
    ctx->pc = 0x2a3ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946652));
    // 0x2a3bac: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2a3bacu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2a3bb0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2a3bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2a3bb4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2a3bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2a3bb8: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x2a3bb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2a3bbc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2a3bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2a3bc0: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x2a3bc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a3bc4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2a3bc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a3bc8: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x2a3bc8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x2a3bcc: 0xe7a10054  swc1        $f1, 0x54($sp)
    ctx->pc = 0x2a3bccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x2a3bd0: 0xe7a20050  swc1        $f2, 0x50($sp)
    ctx->pc = 0x2a3bd0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x2a3bd4: 0xc26220c  jal         func_988830
    ctx->pc = 0x2A3BD4u;
    SET_GPR_U32(ctx, 31, 0x2A3BDCu);
    ctx->pc = 0x2A3BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3BD4u;
    // 0x2a3bd8: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x988830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988830u, 0x2A3BD4u, 0x2A3BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3BDCu;
label_2a3bdc:
    // 0x2a3bdc: 0x8f838190  lw          $v1, -0x7E70($gp)
    ctx->pc = 0x2a3bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934928)));
    // 0x2a3be0: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x2a3be0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a3be4: 0x24040354  addiu       $a0, $zero, 0x354
    ctx->pc = 0x2a3be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 852));
    // 0x2a3be8: 0x11163c  dsll32      $v0, $s1, 24
    ctx->pc = 0x2a3be8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 24));
    // 0x2a3bec: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x2a3becu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2a3bf0: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x2a3bf0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x2a3bf4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2a3bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2a3bf8: 0x84630348  lh          $v1, 0x348($v1)
    ctx->pc = 0x2a3bf8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 840)));
    // 0x2a3bfc: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x2a3bfcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2a3c00: 0x28420fa0  slti        $v0, $v0, 0xFA0
    ctx->pc = 0x2a3c00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4000) ? 1 : 0);
    // 0x2a3c04: 0x54400036  bnel        $v0, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x2A3C04u;
    {
        const bool branch_taken_0x2a3c04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a3c04) {
            ctx->pc = 0x2A3C08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A3C04u;
            // 0x2a3c08: 0x2403000b  addiu       $v1, $zero, 0xB (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A3CE0u;
            goto label_2a3ce0;
        }
    }
    ctx->pc = 0x2A3C0Cu;
label_2a3c0c:
    // 0x2a3c0c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a3c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a3c10: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2a3c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2a3c14: 0x90442142  lbu         $a0, 0x2142($v0)
    ctx->pc = 0x2a3c14u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x572142u));
    // 0x2a3c18: 0x10830034  beq         $a0, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x2A3C18u;
    {
        const bool branch_taken_0x2a3c18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2a3c18) {
            ctx->pc = 0x2A3CECu;
            goto label_2a3cec;
        }
    }
    ctx->pc = 0x2A3C20u;
    // 0x2a3c20: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2a3c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2a3c24: 0x10820031  beq         $a0, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x2A3C24u;
    {
        const bool branch_taken_0x2a3c24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a3c24) {
            ctx->pc = 0x2A3CECu;
            goto label_2a3cec;
        }
    }
    ctx->pc = 0x2A3C2Cu;
label_2a3c2c:
    // 0x2a3c2c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a3c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a3c30: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x2a3c30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x2a3c34: 0x90432142  lbu         $v1, 0x2142($v0)
    ctx->pc = 0x2a3c34u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x572142u));
    // 0x2a3c38: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x2a3c38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a3c3c: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x2a3c3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a3c40: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2a3c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a3c44: 0xe7a10040  swc1        $f1, 0x40($sp)
    ctx->pc = 0x2a3c44u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x2a3c48: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A3C48u;
    {
        const bool branch_taken_0x2a3c48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A3C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3C48u;
        // 0x2a3c4c: 0xe7a00048  swc1        $f0, 0x48($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3c48) {
            ctx->pc = 0x2A3C60u;
            goto label_2a3c60;
        }
    }
    ctx->pc = 0x2A3C50u;
    // 0x2a3c50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2a3c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a3c54: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a3c54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a3c58: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2A3C58u;
    {
        const bool branch_taken_0x2a3c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3C58u;
        // 0x2a3c5c: 0xa4432136  sh          $v1, 0x2136($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 8502), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3c58) {
            ctx->pc = 0x2A3C68u;
            goto label_2a3c68;
        }
    }
    ctx->pc = 0x2A3C60u;
label_2a3c60:
    // 0x2a3c60: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a3c60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a3c64: 0xa4402136  sh          $zero, 0x2136($v0)
    ctx->pc = 0x2a3c64u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x572136u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x572136u, _value); } while (0);
label_2a3c68:
    // 0x2a3c68: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a3c68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a3c6c: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x2a3c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2a3c70: 0x90422142  lbu         $v0, 0x2142($v0)
    ctx->pc = 0x2a3c70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x572142u));
    // 0x2a3c74: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A3C74u;
    {
        const bool branch_taken_0x2a3c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2a3c74) {
            ctx->pc = 0x2A3C78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A3C74u;
            // 0x2a3c78: 0xc7a10040  lwc1        $f1, 0x40($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A3C84u;
            goto label_2a3c84;
        }
    }
    ctx->pc = 0x2A3C7Cu;
    // 0x2a3c7c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2A3C7Cu;
    {
        const bool branch_taken_0x2a3c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3C7Cu;
        // 0x2a3c80: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3c7c) {
            ctx->pc = 0x2A3CC8u;
            goto label_2a3cc8;
        }
    }
    ctx->pc = 0x2A3C84u;
label_2a3c84:
    // 0x2a3c84: 0x3c024619  lui         $v0, 0x4619
    ctx->pc = 0x2a3c84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17945 << 16));
    // 0x2a3c88: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x2a3c88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x2a3c8c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a3c8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a3c90: 0x0  nop
    ctx->pc = 0x2a3c90u;
    // NOP
    // 0x2a3c94: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2a3c94u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a3c98: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x2A3C98u;
    {
        const bool branch_taken_0x2a3c98 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a3c98) {
            ctx->pc = 0x2A3C9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A3C98u;
            // 0x2a3c9c: 0xe7a00040  swc1        $f0, 0x40($sp) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A3CA0u;
            goto label_2a3ca0;
        }
    }
    ctx->pc = 0x2A3CA0u;
label_2a3ca0:
    // 0x2a3ca0: 0xc7a10040  lwc1        $f1, 0x40($sp)
    ctx->pc = 0x2a3ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a3ca4: 0x3c02c619  lui         $v0, 0xC619
    ctx->pc = 0x2a3ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50713 << 16));
    // 0x2a3ca8: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x2a3ca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x2a3cac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a3cacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a3cb0: 0x0  nop
    ctx->pc = 0x2a3cb0u;
    // NOP
    // 0x2a3cb4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2a3cb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a3cb8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2A3CB8u;
    {
        const bool branch_taken_0x2a3cb8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a3cb8) {
            ctx->pc = 0x2A3CC4u;
            goto label_2a3cc4;
        }
    }
    ctx->pc = 0x2A3CC0u;
    // 0x2a3cc0: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x2a3cc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_2a3cc4:
    // 0x2a3cc4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x2a3cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_2a3cc8:
    // 0x2a3cc8: 0xc068268  jal         func_1A09A0
    ctx->pc = 0x2A3CC8u;
    SET_GPR_U32(ctx, 31, 0x2A3CD0u);
    ctx->pc = 0x1A09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09A0u, 0x2A3CC8u, 0x2A3CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3CD0u;
label_2a3cd0:
    // 0x2a3cd0: 0xc068234  jal         func_1A08D0
    ctx->pc = 0x2A3CD0u;
    SET_GPR_U32(ctx, 31, 0x2A3CD8u);
    ctx->pc = 0x2A3CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3CD0u;
    // 0x2a3cd4: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08D0u, 0x2A3CD0u, 0x2A3CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3CD8u;
label_2a3cd8:
    // 0x2a3cd8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2A3CD8u;
    {
        const bool branch_taken_0x2a3cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3CD8u;
        // 0x2a3cdc: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3cd8) {
            ctx->pc = 0x2A3D48u;
            goto label_2a3d48;
        }
    }
    ctx->pc = 0x2A3CE0u;
label_2a3ce0:
    // 0x2a3ce0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a3ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a3ce4: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x2A3CE4u;
    {
        const bool branch_taken_0x2a3ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3CE4u;
        // 0x2a3ce8: 0xa0432142  sb          $v1, 0x2142($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 8514), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3ce4) {
            ctx->pc = 0x2A3C0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a3c0c;
        }
    }
    ctx->pc = 0x2A3CECu;
label_2a3cec:
    // 0x2a3cec: 0xc26220c  jal         func_988830
    ctx->pc = 0x2A3CECu;
    SET_GPR_U32(ctx, 31, 0x2A3CF4u);
    ctx->pc = 0x988830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988830u, 0x2A3CECu, 0x2A3CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3CF4u;
label_2a3cf4:
    // 0x2a3cf4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2a3cf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a3cf8: 0x24020354  addiu       $v0, $zero, 0x354
    ctx->pc = 0x2a3cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 852));
    // 0x2a3cfc: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x2a3cfcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2a3d00: 0x8f828190  lw          $v0, -0x7E70($gp)
    ctx->pc = 0x2a3d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934928)));
    // 0x2a3d04: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2a3d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a3d08: 0x8442034c  lh          $v0, 0x34C($v0)
    ctx->pc = 0x2a3d08u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 844)));
    // 0x2a3d0c: 0x28411389  slti        $at, $v0, 0x1389
    ctx->pc = 0x2a3d0cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5001) ? 1 : 0);
    // 0x2a3d10: 0x1420ffc6  bnez        $at, . + 4 + (-0x3A << 2)
    ctx->pc = 0x2A3D10u;
    {
        const bool branch_taken_0x2a3d10 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a3d10) {
            ctx->pc = 0x2A3C2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a3c2c;
        }
    }
    ctx->pc = 0x2A3D18u;
    // 0x2a3d18: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a3d18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a3d1c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2a3d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2a3d20: 0x90442142  lbu         $a0, 0x2142($v0)
    ctx->pc = 0x2a3d20u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x572142u));
    // 0x2a3d24: 0x2463af5c  addiu       $v1, $v1, -0x50A4
    ctx->pc = 0x2a3d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946652));
    // 0x2a3d28: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x2a3d28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2a3d2c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2a3d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2a3d30: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2a3d30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2a3d34: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2a3d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a3d38: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2a3d38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a3d3c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x2a3d3cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x2a3d40: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x2A3D40u;
    {
        const bool branch_taken_0x2a3d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3D40u;
        // 0x2a3d44: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3d40) {
            ctx->pc = 0x2A3C2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a3c2c;
        }
    }
    ctx->pc = 0x2A3D48u;
label_2a3d48:
    // 0x2a3d48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2a3d48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a3d4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2a3d4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a3d50: 0x3e00008  jr          $ra
    ctx->pc = 0x2A3D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A3D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3D50u;
        // 0x2a3d54: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A3D50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A3D58u;
    // 0x2a3d58: 0x0  nop
    ctx->pc = 0x2a3d58u;
    // NOP
    // 0x2a3d5c: 0x0  nop
    ctx->pc = 0x2a3d5cu;
    // NOP
    // 0x2a3d60: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2a3d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2a3d64: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2a3d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2a3d68: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x2a3d68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2a3d6c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2a3d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2a3d70: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2a3d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2a3d74: 0xc09ef18  jal         func_27BC60
    ctx->pc = 0x2A3D74u;
    SET_GPR_U32(ctx, 31, 0x2A3D7Cu);
    ctx->pc = 0x2A3D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3D74u;
    // 0x2a3d78: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27BC60u, 0x2A3D74u, 0x2A3D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3D7Cu;
label_2a3d7c:
    // 0x2a3d7c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a3d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a3d80: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x2a3d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2a3d84: 0x90442142  lbu         $a0, 0x2142($v0)
    ctx->pc = 0x2a3d84u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x572142u));
    // 0x2a3d88: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x2A3D88u;
    {
        const bool branch_taken_0x2a3d88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2a3d88) {
            ctx->pc = 0x2A3DC4u;
            goto label_2a3dc4;
        }
    }
    ctx->pc = 0x2A3D90u;
    // 0x2a3d90: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2a3d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2a3d94: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2A3D94u;
    {
        const bool branch_taken_0x2a3d94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a3d94) {
            ctx->pc = 0x2A3DC4u;
            goto label_2a3dc4;
        }
    }
    ctx->pc = 0x2A3D9Cu;
    // 0x2a3d9c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2a3d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2a3da0: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A3DA0u;
    {
        const bool branch_taken_0x2a3da0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a3da0) {
            ctx->pc = 0x2A3DBCu;
            goto label_2a3dbc;
        }
    }
    ctx->pc = 0x2A3DA8u;
    // 0x2a3da8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2a3da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a3dac: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A3DACu;
    {
        const bool branch_taken_0x2a3dac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a3dac) {
            ctx->pc = 0x2A3DBCu;
            goto label_2a3dbc;
        }
    }
    ctx->pc = 0x2A3DB4u;
    // 0x2a3db4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A3DB4u;
    {
        const bool branch_taken_0x2a3db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a3db4) {
            ctx->pc = 0x2A3DC8u;
            goto label_2a3dc8;
        }
    }
    ctx->pc = 0x2A3DBCu;
label_2a3dbc:
    // 0x2a3dbc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2A3DBCu;
    {
        const bool branch_taken_0x2a3dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3DBCu;
        // 0x2a3dc0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3dbc) {
            ctx->pc = 0x2A3DC8u;
            goto label_2a3dc8;
        }
    }
    ctx->pc = 0x2A3DC4u;
label_2a3dc4:
    // 0x2a3dc4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2a3dc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2a3dc8:
    // 0x2a3dc8: 0xc2621e4  jal         func_988790
    ctx->pc = 0x2A3DC8u;
    SET_GPR_U32(ctx, 31, 0x2A3DD0u);
    ctx->pc = 0x988790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988790u, 0x2A3DC8u, 0x2A3DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3DD0u;
label_2a3dd0:
    // 0x2a3dd0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2a3dd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a3dd4: 0x24020354  addiu       $v0, $zero, 0x354
    ctx->pc = 0x2a3dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 852));
    // 0x2a3dd8: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x2a3dd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2a3ddc: 0x8f828190  lw          $v0, -0x7E70($gp)
    ctx->pc = 0x2a3ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934928)));
    // 0x2a3de0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2a3de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a3de4: 0x84420348  lh          $v0, 0x348($v0)
    ctx->pc = 0x2a3de4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 840)));
    // 0x2a3de8: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A3DE8u;
    {
        const bool branch_taken_0x2a3de8 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x2a3de8) {
            ctx->pc = 0x2A3DF8u;
            goto label_2a3df8;
        }
    }
    ctx->pc = 0x2A3DF0u;
    // 0x2a3df0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2A3DF0u;
    {
        const bool branch_taken_0x2a3df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3DF0u;
        // 0x2a3df4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3df0) {
            ctx->pc = 0x2A3DFCu;
            goto label_2a3dfc;
        }
    }
    ctx->pc = 0x2A3DF8u;
label_2a3df8:
    // 0x2a3df8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a3df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2a3dfc:
    // 0x2a3dfc: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x2a3dfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2a3e00: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x2a3e00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x2a3e04: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a3e04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a3e08: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x2a3e08u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x2a3e0c: 0x90472142  lbu         $a3, 0x2142($v0)
    ctx->pc = 0x2a3e0cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8514)));
    // 0x2a3e10: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a3e10u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a3e14: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x2a3e14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x2a3e18: 0x24a5af54  addiu       $a1, $a1, -0x50AC
    ctx->pc = 0x2a3e18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946644));
    // 0x2a3e1c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2a3e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2a3e20: 0x2484af58  addiu       $a0, $a0, -0x50A8
    ctx->pc = 0x2a3e20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946648));
    // 0x2a3e24: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x2a3e24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x2a3e28: 0x2463af5c  addiu       $v1, $v1, -0x50A4
    ctx->pc = 0x2a3e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946652));
    // 0x2a3e2c: 0x27b00068  addiu       $s0, $sp, 0x68
    ctx->pc = 0x2a3e2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x2a3e30: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x2a3e30u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x2a3e34: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2a3e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2a3e38: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x2a3e38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2a3e3c: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x2a3e3cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2a3e40: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2a3e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2a3e44: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x2a3e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2a3e48: 0xc4a20000  lwc1        $f2, 0x0($a1)
    ctx->pc = 0x2a3e48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2a3e4c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2a3e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2a3e50: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x2a3e50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a3e54: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x2a3e54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a3e58: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x2a3e58u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x2a3e5c: 0xe7a10064  swc1        $f1, 0x64($sp)
    ctx->pc = 0x2a3e5cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x2a3e60: 0xe7a20060  swc1        $f2, 0x60($sp)
    ctx->pc = 0x2a3e60u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x2a3e64: 0x10e20063  beq         $a3, $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x2A3E64u;
    {
        const bool branch_taken_0x2a3e64 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A3E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3E64u;
        // 0x2a3e68: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3e64) {
            ctx->pc = 0x2A3FF4u;
            goto label_2a3ff4;
        }
    }
    ctx->pc = 0x2A3E6Cu;
    // 0x2a3e6c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2a3e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2a3e70: 0x10e20060  beq         $a3, $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x2A3E70u;
    {
        const bool branch_taken_0x2a3e70 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a3e70) {
            ctx->pc = 0x2A3FF4u;
            goto label_2a3ff4;
        }
    }
    ctx->pc = 0x2A3E78u;
label_2a3e78:
    // 0x2a3e78: 0xc06821c  jal         func_1A0870
    ctx->pc = 0x2A3E78u;
    SET_GPR_U32(ctx, 31, 0x2A3E80u);
    ctx->pc = 0x2A3E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3E78u;
    // 0x2a3e7c: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0870u, 0x2A3E78u, 0x2A3E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3E80u;
label_2a3e80:
    // 0x2a3e80: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a3e80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a3e84: 0x27a40054  addiu       $a0, $sp, 0x54
    ctx->pc = 0x2a3e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x2a3e88: 0x90432142  lbu         $v1, 0x2142($v0)
    ctx->pc = 0x2a3e88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x572142u));
    // 0x2a3e8c: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x2a3e8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a3e90: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x2a3e90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a3e94: 0x27a50058  addiu       $a1, $sp, 0x58
    ctx->pc = 0x2a3e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2a3e98: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x2a3e98u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x2a3e9c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2a3e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2a3ea0: 0xe7a10050  swc1        $f1, 0x50($sp)
    ctx->pc = 0x2a3ea0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x2a3ea4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A3EA4u;
    {
        const bool branch_taken_0x2a3ea4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A3EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3EA4u;
        // 0x2a3ea8: 0xe4a00000  swc1        $f0, 0x0($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3ea4) {
            ctx->pc = 0x2A3EB4u;
            goto label_2a3eb4;
        }
    }
    ctx->pc = 0x2A3EACu;
    // 0x2a3eac: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2A3EACu;
    {
        const bool branch_taken_0x2a3eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3EACu;
        // 0x2a3eb0: 0xc7a20050  lwc1        $f2, 0x50($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3eac) {
            ctx->pc = 0x2A3EF8u;
            goto label_2a3ef8;
        }
    }
    ctx->pc = 0x2A3EB4u;
label_2a3eb4:
    // 0x2a3eb4: 0x3c024619  lui         $v0, 0x4619
    ctx->pc = 0x2a3eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17945 << 16));
    // 0x2a3eb8: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x2a3eb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x2a3ebc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a3ebcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a3ec0: 0x0  nop
    ctx->pc = 0x2a3ec0u;
    // NOP
    // 0x2a3ec4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2a3ec4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a3ec8: 0x45000061  bc1f        . + 4 + (0x61 << 2)
    ctx->pc = 0x2A3EC8u;
    {
        const bool branch_taken_0x2a3ec8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a3ec8) {
            ctx->pc = 0x2A4050u;
            goto label_2a4050;
        }
    }
    ctx->pc = 0x2A3ED0u;
label_2a3ed0:
    // 0x2a3ed0: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x2a3ed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a3ed4: 0x3c02c619  lui         $v0, 0xC619
    ctx->pc = 0x2a3ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50713 << 16));
    // 0x2a3ed8: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x2a3ed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x2a3edc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a3edcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a3ee0: 0x0  nop
    ctx->pc = 0x2a3ee0u;
    // NOP
    // 0x2a3ee4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2a3ee4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a3ee8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2A3EE8u;
    {
        const bool branch_taken_0x2a3ee8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a3ee8) {
            ctx->pc = 0x2A3EF4u;
            goto label_2a3ef4;
        }
    }
    ctx->pc = 0x2A3EF0u;
    // 0x2a3ef0: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x2a3ef0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_2a3ef4:
    // 0x2a3ef4: 0xc7a20050  lwc1        $f2, 0x50($sp)
    ctx->pc = 0x2a3ef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_2a3ef8:
    // 0x2a3ef8: 0x3c0240e0  lui         $v0, 0x40E0
    ctx->pc = 0x2a3ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16608 << 16));
    // 0x2a3efc: 0xc7a50040  lwc1        $f5, 0x40($sp)
    ctx->pc = 0x2a3efcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2a3f00: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x2a3f00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x2a3f04: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x2a3f04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a3f08: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x2a3f08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2a3f0c: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x2a3f0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a3f10: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x2a3f10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2a3f14: 0x44823000  mtc1        $v0, $f6
    ctx->pc = 0x2a3f14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x2a3f18: 0x46022018  adda.s      $f4, $f2
    ctx->pc = 0x2a3f18u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[2]));
    // 0x2a3f1c: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x2a3f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x2a3f20: 0x4605309c  madd.s      $f2, $f6, $f5
    ctx->pc = 0x2a3f20u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[5]));
    // 0x2a3f24: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2a3f24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2a3f28: 0x46002018  adda.s      $f4, $f0
    ctx->pc = 0x2a3f28u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[0]));
    // 0x2a3f2c: 0x4601301c  madd.s      $f0, $f6, $f1
    ctx->pc = 0x2a3f2cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[1]));
    // 0x2a3f30: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x2a3f30u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x2a3f34: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x2a3f34u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x2a3f38: 0xe7a20050  swc1        $f2, 0x50($sp)
    ctx->pc = 0x2a3f38u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x2a3f3c: 0x0  nop
    ctx->pc = 0x2a3f3cu;
    // NOP
    // 0x2a3f40: 0x0  nop
    ctx->pc = 0x2a3f40u;
    // NOP
    // 0x2a3f44: 0xc068268  jal         func_1A09A0
    ctx->pc = 0x2A3F44u;
    SET_GPR_U32(ctx, 31, 0x2A3F4Cu);
    ctx->pc = 0x2A3F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3F44u;
    // 0x2a3f48: 0xe4a00000  swc1        $f0, 0x0($a1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09A0u, 0x2A3F44u, 0x2A3F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3F4Cu;
label_2a3f4c:
    // 0x2a3f4c: 0xc068234  jal         func_1A08D0
    ctx->pc = 0x2A3F4Cu;
    SET_GPR_U32(ctx, 31, 0x2A3F54u);
    ctx->pc = 0x2A3F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3F4Cu;
    // 0x2a3f50: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08D0u, 0x2A3F4Cu, 0x2A3F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3F54u;
label_2a3f54:
    // 0x2a3f54: 0xc262190  jal         func_988640
    ctx->pc = 0x2A3F54u;
    SET_GPR_U32(ctx, 31, 0x2A3F5Cu);
    ctx->pc = 0x988640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988640u, 0x2A3F54u, 0x2A3F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3F5Cu;
label_2a3f5c:
    // 0x2a3f5c: 0xc2621e4  jal         func_988790
    ctx->pc = 0x2A3F5Cu;
    SET_GPR_U32(ctx, 31, 0x2A3F64u);
    ctx->pc = 0x2A3F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3F5Cu;
    // 0x2a3f60: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x988790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988790u, 0x2A3F5Cu, 0x2A3F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3F64u;
label_2a3f64:
    // 0x2a3f64: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2a3f64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a3f68: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x2a3f68u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2a3f6c: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A3F6Cu;
    {
        const bool branch_taken_0x2a3f6c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a3f6c) {
            ctx->pc = 0x2A3F8Cu;
            goto label_2a3f8c;
        }
    }
    ctx->pc = 0x2A3F74u;
    // 0x2a3f74: 0xc262190  jal         func_988640
    ctx->pc = 0x2A3F74u;
    SET_GPR_U32(ctx, 31, 0x2A3F7Cu);
    ctx->pc = 0x988640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988640u, 0x2A3F74u, 0x2A3F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3F7Cu;
label_2a3f7c:
    // 0x2a3f7c: 0xc2621e4  jal         func_988790
    ctx->pc = 0x2A3F7Cu;
    SET_GPR_U32(ctx, 31, 0x2A3F84u);
    ctx->pc = 0x2A3F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3F7Cu;
    // 0x2a3f80: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x988790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988790u, 0x2A3F7Cu, 0x2A3F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3F84u;
label_2a3f84:
    // 0x2a3f84: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A3F84u;
    {
        const bool branch_taken_0x2a3f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3F84u;
        // 0x2a3f88: 0x3043ffff  andi        $v1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3f84) {
            ctx->pc = 0x2A3FA4u;
            goto label_2a3fa4;
        }
    }
    ctx->pc = 0x2A3F8Cu;
label_2a3f8c:
    // 0x2a3f8c: 0xc262190  jal         func_988640
    ctx->pc = 0x2A3F8Cu;
    SET_GPR_U32(ctx, 31, 0x2A3F94u);
    ctx->pc = 0x988640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988640u, 0x2A3F8Cu, 0x2A3F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3F94u;
label_2a3f94:
    // 0x2a3f94: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2a3f94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a3f98: 0xc2621e4  jal         func_988790
    ctx->pc = 0x2A3F98u;
    SET_GPR_U32(ctx, 31, 0x2A3FA0u);
    ctx->pc = 0x2A3F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3F98u;
    // 0x2a3f9c: 0x2450fed4  addiu       $s0, $v0, -0x12C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966996));
    ctx->in_delay_slot = false;
    ctx->pc = 0x988790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988790u, 0x2A3F98u, 0x2A3FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3FA0u;
label_2a3fa0:
    // 0x2a3fa0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2a3fa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2a3fa4:
    // 0x2a3fa4: 0x1220002c  beqz        $s1, . + 4 + (0x2C << 2)
    ctx->pc = 0x2A3FA4u;
    {
        const bool branch_taken_0x2a3fa4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a3fa4) {
            ctx->pc = 0x2A4058u;
            goto label_2a4058;
        }
    }
    ctx->pc = 0x2A3FACu;
    // 0x2a3fac: 0x2463ff6a  addiu       $v1, $v1, -0x96
    ctx->pc = 0x2a3facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967146));
    // 0x2a3fb0: 0x70082a  slt         $at, $v1, $s0
    ctx->pc = 0x2a3fb0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2a3fb4: 0x10200028  beqz        $at, . + 4 + (0x28 << 2)
    ctx->pc = 0x2A3FB4u;
    {
        const bool branch_taken_0x2a3fb4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a3fb4) {
            ctx->pc = 0x2A4058u;
            goto label_2a4058;
        }
    }
    ctx->pc = 0x2A3FBCu;
    // 0x2a3fbc: 0x2032023  subu        $a0, $s0, $v1
    ctx->pc = 0x2a3fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2a3fc0: 0x3c0244b2  lui         $v0, 0x44B2
    ctx->pc = 0x2a3fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17586 << 16));
    // 0x2a3fc4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2a3fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2a3fc8: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x2a3fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x2a3fcc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2a3fccu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2a3fd0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2a3fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2a3fd4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2a3fd4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a3fd8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a3fd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a3fdc: 0x0  nop
    ctx->pc = 0x2a3fdcu;
    // NOP
    // 0x2a3fe0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2a3fe0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2a3fe4: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x2A3FE4u;
    SET_GPR_U32(ctx, 31, 0x2A3FECu);
    ctx->pc = 0x2A3FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3FE4u;
    // 0x2a3fe8: 0x46010300  add.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x2A3FE4u, 0x2A3FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3FECu;
label_2a3fec:
    // 0x2a3fec: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2A3FECu;
    {
        const bool branch_taken_0x2a3fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3FECu;
        // 0x2a3ff0: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3fec) {
            ctx->pc = 0x2A405Cu;
            goto label_2a405c;
        }
    }
    ctx->pc = 0x2A3FF4u;
label_2a3ff4:
    // 0x2a3ff4: 0xc26220c  jal         func_988830
    ctx->pc = 0x2A3FF4u;
    SET_GPR_U32(ctx, 31, 0x2A3FFCu);
    ctx->pc = 0x988830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988830u, 0x2A3FF4u, 0x2A3FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3FFCu;
label_2a3ffc:
    // 0x2a3ffc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2a3ffcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a4000: 0x24020354  addiu       $v0, $zero, 0x354
    ctx->pc = 0x2a4000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 852));
    // 0x2a4004: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x2a4004u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2a4008: 0x8f828190  lw          $v0, -0x7E70($gp)
    ctx->pc = 0x2a4008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934928)));
    // 0x2a400c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2a400cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a4010: 0x8442034c  lh          $v0, 0x34C($v0)
    ctx->pc = 0x2a4010u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 844)));
    // 0x2a4014: 0x28411389  slti        $at, $v0, 0x1389
    ctx->pc = 0x2a4014u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5001) ? 1 : 0);
    // 0x2a4018: 0x1420ff97  bnez        $at, . + 4 + (-0x69 << 2)
    ctx->pc = 0x2A4018u;
    {
        const bool branch_taken_0x2a4018 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a4018) {
            ctx->pc = 0x2A3E78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a3e78;
        }
    }
    ctx->pc = 0x2A4020u;
    // 0x2a4020: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a4020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a4024: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2a4024u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2a4028: 0x90442142  lbu         $a0, 0x2142($v0)
    ctx->pc = 0x2a4028u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x572142u));
    // 0x2a402c: 0x2463af5c  addiu       $v1, $v1, -0x50A4
    ctx->pc = 0x2a402cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946652));
    // 0x2a4030: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x2a4030u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2a4034: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2a4034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2a4038: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2a4038u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2a403c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2a403cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a4040: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2a4040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a4044: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x2a4044u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x2a4048: 0x1000ff8b  b           . + 4 + (-0x75 << 2)
    ctx->pc = 0x2A4048u;
    {
        const bool branch_taken_0x2a4048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A404Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4048u;
        // 0x2a404c: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4048) {
            ctx->pc = 0x2A3E78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a3e78;
        }
    }
    ctx->pc = 0x2A4050u;
label_2a4050:
    // 0x2a4050: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x2A4050u;
    {
        const bool branch_taken_0x2a4050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4050u;
        // 0x2a4054: 0xe7a00050  swc1        $f0, 0x50($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4050) {
            ctx->pc = 0x2A3ED0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a3ed0;
        }
    }
    ctx->pc = 0x2A4058u;
label_2a4058:
    // 0x2a4058: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2a4058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2a405c:
    // 0x2a405c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2a405cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a4060: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2a4060u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a4064: 0x3e00008  jr          $ra
    ctx->pc = 0x2A4064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A4068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4064u;
        // 0x2a4068: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A4064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A406Cu;
    // 0x2a406c: 0x0  nop
    ctx->pc = 0x2a406cu;
    // NOP
    // 0x2a4070: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2a4070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2a4074: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2a4074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2a4078: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x2a4078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2a407c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2a407cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2a4080: 0xc09ef18  jal         func_27BC60
    ctx->pc = 0x2A4080u;
    SET_GPR_U32(ctx, 31, 0x2A4088u);
    ctx->pc = 0x2A4084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4080u;
    // 0x2a4084: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27BC60u, 0x2A4080u, 0x2A4088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4088u;
label_2a4088:
    // 0x2a4088: 0xc099efc  jal         func_267BF0
    ctx->pc = 0x2A4088u;
    SET_GPR_U32(ctx, 31, 0x2A4090u);
    ctx->pc = 0x2A408Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4088u;
    // 0x2a408c: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267BF0u, 0x2A4088u, 0x2A4090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4090u;
label_2a4090:
    // 0x2a4090: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x2A4090u;
    SET_GPR_U32(ctx, 31, 0x2A4098u);
    ctx->pc = 0x2A4094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4090u;
    // 0x2a4094: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2A4090u, 0x2A4098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4098u;
label_2a4098:
    // 0x2a4098: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2a4098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a409c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2a409cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2a40a0: 0x2444000e  addiu       $a0, $v0, 0xE
    ctx->pc = 0x2a40a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    // 0x2a40a4: 0xa0642142  sb          $a0, 0x2142($v1)
    ctx->pc = 0x2a40a4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x572142u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572142u, _value); } while (0);
    // 0x2a40a8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a40a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a40ac: 0x90422142  lbu         $v0, 0x2142($v0)
    ctx->pc = 0x2a40acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x572142u));
    // 0x2a40b0: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x2a40b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2a40b4: 0x104300b1  beq         $v0, $v1, . + 4 + (0xB1 << 2)
    ctx->pc = 0x2A40B4u;
    {
        const bool branch_taken_0x2a40b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2a40b4) {
            ctx->pc = 0x2A437Cu;
            goto label_2a437c;
        }
    }
    ctx->pc = 0x2A40BCu;
label_2a40bc:
    // 0x2a40bc: 0xc2621e4  jal         func_988790
    ctx->pc = 0x2A40BCu;
    SET_GPR_U32(ctx, 31, 0x2A40C4u);
    ctx->pc = 0x988790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988790u, 0x2A40BCu, 0x2A40C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A40C4u;
label_2a40c4:
    // 0x2a40c4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2a40c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a40c8: 0x24020354  addiu       $v0, $zero, 0x354
    ctx->pc = 0x2a40c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 852));
    // 0x2a40cc: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x2a40ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2a40d0: 0x8f828190  lw          $v0, -0x7E70($gp)
    ctx->pc = 0x2a40d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934928)));
    // 0x2a40d4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2a40d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a40d8: 0x84420348  lh          $v0, 0x348($v0)
    ctx->pc = 0x2a40d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 840)));
    // 0x2a40dc: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A40DCu;
    {
        const bool branch_taken_0x2a40dc = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x2a40dc) {
            ctx->pc = 0x2A40ECu;
            goto label_2a40ec;
        }
    }
    ctx->pc = 0x2A40E4u;
    // 0x2a40e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2A40E4u;
    {
        const bool branch_taken_0x2a40e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A40E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A40E4u;
        // 0x2a40e8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a40e4) {
            ctx->pc = 0x2A40F0u;
            goto label_2a40f0;
        }
    }
    ctx->pc = 0x2A40ECu;
label_2a40ec:
    // 0x2a40ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a40ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2a40f0:
    // 0x2a40f0: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x2a40f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2a40f4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a40f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a40f8: 0x90432142  lbu         $v1, 0x2142($v0)
    ctx->pc = 0x2a40f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x572142u));
    // 0x2a40fc: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x2a40fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2a4100: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2A4100u;
    {
        const bool branch_taken_0x2a4100 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A4104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4100u;
        // 0x2a4104: 0x4263f  dsra32      $a0, $a0, 24 (Delay Slot)
        SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4100) {
            ctx->pc = 0x2A4144u;
            goto label_2a4144;
        }
    }
    ctx->pc = 0x2A4108u;
    // 0x2a4108: 0x3c0244fa  lui         $v0, 0x44FA
    ctx->pc = 0x2a4108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
    // 0x2a410c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2a410cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a4110: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2a4110u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a4114: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2a4114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2a4118: 0xc441affc  lwc1        $f1, -0x5004($v0)
    ctx->pc = 0x2a4118u;
    { uint32_t bits = FAST_READ32(0x3BAFFCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a411c: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x2a411cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x2a4120: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x2a4120u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x2a4124: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x2a4124u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a4128: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x2a4128u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x2a412c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2a412cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a4130: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x2A4130u;
    {
        const bool branch_taken_0x2a4130 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a4130) {
            ctx->pc = 0x2A4144u;
            goto label_2a4144;
        }
    }
    ctx->pc = 0x2A4138u;
    // 0x2a4138: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2a4138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a413c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a413cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a4140: 0xa4432136  sh          $v1, 0x2136($v0)
    ctx->pc = 0x2a4140u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x572136u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x572136u, _value); } while (0);
label_2a4144:
    // 0x2a4144: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a4144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a4148: 0x94422136  lhu         $v0, 0x2136($v0)
    ctx->pc = 0x2a4148u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x572136u));
    // 0x2a414c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2A414Cu;
    {
        const bool branch_taken_0x2a414c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a414c) {
            ctx->pc = 0x2A41C8u;
            goto label_2a41c8;
        }
    }
    ctx->pc = 0x2A4154u;
    // 0x2a4154: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x2A4154u;
    SET_GPR_U32(ctx, 31, 0x2A415Cu);
    ctx->pc = 0x2A4158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4154u;
    // 0x2a4158: 0x2404012c  addiu       $a0, $zero, 0x12C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2A4154u, 0x2A415Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A415Cu;
label_2a415c:
    // 0x2a415c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2a415cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a4160: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2a4160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a4164: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2a4164u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2a4168: 0x1810  mfhi        $v1
    ctx->pc = 0x2a4168u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2a416c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2a416cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2a4170: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2A4170u;
    {
        const bool branch_taken_0x2a4170 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a4170) {
            ctx->pc = 0x2A41B4u;
            goto label_2a41b4;
        }
    }
    ctx->pc = 0x2A4178u;
    // 0x2a4178: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a4178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a417c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A417Cu;
    {
        const bool branch_taken_0x2a417c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a417c) {
            ctx->pc = 0x2A41A4u;
            goto label_2a41a4;
        }
    }
    ctx->pc = 0x2A4184u;
    // 0x2a4184: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A4184u;
    {
        const bool branch_taken_0x2a4184 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a4184) {
            ctx->pc = 0x2A4194u;
            goto label_2a4194;
        }
    }
    ctx->pc = 0x2A418Cu;
    // 0x2a418c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2A418Cu;
    {
        const bool branch_taken_0x2a418c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a418c) {
            ctx->pc = 0x2A41C0u;
            goto label_2a41c0;
        }
    }
    ctx->pc = 0x2A4194u;
label_2a4194:
    // 0x2a4194: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x2a4194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2a4198: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a4198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a419c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2A419Cu;
    {
        const bool branch_taken_0x2a419c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A41A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A419Cu;
        // 0x2a41a0: 0xa0432142  sb          $v1, 0x2142($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 8514), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a419c) {
            ctx->pc = 0x2A41C0u;
            goto label_2a41c0;
        }
    }
    ctx->pc = 0x2A41A4u;
label_2a41a4:
    // 0x2a41a4: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x2a41a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2a41a8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a41a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a41ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A41ACu;
    {
        const bool branch_taken_0x2a41ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A41B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A41ACu;
        // 0x2a41b0: 0xa0432142  sb          $v1, 0x2142($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 8514), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a41ac) {
            ctx->pc = 0x2A41C0u;
            goto label_2a41c0;
        }
    }
    ctx->pc = 0x2A41B4u;
label_2a41b4:
    // 0x2a41b4: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x2a41b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2a41b8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a41b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a41bc: 0xa0432142  sb          $v1, 0x2142($v0)
    ctx->pc = 0x2a41bcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x572142u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572142u, _value); } while (0);
label_2a41c0:
    // 0x2a41c0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a41c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a41c4: 0xa4402136  sh          $zero, 0x2136($v0)
    ctx->pc = 0x2a41c4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x572136u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x572136u, _value); } while (0);
label_2a41c8:
    // 0x2a41c8: 0xc26220c  jal         func_988830
    ctx->pc = 0x2A41C8u;
    SET_GPR_U32(ctx, 31, 0x2A41D0u);
    ctx->pc = 0x988830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988830u, 0x2A41C8u, 0x2A41D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A41D0u;
label_2a41d0:
    // 0x2a41d0: 0x8f908190  lw          $s0, -0x7E70($gp)
    ctx->pc = 0x2a41d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934928)));
    // 0x2a41d4: 0xc2621e4  jal         func_988790
    ctx->pc = 0x2A41D4u;
    SET_GPR_U32(ctx, 31, 0x2A41DCu);
    ctx->pc = 0x2A41D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A41D4u;
    // 0x2a41d8: 0x3051ffff  andi        $s1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x988790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988790u, 0x2A41D4u, 0x2A41DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A41DCu;
label_2a41dc:
    // 0x2a41dc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x2a41dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a41e0: 0x24030354  addiu       $v1, $zero, 0x354
    ctx->pc = 0x2a41e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 852));
    // 0x2a41e4: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x2a41e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2a41e8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2a41e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2a41ec: 0x84630348  lh          $v1, 0x348($v1)
    ctx->pc = 0x2a41ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 840)));
    // 0x2a41f0: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A41F0u;
    {
        const bool branch_taken_0x2a41f0 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x2a41f0) {
            ctx->pc = 0x2A4200u;
            goto label_2a4200;
        }
    }
    ctx->pc = 0x2A41F8u;
    // 0x2a41f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2A41F8u;
    {
        const bool branch_taken_0x2a41f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A41FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A41F8u;
        // 0x2a41fc: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a41f8) {
            ctx->pc = 0x2A4204u;
            goto label_2a4204;
        }
    }
    ctx->pc = 0x2A4200u;
label_2a4200:
    // 0x2a4200: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2a4200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2a4204:
    // 0x2a4204: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x2a4204u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2a4208: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a4208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a420c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x2a420cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2a4210: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2a4210u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2a4214: 0x306cffff  andi        $t4, $v1, 0xFFFF
    ctx->pc = 0x2a4214u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2a4218: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2a4218u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a421c: 0x24097fff  addiu       $t1, $zero, 0x7FFF
    ctx->pc = 0x2a421cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2a4220: 0x240a0354  addiu       $t2, $zero, 0x354
    ctx->pc = 0x2a4220u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 852));
    // 0x2a4224: 0x2403012c  addiu       $v1, $zero, 0x12C
    ctx->pc = 0x2a4224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    // 0x2a4228: 0x240b0004  addiu       $t3, $zero, 0x4
    ctx->pc = 0x2a4228u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2a422c:
    // 0x2a422c: 0x223001b  divu        $zero, $s1, $v1
    ctx->pc = 0x2a422cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
    // 0x2a4230: 0x4010  mfhi        $t0
    ctx->pc = 0x2a4230u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x2a4234: 0x3187ffff  andi        $a3, $t4, 0xFFFF
    ctx->pc = 0x2a4234u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)65535);
    // 0x2a4238: 0x10eb000d  beq         $a3, $t3, . + 4 + (0xD << 2)
    ctx->pc = 0x2A4238u;
    {
        const bool branch_taken_0x2a4238 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        ctx->pc = 0x2A423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4238u;
        // 0x2a423c: 0x310cffff  andi        $t4, $t0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4238) {
            ctx->pc = 0x2A4270u;
            goto label_2a4270;
        }
    }
    ctx->pc = 0x2A4240u;
    // 0x2a4240: 0x3187ffff  andi        $a3, $t4, 0xFFFF
    ctx->pc = 0x2a4240u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)65535);
    // 0x2a4244: 0xea3818  mult        $a3, $a3, $t2
    ctx->pc = 0x2a4244u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x2a4248: 0x2074021  addu        $t0, $s0, $a3
    ctx->pc = 0x2a4248u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x2a424c: 0x9107034e  lbu         $a3, 0x34E($t0)
    ctx->pc = 0x2a424cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 846)));
    // 0x2a4250: 0x14eb0007  bne         $a3, $t3, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A4250u;
    {
        const bool branch_taken_0x2a4250 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 11));
        if (branch_taken_0x2a4250) {
            ctx->pc = 0x2A4270u;
            goto label_2a4270;
        }
    }
    ctx->pc = 0x2A4258u;
    // 0x2a4258: 0x85070348  lh          $a3, 0x348($t0)
    ctx->pc = 0x2a4258u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 840)));
    // 0x2a425c: 0x10e90004  beq         $a3, $t1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A425Cu;
    {
        const bool branch_taken_0x2a425c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 9));
        if (branch_taken_0x2a425c) {
            ctx->pc = 0x2A4270u;
            goto label_2a4270;
        }
    }
    ctx->pc = 0x2A4264u;
    // 0x2a4264: 0x8504034c  lh          $a0, 0x34C($t0)
    ctx->pc = 0x2a4264u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 844)));
    // 0x2a4268: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x2a4268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a426c: 0x0  nop
    ctx->pc = 0x2a426cu;
    // NOP
label_2a4270:
    // 0x2a4270: 0x3187ffff  andi        $a3, $t4, 0xFFFF
    ctx->pc = 0x2a4270u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)65535);
    // 0x2a4274: 0xea4018  mult        $t0, $a3, $t2
    ctx->pc = 0x2a4274u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x2a4278: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2a4278u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2a427c: 0x25870001  addiu       $a3, $t4, 0x1
    ctx->pc = 0x2a427cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x2a4280: 0x2084021  addu        $t0, $s0, $t0
    ctx->pc = 0x2a4280u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
    // 0x2a4284: 0x30f1ffff  andi        $s1, $a3, 0xFFFF
    ctx->pc = 0x2a4284u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x2a4288: 0x28c7012c  slti        $a3, $a2, 0x12C
    ctx->pc = 0x2a4288u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)300) ? 1 : 0);
    // 0x2a428c: 0x14e0ffe7  bnez        $a3, . + 4 + (-0x19 << 2)
    ctx->pc = 0x2A428Cu;
    {
        const bool branch_taken_0x2a428c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A4290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A428Cu;
        // 0x2a4290: 0x910c034e  lbu         $t4, 0x34E($t0) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 846)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a428c) {
            ctx->pc = 0x2A422Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a422c;
        }
    }
    ctx->pc = 0x2A4294u;
    // 0x2a4294: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2a4294u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2a4298: 0x90632142  lbu         $v1, 0x2142($v1)
    ctx->pc = 0x2a4298u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x572142u));
    // 0x2a429c: 0x2463fff2  addiu       $v1, $v1, -0xE
    ctx->pc = 0x2a429cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967282));
    // 0x2a42a0: 0x2c610006  sltiu       $at, $v1, 0x6
    ctx->pc = 0x2a42a0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2a42a4: 0x1020003c  beqz        $at, . + 4 + (0x3C << 2)
    ctx->pc = 0x2A42A4u;
    {
        const bool branch_taken_0x2a42a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a42a4) {
            ctx->pc = 0x2A4398u;
            goto label_2a4398;
        }
    }
    ctx->pc = 0x2A42ACu;
    // 0x2a42ac: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x2a42acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x2a42b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2a42b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2a42b4: 0x24c6b010  addiu       $a2, $a2, -0x4FF0
    ctx->pc = 0x2a42b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946832));
    // 0x2a42b8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2a42b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2a42bc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2a42bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a42c0: 0x600008  jr          $v1
    ctx->pc = 0x2A42C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2A42C8u: goto label_2a42c8;
            case 0x2A433Cu: goto label_2a433c;
            case 0x2A434Cu: goto label_2a434c;
            case 0x2A435Cu: goto label_2a435c;
            case 0x2A436Cu: goto label_2a436c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A42C0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2A42C8u;
label_2a42c8:
    // 0x2a42c8: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x2a42c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2a42cc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2a42ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2a42d0: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A42D0u;
    {
        const bool branch_taken_0x2a42d0 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2a42d0) {
            ctx->pc = 0x2A42E0u;
            goto label_2a42e0;
        }
    }
    ctx->pc = 0x2A42D8u;
    // 0x2a42d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2A42D8u;
    {
        const bool branch_taken_0x2a42d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A42DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A42D8u;
        // 0x2a42dc: 0x28410040  slti        $at, $v0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)64) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a42d8) {
            ctx->pc = 0x2A42E8u;
            goto label_2a42e8;
        }
    }
    ctx->pc = 0x2A42E0u;
label_2a42e0:
    // 0x2a42e0: 0x21023  negu        $v0, $v0
    ctx->pc = 0x2a42e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x2a42e4: 0x28410040  slti        $at, $v0, 0x40
    ctx->pc = 0x2a42e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)64) ? 1 : 0);
label_2a42e8:
    // 0x2a42e8: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x2A42E8u;
    {
        const bool branch_taken_0x2a42e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a42e8) {
            ctx->pc = 0x2A4318u;
            goto label_2a4318;
        }
    }
    ctx->pc = 0x2A42F0u;
    // 0x2a42f0: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x2a42f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a42f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2a42f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a42f8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a42f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a42fc: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2a42fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2a4300: 0x0  nop
    ctx->pc = 0x2a4300u;
    // NOP
    // 0x2a4304: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x2a4304u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2a4308: 0xc0a95f8  jal         func_2A57E0
    ctx->pc = 0x2A4308u;
    SET_GPR_U32(ctx, 31, 0x2A4310u);
    ctx->pc = 0x2A430Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4308u;
    // 0x2a430c: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A57E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A57E0u, 0x2A4308u, 0x2A4310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4310u;
label_2a4310:
    // 0x2a4310: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2A4310u;
    {
        const bool branch_taken_0x2a4310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a4310) {
            ctx->pc = 0x2A4374u;
            goto label_2a4374;
        }
    }
    ctx->pc = 0x2A4318u;
label_2a4318:
    // 0x2a4318: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x2a4318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2a431c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2a431cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2a4320: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2a4320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a4324: 0x21023  negu        $v0, $v0
    ctx->pc = 0x2a4324u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x2a4328: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x2a4328u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2a432c: 0xc0a95f8  jal         func_2A57E0
    ctx->pc = 0x2A432Cu;
    SET_GPR_U32(ctx, 31, 0x2A4334u);
    ctx->pc = 0x2A4330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A432Cu;
    // 0x2a4330: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A57E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A57E0u, 0x2A432Cu, 0x2A4334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4334u;
label_2a4334:
    // 0x2a4334: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2A4334u;
    {
        const bool branch_taken_0x2a4334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a4334) {
            ctx->pc = 0x2A4374u;
            goto label_2a4374;
        }
    }
    ctx->pc = 0x2A433Cu;
label_2a433c:
    // 0x2a433c: 0xc0a94f4  jal         func_2A53D0
    ctx->pc = 0x2A433Cu;
    SET_GPR_U32(ctx, 31, 0x2A4344u);
    ctx->pc = 0x2A4340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A433Cu;
    // 0x2a4340: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A53D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A53D0u, 0x2A433Cu, 0x2A4344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4344u;
label_2a4344:
    // 0x2a4344: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2A4344u;
    {
        const bool branch_taken_0x2a4344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a4344) {
            ctx->pc = 0x2A4374u;
            goto label_2a4374;
        }
    }
    ctx->pc = 0x2A434Cu;
label_2a434c:
    // 0x2a434c: 0xc0a917c  jal         func_2A45F0
    ctx->pc = 0x2A434Cu;
    SET_GPR_U32(ctx, 31, 0x2A4354u);
    ctx->pc = 0x2A45F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A45F0u, 0x2A434Cu, 0x2A4354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4354u;
label_2a4354:
    // 0x2a4354: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A4354u;
    {
        const bool branch_taken_0x2a4354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a4354) {
            ctx->pc = 0x2A4374u;
            goto label_2a4374;
        }
    }
    ctx->pc = 0x2A435Cu;
label_2a435c:
    // 0x2a435c: 0xc0a913c  jal         func_2A44F0
    ctx->pc = 0x2A435Cu;
    SET_GPR_U32(ctx, 31, 0x2A4364u);
    ctx->pc = 0x2A44F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A44F0u, 0x2A435Cu, 0x2A4364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4364u;
label_2a4364:
    // 0x2a4364: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2A4364u;
    {
        const bool branch_taken_0x2a4364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a4364) {
            ctx->pc = 0x2A4374u;
            goto label_2a4374;
        }
    }
    ctx->pc = 0x2A436Cu;
label_2a436c:
    // 0x2a436c: 0xc0a90ec  jal         func_2A43B0
    ctx->pc = 0x2A436Cu;
    SET_GPR_U32(ctx, 31, 0x2A4374u);
    ctx->pc = 0x2A43B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A43B0u, 0x2A436Cu, 0x2A4374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4374u;
label_2a4374:
    // 0x2a4374: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2A4374u;
    {
        const bool branch_taken_0x2a4374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4374u;
        // 0x2a4378: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4374) {
            ctx->pc = 0x2A439Cu;
            goto label_2a439c;
        }
    }
    ctx->pc = 0x2A437Cu;
label_2a437c:
    // 0x2a437c: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x2A437Cu;
    SET_GPR_U32(ctx, 31, 0x2A4384u);
    ctx->pc = 0x2A4380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A437Cu;
    // 0x2a4380: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2A437Cu, 0x2A4384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4384u;
label_2a4384:
    // 0x2a4384: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2a4384u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a4388: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2a4388u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2a438c: 0x2463000e  addiu       $v1, $v1, 0xE
    ctx->pc = 0x2a438cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14));
    // 0x2a4390: 0x1000ff4a  b           . + 4 + (-0xB6 << 2)
    ctx->pc = 0x2A4390u;
    {
        const bool branch_taken_0x2a4390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4390u;
        // 0x2a4394: 0xa0432142  sb          $v1, 0x2142($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 8514), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4390) {
            ctx->pc = 0x2A40BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a40bc;
        }
    }
    ctx->pc = 0x2A4398u;
label_2a4398:
    // 0x2a4398: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2a4398u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2a439c:
    // 0x2a439c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2a439cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a43a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2a43a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a43a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2A43A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A43A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A43A4u;
        // 0x2a43a8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A43A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A43ACu;
    // 0x2a43ac: 0x0  nop
    ctx->pc = 0x2a43acu;
    // NOP
    ctx->pc = 0x2a43b0u;
}
