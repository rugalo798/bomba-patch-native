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

// Function: sub_00239980
// Address: 0x239980 - 0x239f10
void sub_00239980_0x239980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239980_0x239980");
#endif

    switch (ctx->pc) {
        case 0x239a18u: goto label_239a18;
        case 0x239a30u: goto label_239a30;
        case 0x239a7cu: goto label_239a7c;
        case 0x239ac8u: goto label_239ac8;
        case 0x239b04u: goto label_239b04;
        case 0x239b24u: goto label_239b24;
        case 0x239b2cu: goto label_239b2c;
        case 0x239b38u: goto label_239b38;
        case 0x239b58u: goto label_239b58;
        case 0x239b60u: goto label_239b60;
        case 0x239b6cu: goto label_239b6c;
        case 0x239b8cu: goto label_239b8c;
        case 0x239b94u: goto label_239b94;
        case 0x239bf4u: goto label_239bf4;
        case 0x239c80u: goto label_239c80;
        case 0x239c98u: goto label_239c98;
        case 0x239d14u: goto label_239d14;
        case 0x239d2cu: goto label_239d2c;
        case 0x239d88u: goto label_239d88;
        case 0x239da0u: goto label_239da0;
        case 0x239dccu: goto label_239dcc;
        case 0x239de4u: goto label_239de4;
        case 0x239e10u: goto label_239e10;
        case 0x239e28u: goto label_239e28;
        case 0x239e3cu: goto label_239e3c;
        case 0x239e98u: goto label_239e98;
        case 0x239e9cu: goto label_239e9c;
        case 0x239ebcu: goto label_239ebc;
        case 0x239ec8u: goto label_239ec8;
        case 0x239ed0u: goto label_239ed0;
        default: break;
    }

    ctx->pc = 0x239980u;

    // 0x239980: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x239980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x239984: 0xafa5009c  sw          $a1, 0x9C($sp)
    ctx->pc = 0x239984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 5));
    // 0x239988: 0x93a3009c  lbu         $v1, 0x9C($sp)
    ctx->pc = 0x239988u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x23998c: 0x27a500bc  addiu       $a1, $sp, 0xBC
    ctx->pc = 0x23998cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x239990: 0x93a2009d  lbu         $v0, 0x9D($sp)
    ctx->pc = 0x239990u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 157)));
    // 0x239994: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x239994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x239998: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x239998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x23999c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x23999cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2399a0: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x2399a0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2399a4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2399a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x2399a8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2399a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2399ac: 0xafa40098  sw          $a0, 0x98($sp)
    ctx->pc = 0x2399acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 4));
    // 0x2399b0: 0x27b300b8  addiu       $s3, $sp, 0xB8
    ctx->pc = 0x2399b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x2399b4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2399b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2399b8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2399b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2399bc: 0x27b200b0  addiu       $s2, $sp, 0xB0
    ctx->pc = 0x2399bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2399c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2399c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2399c4: 0x27b100a8  addiu       $s1, $sp, 0xA8
    ctx->pc = 0x2399c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x2399c8: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x2399c8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2399cc: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x2399ccu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x2399d0: 0xa0a20001  sb          $v0, 0x1($a1)
    ctx->pc = 0x2399d0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2399d4: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x2399d4u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x2399d8: 0x93a90098  lbu         $t1, 0x98($sp)
    ctx->pc = 0x2399d8u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x2399dc: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x2399dcu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x2399e0: 0x93a80099  lbu         $t0, 0x99($sp)
    ctx->pc = 0x2399e0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 153)));
    // 0x2399e4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2399e4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2399e8: 0x93a7009a  lbu         $a3, 0x9A($sp)
    ctx->pc = 0x2399e8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 154)));
    // 0x2399ec: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2399ecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2399f0: 0x93a6009b  lbu         $a2, 0x9B($sp)
    ctx->pc = 0x2399f0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 155)));
    // 0x2399f4: 0x27b000a0  addiu       $s0, $sp, 0xA0
    ctx->pc = 0x2399f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2399f8: 0x93a3009e  lbu         $v1, 0x9E($sp)
    ctx->pc = 0x2399f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 158)));
    // 0x2399fc: 0x93a2009f  lbu         $v0, 0x9F($sp)
    ctx->pc = 0x2399fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    // 0x239a00: 0xa3a900b8  sb          $t1, 0xB8($sp)
    ctx->pc = 0x239a00u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 184), (uint8_t)GPR_U32(ctx, 9));
    // 0x239a04: 0xa3a800b9  sb          $t0, 0xB9($sp)
    ctx->pc = 0x239a04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 185), (uint8_t)GPR_U32(ctx, 8));
    // 0x239a08: 0xa3a700ba  sb          $a3, 0xBA($sp)
    ctx->pc = 0x239a08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 186), (uint8_t)GPR_U32(ctx, 7));
    // 0x239a0c: 0xa3a600bb  sb          $a2, 0xBB($sp)
    ctx->pc = 0x239a0cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 187), (uint8_t)GPR_U32(ctx, 6));
    // 0x239a10: 0xa0a30002  sb          $v1, 0x2($a1)
    ctx->pc = 0x239a10u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x239a14: 0xa0a20003  sb          $v0, 0x3($a1)
    ctx->pc = 0x239a14u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 2));
