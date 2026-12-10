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

// Function: sub_0028F710
// Address: 0x28f710 - 0x28f9e0
void sub_0028F710_0x28f710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028F710_0x28f710");
#endif

    switch (ctx->pc) {
        case 0x28f7ccu: goto label_28f7cc;
        case 0x28f8e4u: goto label_28f8e4;
        case 0x28f980u: goto label_28f980;
        default: break;
    }

    ctx->pc = 0x28f710u;

    // 0x28f710: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x28f710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x28f714: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x28f714u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x28f718: 0x7888e630  lq          $t0, -0x19D0($a0)
    ctx->pc = 0x28f718u;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x38E630u));
    // 0x28f71c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x28f71cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x28f720: 0x7867e640  lq          $a3, -0x19C0($v1)
    ctx->pc = 0x28f720u;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x38E640u));
    // 0x28f724: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x28f724u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f728: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x28f728u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f72c: 0x27ab000c  addiu       $t3, $sp, 0xC
    ctx->pc = 0x28f72cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x28f730: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x28f730u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x28f734: 0x7fa80010  sq          $t0, 0x10($sp)
    ctx->pc = 0x28f734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 8));
    // 0x28f738: 0x7886e650  lq          $a2, -0x19B0($a0)
    ctx->pc = 0x28f738u;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x38E650u));
    // 0x28f73c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x28f73cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x28f740: 0x7865e660  lq          $a1, -0x19A0($v1)
    ctx->pc = 0x28f740u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x38E660u));
    // 0x28f744: 0x7fa70020  sq          $a3, 0x20($sp)
    ctx->pc = 0x28f744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 7));
    // 0x28f748: 0x3c0444ab  lui         $a0, 0x44AB
    ctx->pc = 0x28f748u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17579 << 16));
    // 0x28f74c: 0x7fa60030  sq          $a2, 0x30($sp)
    ctx->pc = 0x28f74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 6));
    // 0x28f750: 0x3483e000  ori         $v1, $a0, 0xE000
    ctx->pc = 0x28f750u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)57344);
    // 0x28f754: 0x7fa50040  sq          $a1, 0x40($sp)
    ctx->pc = 0x28f754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 5));
    // 0x28f758: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x28f758u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x28f75c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x28f75cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x28f760: 0xc4631c5c  lwc1        $f3, 0x1C5C($v1)
    ctx->pc = 0x28f760u;
    { uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28f764: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x28f764u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x28f768: 0xc4621d24  lwc1        $f2, 0x1D24($v1)
    ctx->pc = 0x28f768u;
    { uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28f76c: 0x460320c2  mul.s       $f3, $f4, $f3
    ctx->pc = 0x28f76cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x28f770: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x28f770u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x28f774: 0x3c034380  lui         $v1, 0x4380
    ctx->pc = 0x28f774u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
    // 0x28f778: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x28f778u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28f77c: 0x3c034340  lui         $v1, 0x4340
    ctx->pc = 0x28f77cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17216 << 16));
    // 0x28f780: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x28f780u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28f784: 0x0  nop
    ctx->pc = 0x28f784u;
    // NOP
    // 0x28f788: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x28f788u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x28f78c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x28f78cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x28f790: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x28f790u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x28f794: 0x460409c3  div.s       $f7, $f1, $f4
    ctx->pc = 0x28f794u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[7] = FPU_DIV_S(ctx->f[1], ctx->f[4]); }
    // 0x28f798: 0x46040183  div.s       $f6, $f0, $f4
    ctx->pc = 0x28f798u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[6] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
    // 0x28f79c: 0x44832800  mtc1        $v1, $f5
    ctx->pc = 0x28f79cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x28f7a0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x28f7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x28f7a4: 0x3c09005c  lui         $t1, 0x5C
    ctx->pc = 0x28f7a4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)92 << 16));
    // 0x28f7a8: 0xc4641c5c  lwc1        $f4, 0x1C5C($v1)
    ctx->pc = 0x28f7a8u;
    { uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x28f7ac: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x28f7acu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
    // 0x28f7b0: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x28f7b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x28f7b4: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x28f7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x28f7b8: 0x27aa0000  addiu       $t2, $sp, 0x0
    ctx->pc = 0x28f7b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x28f7bc: 0x25291c50  addiu       $t1, $t1, 0x1C50
    ctx->pc = 0x28f7bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 7248));
    // 0x28f7c0: 0x24e71c30  addiu       $a3, $a3, 0x1C30
    ctx->pc = 0x28f7c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7216));
    // 0x28f7c4: 0x24c61c40  addiu       $a2, $a2, 0x1C40
    ctx->pc = 0x28f7c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7232));
    // 0x28f7c8: 0x24841c20  addiu       $a0, $a0, 0x1C20
    ctx->pc = 0x28f7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7200));
