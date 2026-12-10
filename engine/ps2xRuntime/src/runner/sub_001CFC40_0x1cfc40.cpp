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

// Function: sub_001CFC40
// Address: 0x1cfc40 - 0x1cff10
void sub_001CFC40_0x1cfc40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CFC40_0x1cfc40");
#endif

    switch (ctx->pc) {
        case 0x1cfd3cu: goto label_1cfd3c;
        case 0x1cfd60u: goto label_1cfd60;
        case 0x1cfe18u: goto label_1cfe18;
        case 0x1cfe20u: goto label_1cfe20;
        case 0x1cfe80u: goto label_1cfe80;
        case 0x1cfed0u: goto label_1cfed0;
        default: break;
    }

    ctx->pc = 0x1cfc40u;

    // 0x1cfc40: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1cfc40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1cfc44: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1cfc44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1cfc48: 0x27a700b0  addiu       $a3, $sp, 0xB0
    ctx->pc = 0x1cfc48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1cfc4c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1cfc4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1cfc50: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x1cfc50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1cfc54: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1cfc54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1cfc58: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1cfc58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1cfc5c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1cfc5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1cfc60: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1cfc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1cfc64: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1cfc64u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfc68: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1cfc68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1cfc6c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cfc6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cfc70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cfc70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cfc74: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cfc74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cfc78: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x1cfc78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1cfc7c: 0x8c85002c  lw          $a1, 0x2C($a0)
    ctx->pc = 0x1cfc7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1cfc80: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x1cfc80u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cfc84: 0x8ca80010  lw          $t0, 0x10($a1)
    ctx->pc = 0x1cfc84u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1cfc88: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x1cfc88u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cfc8c: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x1cfc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x1cfc90: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1cfc90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1cfc94: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x1cfc94u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cfc98: 0x86250004  lh          $a1, 0x4($s1)
    ctx->pc = 0x1cfc98u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1cfc9c: 0x86230006  lh          $v1, 0x6($s1)
    ctx->pc = 0x1cfc9cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x1cfca0: 0xafa500b0  sw          $a1, 0xB0($sp)
    ctx->pc = 0x1cfca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 5));
    // 0x1cfca4: 0xafa300b4  sw          $v1, 0xB4($sp)
    ctx->pc = 0x1cfca4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 3));
    // 0x1cfca8: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->pc = 0x1cfca8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1cfcac: 0x4b85213d  vitof4.xy   $vf5, $vf4
    ctx->pc = 0x1cfcacu;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[4]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(0.0625f)); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1cfcb0: 0xf8c50000  sqc2        $vf5, 0x0($a2)
    ctx->pc = 0x1cfcb0u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1cfcb4: 0x27b600e4  addiu       $s6, $sp, 0xE4
    ctx->pc = 0x1cfcb4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x1cfcb8: 0xc4820074  lwc1        $f2, 0x74($a0)
    ctx->pc = 0x1cfcb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1cfcbc: 0x27b200e8  addiu       $s2, $sp, 0xE8
    ctx->pc = 0x1cfcbcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x1cfcc0: 0xc4840070  lwc1        $f4, 0x70($a0)
    ctx->pc = 0x1cfcc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1cfcc4: 0xc4810078  lwc1        $f1, 0x78($a0)
    ctx->pc = 0x1cfcc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cfcc8: 0xc6c00000  lwc1        $f0, 0x0($s6)
    ctx->pc = 0x1cfcc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cfccc: 0x86250008  lh          $a1, 0x8($s1)
    ctx->pc = 0x1cfcccu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1cfcd0: 0xc7a300e0  lwc1        $f3, 0xE0($sp)
    ctx->pc = 0x1cfcd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1cfcd4: 0x8623000a  lh          $v1, 0xA($s1)
    ctx->pc = 0x1cfcd4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x1cfcd8: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1cfcd8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1cfcdc: 0x46041880  add.s       $f2, $f3, $f4
    ctx->pc = 0x1cfcdcu;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[4]);
    // 0x1cfce0: 0xe7a200e0  swc1        $f2, 0xE0($sp)
    ctx->pc = 0x1cfce0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1cfce4: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x1cfce4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x1cfce8: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x1cfce8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1cfcec: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cfcecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cfcf0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1cfcf0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1cfcf4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1cfcf4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1cfcf8: 0xe4c20008  swc1        $f2, 0x8($a2)
    ctx->pc = 0x1cfcf8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x1cfcfc: 0xe4c0000c  swc1        $f0, 0xC($a2)
    ctx->pc = 0x1cfcfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 12), bits); }
    // 0x1cfd00: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x1cfd00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cfd04: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1cfd04u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1cfd08: 0xe4800038  swc1        $f0, 0x38($a0)
    ctx->pc = 0x1cfd08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 56), bits); }
    // 0x1cfd0c: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x1cfd0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1cfd10: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1CFD10u;
    {
        const bool branch_taken_0x1cfd10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFD10u;
        // 0x1cfd14: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfd10) {
            ctx->pc = 0x1CFD3Cu;
            goto label_1cfd3c;
        }
    }
    ctx->pc = 0x1CFD18u;
    // 0x1cfd18: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1cfd18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1cfd1c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1cfd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1cfd20: 0xc480ab84  lwc1        $f0, -0x547C($a0)
    ctx->pc = 0x1cfd20u;
    { uint32_t bits = FAST_READ32(0x50AB84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cfd24: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1cfd24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1cfd28: 0xe6a0003c  swc1        $f0, 0x3C($s5)
    ctx->pc = 0x1cfd28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 60), bits); }
    // 0x1cfd2c: 0xc460ab80  lwc1        $f0, -0x5480($v1)
    ctx->pc = 0x1cfd2cu;
    { uint32_t bits = FAST_READ32(0x50AB80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cfd30: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1cfd30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1cfd34: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1CFD34u;
    {
        const bool branch_taken_0x1cfd34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFD34u;
        // 0x1cfd38: 0xe6a00040  swc1        $f0, 0x40($s5) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfd34) {
            ctx->pc = 0x1CFD44u;
            goto label_1cfd44;
        }
    }
    ctx->pc = 0x1CFD3Cu;
label_1cfd3c:
    // 0x1cfd3c: 0xaea0003c  sw          $zero, 0x3C($s5)
    ctx->pc = 0x1cfd3cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 60), GPR_U32(ctx, 0));
    // 0x1cfd40: 0xaea00040  sw          $zero, 0x40($s5)
    ctx->pc = 0x1cfd40u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 64), GPR_U32(ctx, 0));