label_239a18:
    // 0x239a18: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x239a18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x239a1c: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x239A1Cu;
    {
        const bool branch_taken_0x239a1c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x239a1c) {
            ctx->pc = 0x239A30u;
            goto label_239a30;
        }
    }
    ctx->pc = 0x239A24u;
    // 0x239a24: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x239a24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x239a28: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x239A28u;
    {
        const bool branch_taken_0x239a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239A28u;
        // 0x239a2c: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x239a28) {
            ctx->pc = 0x239A4Cu;
            goto label_239a4c;
        }
    }
    ctx->pc = 0x239A30u;
label_239a30:
    // 0x239a30: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x239a30u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x239a34: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x239a34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x239a38: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x239a38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x239a3c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x239a3cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x239a40: 0x0  nop
    ctx->pc = 0x239a40u;
    // NOP
    // 0x239a44: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x239a44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x239a48: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x239a48u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_239a4c:
    // 0x239a4c: 0x3c03437f  lui         $v1, 0x437F
    ctx->pc = 0x239a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17279 << 16));
    // 0x239a50: 0x92620001  lbu         $v0, 0x1($s3)
    ctx->pc = 0x239a50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x239a54: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x239a54u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x239a58: 0x0  nop
    ctx->pc = 0x239a58u;
    // NOP
    // 0x239a5c: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x239a5cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x239a60: 0x0  nop
    ctx->pc = 0x239a60u;
    // NOP
    // 0x239a64: 0x0  nop
    ctx->pc = 0x239a64u;
    // NOP
    // 0x239a68: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x239A68u;
    {
        const bool branch_taken_0x239a68 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x239a68) {
            ctx->pc = 0x239A7Cu;
            goto label_239a7c;
        }
    }
    ctx->pc = 0x239A70u;
    // 0x239a70: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x239a70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x239a74: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x239A74u;
    {
        const bool branch_taken_0x239a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239A74u;
        // 0x239a78: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x239a74) {
            ctx->pc = 0x239A98u;
            goto label_239a98;
        }
    }
    ctx->pc = 0x239A7Cu;
label_239a7c:
    // 0x239a7c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x239a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x239a80: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x239a80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x239a84: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x239a84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x239a88: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x239a88u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x239a8c: 0x0  nop
    ctx->pc = 0x239a8cu;
    // NOP
    // 0x239a90: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x239a90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x239a94: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x239a94u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_239a98:
    // 0x239a98: 0x3c03437f  lui         $v1, 0x437F
    ctx->pc = 0x239a98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17279 << 16));
    // 0x239a9c: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x239a9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x239aa0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x239aa0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x239aa4: 0x0  nop
    ctx->pc = 0x239aa4u;
    // NOP
    // 0x239aa8: 0x46000d43  div.s       $f21, $f1, $f0
    ctx->pc = 0x239aa8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x239aac: 0x0  nop
    ctx->pc = 0x239aacu;
    // NOP
    // 0x239ab0: 0x0  nop
    ctx->pc = 0x239ab0u;
    // NOP
    // 0x239ab4: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x239AB4u;
    {
        const bool branch_taken_0x239ab4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x239ab4) {
            ctx->pc = 0x239AC8u;
            goto label_239ac8;
        }
    }
    ctx->pc = 0x239ABCu;
    // 0x239abc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x239abcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x239ac0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x239AC0u;
    {
        const bool branch_taken_0x239ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239AC0u;
        // 0x239ac4: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x239ac0) {
            ctx->pc = 0x239AE4u;
            goto label_239ae4;
        }
    }
    ctx->pc = 0x239AC8u;