label_28f7cc:
    // 0x28f7cc: 0x31a300ff  andi        $v1, $t5, 0xFF
    ctx->pc = 0x28f7ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x28f7d0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x28f7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x28f7d4: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x28f7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x28f7d8: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x28f7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x28f7dc: 0xd9240000  lqc2        $vf4, 0x0($t1)
    ctx->pc = 0x28f7dcu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x28f7e0: 0x0  nop
    ctx->pc = 0x28f7e0u;
    // NOP
    // 0x28f7e4: 0x48a52800  qmtc2.ni    $a1, $vf5
    ctx->pc = 0x28f7e4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x28f7e8: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x28f7e8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x28f7ec: 0xf9460000  sqc2        $vf6, 0x0($t2)
    ctx->pc = 0x28f7ecu;
    WRITE128(ADD32(GPR_U32(ctx, 10), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x28f7f0: 0x24680010  addiu       $t0, $v1, 0x10
    ctx->pc = 0x28f7f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x28f7f4: 0xd9040000  lqc2        $vf4, 0x0($t0)
    ctx->pc = 0x28f7f4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x28f7f8: 0xd9450000  lqc2        $vf5, 0x0($t2)
    ctx->pc = 0x28f7f8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x28f7fc: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x28f7fcu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x28f800: 0xf9460000  sqc2        $vf6, 0x0($t2)
    ctx->pc = 0x28f800u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x28f804: 0xd9440000  lqc2        $vf4, 0x0($t2)
    ctx->pc = 0x28f804u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x28f808: 0xd8e50000  lqc2        $vf5, 0x0($a3)
    ctx->pc = 0x28f808u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x28f80c: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x28f80cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x28f810: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x28f810u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x28f814: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x28f814u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x28f818: 0x48232800  qmfc2.ni    $v1, $vf5
    ctx->pc = 0x28f818u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x28f81c: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x28f81cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
    // 0x28f820: 0xd9440000  lqc2        $vf4, 0x0($t2)
    ctx->pc = 0x28f820u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x28f824: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x28f824u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x28f828: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x28f828u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x28f82c: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x28f82cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x28f830: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x28f830u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x28f834: 0x48232800  qmfc2.ni    $v1, $vf5
    ctx->pc = 0x28f834u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x28f838: 0x25050004  addiu       $a1, $t0, 0x4
    ctx->pc = 0x28f838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x28f83c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x28f83cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28f840: 0x0  nop
    ctx->pc = 0x28f840u;
    // NOP
    // 0x28f844: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x28f844u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x28f848: 0xe5000004  swc1        $f0, 0x4($t0)
    ctx->pc = 0x28f848u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 4), bits); }
    // 0x28f84c: 0xd9440000  lqc2        $vf4, 0x0($t2)
    ctx->pc = 0x28f84cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x28f850: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x28f850u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x28f854: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x28f854u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x28f858: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x28f858u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x28f85c: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x28f85cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x28f860: 0x482c2800  qmfc2.ni    $t4, $vf5
    ctx->pc = 0x28f860u;
    SET_GPR_VEC(ctx, 12, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x28f864: 0xc5600000  lwc1        $f0, 0x0($t3)
    ctx->pc = 0x28f864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28f868: 0x25030008  addiu       $v1, $t0, 0x8
    ctx->pc = 0x28f868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x28f86c: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x28f86cu;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28f870: 0xad0c0008  sw          $t4, 0x8($t0)
    ctx->pc = 0x28f870u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 12));
    // 0x28f874: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x28f874u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x28f878: 0x46050834  c.lt.s      $f1, $f5
    ctx->pc = 0x28f878u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28f87c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x28F87Cu;
    {
        const bool branch_taken_0x28f87c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x28F880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F87Cu;
        // 0x28f880: 0xe500000c  swc1        $f0, 0xC($t0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f87c) {
            ctx->pc = 0x28F888u;
            goto label_28f888;
        }
    }
    ctx->pc = 0x28F884u;
    // 0x28f884: 0xe4650000  swc1        $f5, 0x0($v1)
    ctx->pc = 0x28f884u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_28f888:
    // 0x28f888: 0x25a30001  addiu       $v1, $t5, 0x1
    ctx->pc = 0x28f888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x28f88c: 0xc5030008  lwc1        $f3, 0x8($t0)
    ctx->pc = 0x28f88cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28f890: 0x306d00ff  andi        $t5, $v1, 0xFF
    ctx->pc = 0x28f890u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x28f894: 0xc5010000  lwc1        $f1, 0x0($t0)
    ctx->pc = 0x28f894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28f898: 0x29a30004  slti        $v1, $t5, 0x4
    ctx->pc = 0x28f898u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x28f89c: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x28f89cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28f8a0: 0x46033882  mul.s       $f2, $f7, $f3
    ctx->pc = 0x28f8a0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[7], ctx->f[3]);
    // 0x28f8a4: 0x46022083  div.s       $f2, $f4, $f2
    ctx->pc = 0x28f8a4u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[4], ctx->f[2]); }
    // 0x28f8a8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x28f8a8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x28f8ac: 0xe5010000  swc1        $f1, 0x0($t0)
    ctx->pc = 0x28f8acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x28f8b0: 0x46033042  mul.s       $f1, $f6, $f3
    ctx->pc = 0x28f8b0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[6], ctx->f[3]);
    // 0x28f8b4: 0x46012043  div.s       $f1, $f4, $f1
    ctx->pc = 0x28f8b4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[4], ctx->f[1]); }
    // 0x28f8b8: 0x0  nop
    ctx->pc = 0x28f8b8u;
    // NOP
    // 0x28f8bc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x28f8bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x28f8c0: 0x1460ffc2  bnez        $v1, . + 4 + (-0x3E << 2)
    ctx->pc = 0x28F8C0u;
    {
        const bool branch_taken_0x28f8c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x28F8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F8C0u;
        // 0x28f8c4: 0xe4a00000  swc1        $f0, 0x0($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f8c0) {
            ctx->pc = 0x28F7CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28f7cc;
        }
    }
    ctx->pc = 0x28F8C8u;
    // 0x28f8c8: 0x3c033fa6  lui         $v1, 0x3FA6
    ctx->pc = 0x28f8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16294 << 16));
    // 0x28f8cc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x28f8ccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f8d0: 0x34636666  ori         $v1, $v1, 0x6666
    ctx->pc = 0x28f8d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26214);
    // 0x28f8d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x28f8d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28f8d8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x28f8d8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28f8dc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x28f8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x28f8e0: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x28f8e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_28f8e4:
    // 0x28f8e4: 0x314900ff  andi        $t1, $t2, 0xFF
    ctx->pc = 0x28f8e4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x28f8e8: 0x5210004  bgez        $t1, . + 4 + (0x4 << 2)
    ctx->pc = 0x28F8E8u;
    {
        const bool branch_taken_0x28f8e8 = (GPR_S64(ctx, 9) >= 0);
        ctx->pc = 0x28F8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F8E8u;
        // 0x28f8ec: 0x31230003  andi        $v1, $t1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f8e8) {
            ctx->pc = 0x28F8FCu;
            goto label_28f8fc;
        }
    }
    ctx->pc = 0x28F8F0u;
    // 0x28f8f0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x28F8F0u;
    {
        const bool branch_taken_0x28f8f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x28f8f0) {
            ctx->pc = 0x28F8FCu;
            goto label_28f8fc;
        }
    }
    ctx->pc = 0x28F8F8u;
    // 0x28f8f8: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x28f8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_28f8fc:
    // 0x28f8fc: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x28f8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x28f900: 0x25270001  addiu       $a3, $t1, 0x1
    ctx->pc = 0x28f900u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x28f904: 0x7d4021  addu        $t0, $v1, $sp
    ctx->pc = 0x28f904u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x28f908: 0xc5020010  lwc1        $f2, 0x10($t0)
    ctx->pc = 0x28f908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28f90c: 0x4e10004  bgez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x28F90Cu;
    {
        const bool branch_taken_0x28f90c = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x28F910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F90Cu;
        // 0x28f910: 0x30e30003  andi        $v1, $a3, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f90c) {
            ctx->pc = 0x28F920u;
            goto label_28f920;
        }
    }
    ctx->pc = 0x28F914u;
    // 0x28f914: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x28F914u;
    {
        const bool branch_taken_0x28f914 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x28f914) {
            ctx->pc = 0x28F920u;
            goto label_28f920;
        }
    }
    ctx->pc = 0x28F91Cu;
    // 0x28f91c: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x28f91cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_28f920:
    // 0x28f920: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x28f920u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x28f924: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x28f924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x28f928: 0xc4610010  lwc1        $f1, 0x10($v1)
    ctx->pc = 0x28f928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28f92c: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x28f92cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28f930: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x28F930u;
    {
        const bool branch_taken_0x28f930 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x28f930) {
            ctx->pc = 0x28F9B8u;
            goto label_28f9b8;
        }
    }
    ctx->pc = 0x28F938u;
    // 0x28f938: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x28f938u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x28f93c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x28f93cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28f940: 0x4501001d  bc1t        . + 4 + (0x1D << 2)
    ctx->pc = 0x28F940u;
    {
        const bool branch_taken_0x28f940 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28f940) {
            ctx->pc = 0x28F9B8u;
            goto label_28f9b8;
        }
    }
    ctx->pc = 0x28F948u;
    // 0x28f948: 0x46001045  abs.s       $f1, $f2
    ctx->pc = 0x28f948u;
    ctx->f[1] = FPU_ABS_S(ctx->f[2]);
    // 0x28f94c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x28f94cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28f950: 0x45010019  bc1t        . + 4 + (0x19 << 2)
    ctx->pc = 0x28F950u;
    {
        const bool branch_taken_0x28f950 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28f950) {
            ctx->pc = 0x28F9B8u;
            goto label_28f9b8;
        }
    }
    ctx->pc = 0x28F958u;
    // 0x28f958: 0x11260015  beq         $t1, $a2, . + 4 + (0x15 << 2)
    ctx->pc = 0x28F958u;
    {
        const bool branch_taken_0x28f958 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 6));
        if (branch_taken_0x28f958) {
            ctx->pc = 0x28F9B0u;
            goto label_28f9b0;
        }
    }
    ctx->pc = 0x28F960u;
    // 0x28f960: 0x1125000f  beq         $t1, $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x28F960u;
    {
        const bool branch_taken_0x28f960 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 5));
        if (branch_taken_0x28f960) {
            ctx->pc = 0x28F9A0u;
            goto label_28f9a0;
        }
    }
    ctx->pc = 0x28F968u;
    // 0x28f968: 0x11240009  beq         $t1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x28F968u;
    {
        const bool branch_taken_0x28f968 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 4));
        if (branch_taken_0x28f968) {
            ctx->pc = 0x28F990u;
            goto label_28f990;
        }
    }
    ctx->pc = 0x28F970u;
    // 0x28f970: 0x11200003  beqz        $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x28F970u;
    {
        const bool branch_taken_0x28f970 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x28f970) {
            ctx->pc = 0x28F980u;
            goto label_28f980;
        }
    }
    ctx->pc = 0x28F978u;
    // 0x28f978: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x28F978u;
    {
        const bool branch_taken_0x28f978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28f978) {
            ctx->pc = 0x28F9B8u;
            goto label_28f9b8;
        }
    }
    ctx->pc = 0x28F980u;