label_1cfd44:
    // 0x1cfd44: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x1cfd44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1cfd48: 0x8eb30028  lw          $s3, 0x28($s5)
    ctx->pc = 0x1cfd48u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 40)));
    // 0x1cfd4c: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1cfd4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1cfd50: 0x10200051  beqz        $at, . + 4 + (0x51 << 2)
    ctx->pc = 0x1CFD50u;
    {
        const bool branch_taken_0x1cfd50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFD50u;
        // 0x1cfd54: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfd50) {
            ctx->pc = 0x1CFE98u;
            goto label_1cfe98;
        }
    }
    ctx->pc = 0x1CFD58u;
    // 0x1cfd58: 0x27b700d4  addiu       $s7, $sp, 0xD4
    ctx->pc = 0x1cfd58u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1cfd5c: 0x27be00c4  addiu       $fp, $sp, 0xC4
    ctx->pc = 0x1cfd5cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
label_1cfd60:
    // 0x1cfd60: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x1cfd60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1cfd64: 0x142880  sll         $a1, $s4, 2
    ctx->pc = 0x1cfd64u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x1cfd68: 0x27a300a0  addiu       $v1, $sp, 0xA0
    ctx->pc = 0x1cfd68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1cfd6c: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1cfd6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1cfd70: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1cfd70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1cfd74: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x1cfd74u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1cfd78: 0x8605000a  lh          $a1, 0xA($s0)
    ctx->pc = 0x1cfd78u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x1cfd7c: 0x8604000c  lh          $a0, 0xC($s0)
    ctx->pc = 0x1cfd7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1cfd80: 0xafa500a0  sw          $a1, 0xA0($sp)
    ctx->pc = 0x1cfd80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 5));
    // 0x1cfd84: 0xafa400a4  sw          $a0, 0xA4($sp)
    ctx->pc = 0x1cfd84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 4));
    // 0x1cfd88: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x1cfd88u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cfd8c: 0x4b85213d  vitof4.xy   $vf5, $vf4
    ctx->pc = 0x1cfd8cu;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[4]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(0.0625f)); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1cfd90: 0xf8c50000  sqc2        $vf5, 0x0($a2)
    ctx->pc = 0x1cfd90u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1cfd94: 0xc6c20000  lwc1        $f2, 0x0($s6)
    ctx->pc = 0x1cfd94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1cfd98: 0xc7a400e0  lwc1        $f4, 0xE0($sp)
    ctx->pc = 0x1cfd98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1cfd9c: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x1cfd9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cfda0: 0xc6e00000  lwc1        $f0, 0x0($s7)
    ctx->pc = 0x1cfda0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cfda4: 0x8604000e  lh          $a0, 0xE($s0)
    ctx->pc = 0x1cfda4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x1cfda8: 0xc7a300d0  lwc1        $f3, 0xD0($sp)
    ctx->pc = 0x1cfda8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1cfdac: 0x86030010  lh          $v1, 0x10($s0)
    ctx->pc = 0x1cfdacu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1cfdb0: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1cfdb0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1cfdb4: 0x46032080  add.s       $f2, $f4, $f3
    ctx->pc = 0x1cfdb4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x1cfdb8: 0xe7a200c0  swc1        $f2, 0xC0($sp)
    ctx->pc = 0x1cfdb8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x1cfdbc: 0xe7c00000  swc1        $f0, 0x0($fp)
    ctx->pc = 0x1cfdbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x1cfdc0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cfdc0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cfdc4: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x1cfdc4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1cfdc8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1cfdc8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1cfdcc: 0x27a300d8  addiu       $v1, $sp, 0xD8
    ctx->pc = 0x1cfdccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1cfdd0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1cfdd0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1cfdd4: 0xe4c20008  swc1        $f2, 0x8($a2)
    ctx->pc = 0x1cfdd4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x1cfdd8: 0xe4c0000c  swc1        $f0, 0xC($a2)
    ctx->pc = 0x1cfdd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 12), bits); }
    // 0x1cfddc: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1cfddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cfde0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1cfde0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1cfde4: 0x27a300c8  addiu       $v1, $sp, 0xC8
    ctx->pc = 0x1cfde4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1cfde8: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1cfde8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1cfdec: 0x92a300a6  lbu         $v1, 0xA6($s5)
    ctx->pc = 0x1cfdecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 166)));
    // 0x1cfdf0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1cfdf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1cfdf4: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1CFDF4u;
    {
        const bool branch_taken_0x1cfdf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfdf4) {
            ctx->pc = 0x1CFE58u;
            goto label_1cfe58;
        }
    }
    ctx->pc = 0x1CFDFCu;
    // 0x1cfdfc: 0x96090004  lhu         $t1, 0x4($s0)
    ctx->pc = 0x1cfdfcu;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1cfe00: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x1cfe00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1cfe04: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x1cfe04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1cfe08: 0x26a70080  addiu       $a3, $s5, 0x80
    ctx->pc = 0x1cfe08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 128));
    // 0x1cfe0c: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x1cfe0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1cfe10: 0xc0786f0  jal         func_1E1BC0
    ctx->pc = 0x1CFE10u;
    SET_GPR_U32(ctx, 31, 0x1CFE18u);
    ctx->pc = 0x1CFE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFE10u;
    // 0x1cfe14: 0x26a80090  addiu       $t0, $s5, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1BC0u, 0x1CFE10u, 0x1CFE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFE18u;