label_239ac8:
    // 0x239ac8: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x239ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x239acc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x239accu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x239ad0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x239ad0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x239ad4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x239ad4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x239ad8: 0x0  nop
    ctx->pc = 0x239ad8u;
    // NOP
    // 0x239adc: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x239adcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x239ae0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x239ae0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_239ae4:
    // 0x239ae4: 0x3c02437f  lui         $v0, 0x437F
    ctx->pc = 0x239ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
    // 0x239ae8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x239ae8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x239aec: 0x0  nop
    ctx->pc = 0x239aecu;
    // NOP
    // 0x239af0: 0x46000d03  div.s       $f20, $f1, $f0
    ctx->pc = 0x239af0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x239af4: 0x0  nop
    ctx->pc = 0x239af4u;
    // NOP
    // 0x239af8: 0x0  nop
    ctx->pc = 0x239af8u;
    // NOP
    // 0x239afc: 0xc047c6c  jal         func_11F1B0
    ctx->pc = 0x239AFCu;
    SET_GPR_U32(ctx, 31, 0x239B04u);
    ctx->pc = 0x11F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1B0u, 0x239AFCu, 0x239B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239B04u;
label_239b04:
    // 0x239b04: 0x3c044001  lui         $a0, 0x4001
    ctx->pc = 0x239b04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16385 << 16));
    // 0x239b08: 0x3403a000  ori         $v1, $zero, 0xA000
    ctx->pc = 0x239b08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40960);
    // 0x239b0c: 0x34849999  ori         $a0, $a0, 0x9999
    ctx->pc = 0x239b0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39321);
    // 0x239b10: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x239b10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x239b14: 0x4283c  dsll32      $a1, $a0, 0
    ctx->pc = 0x239b14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 0));
    // 0x239b18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x239b18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239b1c: 0xc0474be  jal         func_11D2F8
    ctx->pc = 0x239B1Cu;
    SET_GPR_U32(ctx, 31, 0x239B24u);
    ctx->pc = 0x239B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239B1Cu;
    // 0x239b20: 0x652825  or          $a1, $v1, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D2F8u, 0x239B1Cu, 0x239B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239B24u;
label_239b24:
    // 0x239b24: 0xc047f5a  jal         func_11FD68
    ctx->pc = 0x239B24u;
    SET_GPR_U32(ctx, 31, 0x239B2Cu);
    ctx->pc = 0x239B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239B24u;
    // 0x239b28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD68u, 0x239B24u, 0x239B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239B2Cu;
label_239b2c:
    // 0x239b2c: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x239b2cu;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x239b30: 0xc047c6c  jal         func_11F1B0
    ctx->pc = 0x239B30u;
    SET_GPR_U32(ctx, 31, 0x239B38u);
    ctx->pc = 0x239B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239B30u;
    // 0x239b34: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1B0u, 0x239B30u, 0x239B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239B38u;
label_239b38:
    // 0x239b38: 0x3c044001  lui         $a0, 0x4001
    ctx->pc = 0x239b38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16385 << 16));
    // 0x239b3c: 0x3403a000  ori         $v1, $zero, 0xA000
    ctx->pc = 0x239b3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40960);
    // 0x239b40: 0x34849999  ori         $a0, $a0, 0x9999
    ctx->pc = 0x239b40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39321);
    // 0x239b44: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x239b44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x239b48: 0x4283c  dsll32      $a1, $a0, 0
    ctx->pc = 0x239b48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 0));
    // 0x239b4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x239b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239b50: 0xc0474be  jal         func_11D2F8
    ctx->pc = 0x239B50u;
    SET_GPR_U32(ctx, 31, 0x239B58u);
    ctx->pc = 0x239B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239B50u;
    // 0x239b54: 0x652825  or          $a1, $v1, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D2F8u, 0x239B50u, 0x239B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239B58u;
label_239b58:
    // 0x239b58: 0xc047f5a  jal         func_11FD68
    ctx->pc = 0x239B58u;
    SET_GPR_U32(ctx, 31, 0x239B60u);
    ctx->pc = 0x239B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239B58u;
    // 0x239b5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD68u, 0x239B58u, 0x239B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239B60u;