label_28f980:
    // 0x28f980: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x28f980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x28f984: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x28F984u;
    {
        const bool branch_taken_0x28f984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F984u;
        // 0x28f988: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f984) {
            ctx->pc = 0x28F9B8u;
            goto label_28f9b8;
        }
    }
    ctx->pc = 0x28F98Cu;
    // 0x28f98c: 0x0  nop
    ctx->pc = 0x28f98cu;
    // NOP
label_28f990:
    // 0x28f990: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x28f990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x28f994: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x28F994u;
    {
        const bool branch_taken_0x28f994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F994u;
        // 0x28f998: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f994) {
            ctx->pc = 0x28F9B8u;
            goto label_28f9b8;
        }
    }
    ctx->pc = 0x28F99Cu;
    // 0x28f99c: 0x0  nop
    ctx->pc = 0x28f99cu;
    // NOP
label_28f9a0:
    // 0x28f9a0: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x28f9a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x28f9a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x28F9A4u;
    {
        const bool branch_taken_0x28f9a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F9A4u;
        // 0x28f9a8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f9a4) {
            ctx->pc = 0x28F9B8u;
            goto label_28f9b8;
        }
    }
    ctx->pc = 0x28F9ACu;
    // 0x28f9ac: 0x0  nop
    ctx->pc = 0x28f9acu;
    // NOP