label_1cfe18:
    // 0x1cfe18: 0xc0786b8  jal         func_1E1AE0
    ctx->pc = 0x1CFE18u;
    SET_GPR_U32(ctx, 31, 0x1CFE20u);
    ctx->pc = 0x1CFE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFE18u;
    // 0x1cfe1c: 0x27a400f8  addiu       $a0, $sp, 0xF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1AE0u, 0x1CFE18u, 0x1CFE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFE20u;
label_1cfe20:
    // 0x1cfe20: 0xc7a100f8  lwc1        $f1, 0xF8($sp)
    ctx->pc = 0x1cfe20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cfe24: 0xc6a0003c  lwc1        $f0, 0x3C($s5)
    ctx->pc = 0x1cfe24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cfe28: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1cfe28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cfe2c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1CFE2Cu;
    {
        const bool branch_taken_0x1cfe2c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cfe2c) {
            ctx->pc = 0x1CFE38u;
            goto label_1cfe38;
        }
    }
    ctx->pc = 0x1CFE34u;
    // 0x1cfe34: 0xe6a1003c  swc1        $f1, 0x3C($s5)
    ctx->pc = 0x1cfe34u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 60), bits); }
label_1cfe38:
    // 0x1cfe38: 0x27a300fc  addiu       $v1, $sp, 0xFC
    ctx->pc = 0x1cfe38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x1cfe3c: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x1cfe3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cfe40: 0xc6a00040  lwc1        $f0, 0x40($s5)
    ctx->pc = 0x1cfe40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cfe44: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1cfe44u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cfe48: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1CFE48u;
    {
        const bool branch_taken_0x1cfe48 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cfe48) {
            ctx->pc = 0x1CFE58u;
            goto label_1cfe58;
        }
    }
    ctx->pc = 0x1CFE50u;
    // 0x1cfe50: 0xe6a10040  swc1        $f1, 0x40($s5)
    ctx->pc = 0x1cfe50u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 64), bits); }
    // 0x1cfe54: 0x0  nop
    ctx->pc = 0x1cfe54u;
    // NOP