label_239b60:
    // 0x239b60: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x239b60u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x239b64: 0xc047c6c  jal         func_11F1B0
    ctx->pc = 0x239B64u;
    SET_GPR_U32(ctx, 31, 0x239B6Cu);
    ctx->pc = 0x239B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239B64u;
    // 0x239b68: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1B0u, 0x239B64u, 0x239B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239B6Cu;
label_239b6c:
    // 0x239b6c: 0x3c044001  lui         $a0, 0x4001
    ctx->pc = 0x239b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16385 << 16));
    // 0x239b70: 0x3403a000  ori         $v1, $zero, 0xA000
    ctx->pc = 0x239b70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40960);
    // 0x239b74: 0x34849999  ori         $a0, $a0, 0x9999
    ctx->pc = 0x239b74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39321);
    // 0x239b78: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x239b78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x239b7c: 0x4283c  dsll32      $a1, $a0, 0
    ctx->pc = 0x239b7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 0));
    // 0x239b80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x239b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239b84: 0xc0474be  jal         func_11D2F8
    ctx->pc = 0x239B84u;
    SET_GPR_U32(ctx, 31, 0x239B8Cu);
    ctx->pc = 0x239B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239B84u;
    // 0x239b88: 0x652825  or          $a1, $v1, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D2F8u, 0x239B84u, 0x239B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239B8Cu;
label_239b8c:
    // 0x239b8c: 0xc047f5a  jal         func_11FD68
    ctx->pc = 0x239B8Cu;
    SET_GPR_U32(ctx, 31, 0x239B94u);
    ctx->pc = 0x239B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239B8Cu;
    // 0x239b90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD68u, 0x239B8Cu, 0x239B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239B94u;
label_239b94:
    // 0x239b94: 0x3c023daf  lui         $v0, 0x3DAF
    ctx->pc = 0x239b94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15791 << 16));
    // 0x239b98: 0x3443b7e9  ori         $v1, $v0, 0xB7E9
    ctx->pc = 0x239b98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)47081);
    // 0x239b9c: 0x3c023e59  lui         $v0, 0x3E59
    ctx->pc = 0x239b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15961 << 16));
    // 0x239ba0: 0x3442652c  ori         $v0, $v0, 0x652C
    ctx->pc = 0x239ba0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25900);
    // 0x239ba4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x239ba4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x239ba8: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x239ba8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x239bac: 0x3c023f33  lui         $v0, 0x3F33
    ctx->pc = 0x239bacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16179 << 16));
    // 0x239bb0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x239bb0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x239bb4: 0x344274bc  ori         $v0, $v0, 0x74BC
    ctx->pc = 0x239bb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29884);
    // 0x239bb8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x239bb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x239bbc: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x239bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
    // 0x239bc0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x239bc0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x239bc4: 0x0  nop
    ctx->pc = 0x239bc4u;
    // NOP
    // 0x239bc8: 0x4615001a  mula.s      $f0, $f21
    ctx->pc = 0x239bc8u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[21]));
    // 0x239bcc: 0x3c023eaa  lui         $v0, 0x3EAA
    ctx->pc = 0x239bccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16042 << 16));
    // 0x239bd0: 0x4616101e  madda.s     $f2, $f22
    ctx->pc = 0x239bd0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[22])));
    // 0x239bd4: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x239bd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x239bd8: 0x4614181c  madd.s      $f0, $f3, $f20
    ctx->pc = 0x239bd8u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
    // 0x239bdc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x239bdcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x239be0: 0x460105c3  div.s       $f23, $f0, $f1
    ctx->pc = 0x239be0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[23] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x239be4: 0x0  nop
    ctx->pc = 0x239be4u;
    // NOP
    // 0x239be8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x239be8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x239bec: 0xc0474e8  jal         func_11D3A0
    ctx->pc = 0x239BECu;
    SET_GPR_U32(ctx, 31, 0x239BF4u);
    ctx->pc = 0x239BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239BECu;
    // 0x239bf0: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D3A0u, 0x239BECu, 0x239BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239BF4u;