label_28f9b0:
    // 0x28f9b0: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x28f9b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x28f9b4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x28f9b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_28f9b8:
    // 0x28f9b8: 0x25430001  addiu       $v1, $t2, 0x1
    ctx->pc = 0x28f9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x28f9bc: 0x306a00ff  andi        $t2, $v1, 0xFF
    ctx->pc = 0x28f9bcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x28f9c0: 0x29430004  slti        $v1, $t2, 0x4
    ctx->pc = 0x28f9c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x28f9c4: 0x1460ffc7  bnez        $v1, . + 4 + (-0x39 << 2)
    ctx->pc = 0x28F9C4u;
    {
        const bool branch_taken_0x28f9c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x28f9c4) {
            ctx->pc = 0x28F8E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28f8e4;
        }
    }
    ctx->pc = 0x28F9CCu;
    // 0x28f9cc: 0x3e00008  jr          $ra
    ctx->pc = 0x28F9CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28F9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F9CCu;
        // 0x28f9d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28F9CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28F9D4u;
    // 0x28f9d4: 0x0  nop
    ctx->pc = 0x28f9d4u;
    // NOP
    // 0x28f9d8: 0x0  nop
    ctx->pc = 0x28f9d8u;
    // NOP
    // 0x28f9dc: 0x0  nop
    ctx->pc = 0x28f9dcu;
    // NOP
    ctx->pc = 0x28f9e0u;
}