label_1cfe58:
    // 0x1cfe58: 0x92a300a6  lbu         $v1, 0xA6($s5)
    ctx->pc = 0x1cfe58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 166)));
    // 0x1cfe5c: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1cfe5cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1cfe60: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1cfe60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1cfe64: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CFE64u;
    {
        const bool branch_taken_0x1cfe64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfe64) {
            ctx->pc = 0x1CFE80u;
            goto label_1cfe80;
        }
    }
    ctx->pc = 0x1CFE6Cu;
    // 0x1cfe6c: 0x96070004  lhu         $a3, 0x4($s0)
    ctx->pc = 0x1cfe6cu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1cfe70: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x1cfe70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1cfe74: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x1cfe74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1cfe78: 0xc0786c0  jal         func_1E1B00
    ctx->pc = 0x1CFE78u;
    SET_GPR_U32(ctx, 31, 0x1CFE80u);
    ctx->pc = 0x1CFE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFE78u;
    // 0x1cfe7c: 0x26a6009c  addiu       $a2, $s5, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1B00u, 0x1CFE78u, 0x1CFE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFE80u;
label_1cfe80:
    // 0x1cfe80: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x1cfe80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1cfe84: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1cfe84u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1cfe88: 0x283182a  slt         $v1, $s4, $v1
    ctx->pc = 0x1cfe88u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1cfe8c: 0x1460ffb4  bnez        $v1, . + 4 + (-0x4C << 2)
    ctx->pc = 0x1CFE8Cu;
    {
        const bool branch_taken_0x1cfe8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CFE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFE8Cu;
        // 0x1cfe90: 0x26730014  addiu       $s3, $s3, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfe8c) {
            ctx->pc = 0x1CFD60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cfd60;
        }
    }
    ctx->pc = 0x1CFE94u;
    // 0x1cfe94: 0x0  nop
    ctx->pc = 0x1cfe94u;
    // NOP
label_1cfe98:
    // 0x1cfe98: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1cfe98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1cfe9c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1cfe9cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1cfea0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1cfea0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1cfea4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1cfea4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1cfea8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1cfea8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1cfeac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1cfeacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cfeb0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1cfeb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cfeb4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cfeb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cfeb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cfeb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cfebc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cfebcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cfec0: 0x3e00008  jr          $ra
    ctx->pc = 0x1CFEC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CFEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFEC0u;
        // 0x1cfec4: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CFEC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CFEC8u;
    // 0x1cfec8: 0x0  nop
    ctx->pc = 0x1cfec8u;
    // NOP
    // 0x1cfecc: 0x0  nop
    ctx->pc = 0x1cfeccu;
    // NOP
label_1cfed0:
    // 0x1cfed0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1cfed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1cfed4: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x1cfed4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1cfed8: 0x2442a5f4  addiu       $v0, $v0, -0x5A0C
    ctx->pc = 0x1cfed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944244));
    // 0x1cfedc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1cfedcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1cfee0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1cfee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cfee4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1cfee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1cfee8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1cfee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cfeec: 0x8c42a5f0  lw          $v0, -0x5A10($v0)
    ctx->pc = 0x1cfeecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A5F0u));
    // 0x1cfef0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1cfef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1cfef4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1cfef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cfef8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1cfef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1cfefc: 0x3e00008  jr          $ra
    ctx->pc = 0x1CFEFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CFF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFEFCu;
        // 0x1cff00: 0xa21021  addu        $v0, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CFEFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CFF04u;
    // 0x1cff04: 0x0  nop
    ctx->pc = 0x1cff04u;
    // NOP
    // 0x1cff08: 0x0  nop
    ctx->pc = 0x1cff08u;
    // NOP
    // 0x1cff0c: 0x0  nop
    ctx->pc = 0x1cff0cu;
    // NOP
    ctx->pc = 0x1cff10u;
}