label_239bf4:
    // 0x239bf4: 0x3c0242e8  lui         $v0, 0x42E8
    ctx->pc = 0x239bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17128 << 16));
    // 0x239bf8: 0x3c034180  lui         $v1, 0x4180
    ctx->pc = 0x239bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16768 << 16));
    // 0x239bfc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x239bfcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x239c00: 0x3c0442c8  lui         $a0, 0x42C8
    ctx->pc = 0x239c00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17096 << 16));
    // 0x239c04: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x239c04u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x239c08: 0x0  nop
    ctx->pc = 0x239c08u;
    // NOP
    // 0x239c0c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x239c0cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x239c10: 0x3c023e42  lui         $v0, 0x3E42
    ctx->pc = 0x239c10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15938 << 16));
    // 0x239c14: 0x3447de01  ori         $a3, $v0, 0xDE01
    ctx->pc = 0x239c14u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)56833);
    // 0x239c18: 0x3c0342be  lui         $v1, 0x42BE
    ctx->pc = 0x239c18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17086 << 16));
    // 0x239c1c: 0x3c023ec9  lui         $v0, 0x3EC9
    ctx->pc = 0x239c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16073 << 16));
    // 0x239c20: 0x3463170a  ori         $v1, $v1, 0x170A
    ctx->pc = 0x239c20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5898);
    // 0x239c24: 0x34465e9e  ori         $a2, $v0, 0x5E9E
    ctx->pc = 0x239c24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24222);
    // 0x239c28: 0x3c023eba  lui         $v0, 0x3EBA
    ctx->pc = 0x239c28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16058 << 16));
    // 0x239c2c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x239c2cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x239c30: 0x3445ee63  ori         $a1, $v0, 0xEE63
    ctx->pc = 0x239c30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61027);
    // 0x239c34: 0x3c023eaa  lui         $v0, 0x3EAA
    ctx->pc = 0x239c34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16042 << 16));
    // 0x239c38: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x239c38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x239c3c: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x239c3cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x239c40: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x239c40u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x239c44: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x239c44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x239c48: 0x4615081a  mula.s      $f1, $f21
    ctx->pc = 0x239c48u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[21]));
    // 0x239c4c: 0x44871800  mtc1        $a3, $f3
    ctx->pc = 0x239c4cu;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x239c50: 0x0  nop
    ctx->pc = 0x239c50u;
    // NOP
    // 0x239c54: 0x4616101e  madda.s     $f2, $f22
    ctx->pc = 0x239c54u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[22])));
    // 0x239c58: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x239c58u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x239c5c: 0x4614185c  madd.s      $f1, $f3, $f20
    ctx->pc = 0x239c5cu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
    // 0x239c60: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x239c60u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x239c64: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x239c64u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x239c68: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x239c68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x239c6c: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x239c6cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x239c70: 0x0  nop
    ctx->pc = 0x239c70u;
    // NOP
    // 0x239c74: 0x0  nop
    ctx->pc = 0x239c74u;
    // NOP
    // 0x239c78: 0xc0474e8  jal         func_11D3A0
    ctx->pc = 0x239C78u;
    SET_GPR_U32(ctx, 31, 0x239C80u);
    ctx->pc = 0x11D3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D3A0u, 0x239C78u, 0x239C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239C80u;
label_239c80:
    // 0x239c80: 0x3c023eaa  lui         $v0, 0x3EAA
    ctx->pc = 0x239c80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16042 << 16));
    // 0x239c84: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x239c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x239c88: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x239c88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x239c8c: 0x46000606  mov.s       $f24, $f0
    ctx->pc = 0x239c8cu;
    ctx->f[24] = FPU_MOV_S(ctx->f[0]);
    // 0x239c90: 0xc0474e8  jal         func_11D3A0
    ctx->pc = 0x239C90u;
    SET_GPR_U32(ctx, 31, 0x239C98u);
    ctx->pc = 0x239C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239C90u;
    // 0x239c94: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D3A0u, 0x239C90u, 0x239C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239C98u;
label_239c98:
    // 0x239c98: 0x4600c041  sub.s       $f1, $f24, $f0
    ctx->pc = 0x239c98u;
    ctx->f[1] = FPU_SUB_S(ctx->f[24], ctx->f[0]);
    // 0x239c9c: 0x3c0543fa  lui         $a1, 0x43FA
    ctx->pc = 0x239c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17402 << 16));
    // 0x239ca0: 0x3c023c95  lui         $v0, 0x3C95
    ctx->pc = 0x239ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15509 << 16));
    // 0x239ca4: 0x3c033f74  lui         $v1, 0x3F74
    ctx->pc = 0x239ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16244 << 16));
    // 0x239ca8: 0x3446182b  ori         $a2, $v0, 0x182B
    ctx->pc = 0x239ca8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6187);
    // 0x239cac: 0x3463fdf4  ori         $v1, $v1, 0xFDF4
    ctx->pc = 0x239cacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65012);
    // 0x239cb0: 0x3c023de4  lui         $v0, 0x3DE4
    ctx->pc = 0x239cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15844 << 16));
    // 0x239cb4: 0x3c0442c8  lui         $a0, 0x42C8
    ctx->pc = 0x239cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17096 << 16));
    // 0x239cb8: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x239cb8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x239cbc: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x239cbcu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x239cc0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x239cc0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x239cc4: 0x3445c2f8  ori         $a1, $v0, 0xC2F8
    ctx->pc = 0x239cc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49912);
    // 0x239cc8: 0x3c0242d9  lui         $v0, 0x42D9
    ctx->pc = 0x239cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17113 << 16));
    // 0x239ccc: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x239cccu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x239cd0: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x239cd0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x239cd4: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x239cd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x239cd8: 0x4615081a  mula.s      $f1, $f21
    ctx->pc = 0x239cd8u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[21]));
    // 0x239cdc: 0x3443c8b4  ori         $v1, $v0, 0xC8B4
    ctx->pc = 0x239cdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51380);
    // 0x239ce0: 0x4616101e  madda.s     $f2, $f22
    ctx->pc = 0x239ce0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[22])));
    // 0x239ce4: 0x3c023eaa  lui         $v0, 0x3EAA
    ctx->pc = 0x239ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16042 << 16));
    // 0x239ce8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x239ce8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x239cec: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x239cecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x239cf0: 0x4614185c  madd.s      $f1, $f3, $f20
    ctx->pc = 0x239cf0u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[20]));
    // 0x239cf4: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x239cf4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x239cf8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x239cf8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x239cfc: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x239cfcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x239d00: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x239d00u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x239d04: 0x0  nop
    ctx->pc = 0x239d04u;
    // NOP
    // 0x239d08: 0x0  nop
    ctx->pc = 0x239d08u;
    // NOP
    // 0x239d0c: 0xc0474e8  jal         func_11D3A0
    ctx->pc = 0x239D0Cu;
    SET_GPR_U32(ctx, 31, 0x239D14u);
    ctx->pc = 0x11D3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D3A0u, 0x239D0Cu, 0x239D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239D14u;
label_239d14:
    // 0x239d14: 0x3c023eaa  lui         $v0, 0x3EAA
    ctx->pc = 0x239d14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16042 << 16));
    // 0x239d18: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x239d18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x239d1c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x239d1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x239d20: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x239d20u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x239d24: 0xc0474e8  jal         func_11D3A0
    ctx->pc = 0x239D24u;
    SET_GPR_U32(ctx, 31, 0x239D2Cu);
    ctx->pc = 0x239D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239D24u;
    // 0x239d28: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D3A0u, 0x239D24u, 0x239D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239D2Cu;
label_239d2c:
    // 0x239d2c: 0x46140041  sub.s       $f1, $f0, $f20
    ctx->pc = 0x239d2cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x239d30: 0x3c034348  lui         $v1, 0x4348
    ctx->pc = 0x239d30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17224 << 16));
    // 0x239d34: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x239d34u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x239d38: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x239d38u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x239d3c: 0x2a820002  slti        $v0, $s4, 0x2
    ctx->pc = 0x239d3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x239d40: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x239d40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x239d44: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x239d44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x239d48: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x239d48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x239d4c: 0x0  nop
    ctx->pc = 0x239d4cu;
    // NOP
    // 0x239d50: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x239d50u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x239d54: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x239d54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x239d58: 0x1440ff2f  bnez        $v0, . + 4 + (-0xD1 << 2)
    ctx->pc = 0x239D58u;
    {
        const bool branch_taken_0x239d58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x239D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239D58u;
        // 0x239d5c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239d58) {
            ctx->pc = 0x239A18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239a18;
        }
    }
    ctx->pc = 0x239D60u;
    // 0x239d60: 0xc7a100b0  lwc1        $f1, 0xB0($sp)
    ctx->pc = 0x239d60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x239d64: 0xc7a000b4  lwc1        $f0, 0xB4($sp)
    ctx->pc = 0x239d64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x239d68: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x239d68u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x239d6c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x239d6cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x239d70: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x239d70u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x239d74: 0x0  nop
    ctx->pc = 0x239d74u;
    // NOP
    // 0x239d78: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x239D78u;
    {
        const bool branch_taken_0x239d78 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x239d78) {
            ctx->pc = 0x239D88u;
            goto label_239d88;
        }
    }
    ctx->pc = 0x239D80u;
    // 0x239d80: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x239D80u;
    {
        const bool branch_taken_0x239d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x239d80) {
            ctx->pc = 0x239D8Cu;
            goto label_239d8c;
        }
    }
    ctx->pc = 0x239D88u;
label_239d88:
    // 0x239d88: 0x21023  negu        $v0, $v0
    ctx->pc = 0x239d88u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_239d8c:
    // 0x239d8c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x239d8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x239d90: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x239d90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x239d94: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x239d94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x239d98: 0xc0474e8  jal         func_11D3A0
    ctx->pc = 0x239D98u;
    SET_GPR_U32(ctx, 31, 0x239DA0u);
    ctx->pc = 0x239D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239D98u;
    // 0x239d9c: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D3A0u, 0x239D98u, 0x239DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239DA0u;
label_239da0:
    // 0x239da0: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x239da0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x239da4: 0xc7a100a8  lwc1        $f1, 0xA8($sp)
    ctx->pc = 0x239da4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x239da8: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x239da8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x239dac: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x239dacu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x239db0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x239db0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x239db4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x239db4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x239db8: 0x0  nop
    ctx->pc = 0x239db8u;
    // NOP
    // 0x239dbc: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x239DBCu;
    {
        const bool branch_taken_0x239dbc = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x239dbc) {
            ctx->pc = 0x239DCCu;
            goto label_239dcc;
        }
    }
    ctx->pc = 0x239DC4u;
    // 0x239dc4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x239DC4u;
    {
        const bool branch_taken_0x239dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x239dc4) {
            ctx->pc = 0x239DD0u;
            goto label_239dd0;
        }
    }
    ctx->pc = 0x239DCCu;
label_239dcc:
    // 0x239dcc: 0x21023  negu        $v0, $v0
    ctx->pc = 0x239dccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_239dd0:
    // 0x239dd0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x239dd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x239dd4: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x239dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x239dd8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x239dd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x239ddc: 0xc0474e8  jal         func_11D3A0
    ctx->pc = 0x239DDCu;
    SET_GPR_U32(ctx, 31, 0x239DE4u);
    ctx->pc = 0x239DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239DDCu;
    // 0x239de0: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D3A0u, 0x239DDCu, 0x239DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239DE4u;
label_239de4:
    // 0x239de4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x239de4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x239de8: 0xc7a100a0  lwc1        $f1, 0xA0($sp)
    ctx->pc = 0x239de8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x239dec: 0xc7a000a4  lwc1        $f0, 0xA4($sp)
    ctx->pc = 0x239decu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x239df0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x239df0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x239df4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x239df4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x239df8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x239df8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x239dfc: 0x0  nop
    ctx->pc = 0x239dfcu;
    // NOP
    // 0x239e00: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x239E00u;
    {
        const bool branch_taken_0x239e00 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x239e00) {
            ctx->pc = 0x239E10u;
            goto label_239e10;
        }
    }
    ctx->pc = 0x239E08u;
    // 0x239e08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x239E08u;
    {
        const bool branch_taken_0x239e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x239e08) {
            ctx->pc = 0x239E14u;
            goto label_239e14;
        }
    }
    ctx->pc = 0x239E10u;
label_239e10:
    // 0x239e10: 0x21023  negu        $v0, $v0
    ctx->pc = 0x239e10u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_239e14:
    // 0x239e14: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x239e14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x239e18: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x239e18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x239e1c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x239e1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x239e20: 0xc0474e8  jal         func_11D3A0
    ctx->pc = 0x239E20u;
    SET_GPR_U32(ctx, 31, 0x239E28u);
    ctx->pc = 0x239E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239E20u;
    // 0x239e24: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D3A0u, 0x239E20u, 0x239E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239E28u;
label_239e28:
    // 0x239e28: 0x4614a840  add.s       $f1, $f21, $f20
    ctx->pc = 0x239e28u;
    ctx->f[1] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
    // 0x239e2c: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x239e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x239e30: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x239e30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x239e34: 0xc0474e8  jal         func_11D3A0
    ctx->pc = 0x239E34u;
    SET_GPR_U32(ctx, 31, 0x239E3Cu);
    ctx->pc = 0x239E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239E34u;
    // 0x239e38: 0x46010300  add.s       $f12, $f0, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D3A0u, 0x239E34u, 0x239E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239E3Cu;
label_239e3c:
    // 0x239e3c: 0x16a00024  bnez        $s5, . + 4 + (0x24 << 2)
    ctx->pc = 0x239E3Cu;
    {
        const bool branch_taken_0x239e3c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x239e3c) {
            ctx->pc = 0x239ED0u;
            goto label_239ed0;
        }
    }
    ctx->pc = 0x239E44u;
    // 0x239e44: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x239e44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x239e48: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x239e48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x239e4c: 0x0  nop
    ctx->pc = 0x239e4cu;
    // NOP
    // 0x239e50: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x239e50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x239e54: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x239E54u;
    {
        const bool branch_taken_0x239e54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x239e54) {
            ctx->pc = 0x239EBCu;
            goto label_239ebc;
        }
    }
    ctx->pc = 0x239E5Cu;
    // 0x239e5c: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x239e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x239e60: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x239e60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x239e64: 0x0  nop
    ctx->pc = 0x239e64u;
    // NOP
    // 0x239e68: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x239e68u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x239e6c: 0x45010016  bc1t        . + 4 + (0x16 << 2)
    ctx->pc = 0x239E6Cu;
    {
        const bool branch_taken_0x239e6c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x239e6c) {
            ctx->pc = 0x239EC8u;
            goto label_239ec8;
        }
    }
    ctx->pc = 0x239E74u;
    // 0x239e74: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x239e74u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x239e78: 0x3c03428c  lui         $v1, 0x428C
    ctx->pc = 0x239e78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17036 << 16));
    // 0x239e7c: 0x3c023fb6  lui         $v0, 0x3FB6
    ctx->pc = 0x239e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16310 << 16));
    // 0x239e80: 0x3442d917  ori         $v0, $v0, 0xD917
    ctx->pc = 0x239e80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55575);
    // 0x239e84: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x239e84u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x239e88: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x239e88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x239e8c: 0x0  nop
    ctx->pc = 0x239e8cu;
    // NOP
    // 0x239e90: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x239e90u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x239e94: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x239e94u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_239e98:
    // 0x239e98: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x239e98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
label_239e9c:
    // 0x239e9c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x239e9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x239ea0: 0x0  nop
    ctx->pc = 0x239ea0u;
    // NOP
    // 0x239ea4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x239ea4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x239ea8: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x239EA8u;
    {
        const bool branch_taken_0x239ea8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x239ea8) {
            ctx->pc = 0x239ED0u;
            goto label_239ed0;
        }
    }
    ctx->pc = 0x239EB0u;
    // 0x239eb0: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x239eb0u;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
    // 0x239eb4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x239EB4u;
    {
        const bool branch_taken_0x239eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239EB4u;
        // 0x239eb8: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239eb4) {
            ctx->pc = 0x239ED4u;
            goto label_239ed4;
        }
    }
    ctx->pc = 0x239EBCu;
label_239ebc:
    // 0x239ebc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x239ebcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x239ec0: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x239EC0u;
    {
        const bool branch_taken_0x239ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239EC0u;
        // 0x239ec4: 0x3c0242c8  lui         $v0, 0x42C8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239ec0) {
            ctx->pc = 0x239E9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239e9c;
        }
    }
    ctx->pc = 0x239EC8u;
label_239ec8:
    // 0x239ec8: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x239EC8u;
    {
        const bool branch_taken_0x239ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239EC8u;
        // 0x239ecc: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x239ec8) {
            ctx->pc = 0x239E98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239e98;
        }
    }
    ctx->pc = 0x239ED0u;
label_239ed0:
    // 0x239ed0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x239ed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_239ed4:
    // 0x239ed4: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x239ed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x239ed8: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x239ed8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x239edc: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x239edcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x239ee0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x239ee0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x239ee4: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x239ee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x239ee8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x239ee8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x239eec: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x239eecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x239ef0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x239ef0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x239ef4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x239ef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x239ef8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x239ef8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x239efc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x239efcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x239f00: 0x3e00008  jr          $ra
    ctx->pc = 0x239F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239F00u;
        // 0x239f04: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239F08u;
    // 0x239f08: 0x0  nop
    ctx->pc = 0x239f08u;
    // NOP
    // 0x239f0c: 0x0  nop
    ctx->pc = 0x239f0cu;
    // NOP
    ctx->pc = 0x239f10u;
}
