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

// Function: sub_002990A0
// Address: 0x2990a0 - 0x299200
void sub_002990A0_0x2990a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002990A0_0x2990a0");
#endif

    switch (ctx->pc) {
        case 0x2991a4u: goto label_2991a4;
        default: break;
    }

    ctx->pc = 0x2990a0u;

    // 0x2990a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2990a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2990a4: 0x78a90000  lq          $t1, 0x0($a1)
    ctx->pc = 0x2990a4u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2990a8: 0x78a80010  lq          $t0, 0x10($a1)
    ctx->pc = 0x2990a8u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x2990ac: 0x27a70000  addiu       $a3, $sp, 0x0
    ctx->pc = 0x2990acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x2990b0: 0x78a30020  lq          $v1, 0x20($a1)
    ctx->pc = 0x2990b0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x2990b4: 0x24860010  addiu       $a2, $a0, 0x10
    ctx->pc = 0x2990b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x2990b8: 0x7c890000  sq          $t1, 0x0($a0)
    ctx->pc = 0x2990b8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 9));
    // 0x2990bc: 0x7c880010  sq          $t0, 0x10($a0)
    ctx->pc = 0x2990bcu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 8));
    // 0x2990c0: 0x7c830020  sq          $v1, 0x20($a0)
    ctx->pc = 0x2990c0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), GPR_VEC(ctx, 3));
    // 0x2990c4: 0xd8840010  lqc2        $vf4, 0x10($a0)
    ctx->pc = 0x2990c4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2990c8: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x2990c8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2990cc: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x2990ccu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2990d0: 0xf8e60000  sqc2        $vf6, 0x0($a3)
    ctx->pc = 0x2990d0u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x2990d4: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->pc = 0x2990d4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2990d8: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x2990d8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2990dc: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x2990dcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2990e0: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x2990e0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2990e4: 0x4a0503bd  .word       0x4A0503BD                   # vsqrt       $Q, $vf5x # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x2990e4u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = sqrtf(std::max(0.0f, ft)); }
    // 0x2990e8: 0x4a0003bf  vwaitq
    ctx->pc = 0x2990e8u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x2990ec: 0x4b000160  vaddq.x     $vf5, $vf0, $Q
    ctx->pc = 0x2990ecu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2990f0: 0x48232800  qmfc2.ni    $v1, $vf5
    ctx->pc = 0x2990f0u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x2990f4: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x2990f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2990f8: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x2990f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2990fc: 0x0  nop
    ctx->pc = 0x2990fcu;
    // NOP
    // 0x299100: 0x46021836  c.le.s      $f3, $f2
    ctx->pc = 0x299100u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x299104: 0x45010039  bc1t        . + 4 + (0x39 << 2)
    ctx->pc = 0x299104u;
    {
        const bool branch_taken_0x299104 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x299104) {
            ctx->pc = 0x2991ECu;
            goto label_2991ec;
        }
    }
    ctx->pc = 0x29910Cu;
    // 0x29910c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x29910cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x299110: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x299110u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x299114: 0x0  nop
    ctx->pc = 0x299114u;
    // NOP
    // 0x299118: 0x46030803  div.s       $f0, $f1, $f3
    ctx->pc = 0x299118u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x29911c: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->pc = 0x29911cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x299120: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x299120u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x299124: 0x0  nop
    ctx->pc = 0x299124u;
    // NOP
    // 0x299128: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x299128u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x29912c: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x29912cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x299130: 0xf8e60000  sqc2        $vf6, 0x0($a3)
    ctx->pc = 0x299130u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x299134: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x299134u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x299138: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x299138u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29913c: 0x27a5000c  addiu       $a1, $sp, 0xC
    ctx->pc = 0x29913cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x299140: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x299140u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x299144: 0x45010017  bc1t        . + 4 + (0x17 << 2)
    ctx->pc = 0x299144u;
    {
        const bool branch_taken_0x299144 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x299148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299144u;
        // 0x299148: 0xe4a30000  swc1        $f3, 0x0($a1) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x299144) {
            ctx->pc = 0x2991A4u;
            goto label_2991a4;
        }
    }
    ctx->pc = 0x29914Cu;
    // 0x29914c: 0x460c0832  c.eq.s      $f1, $f12
    ctx->pc = 0x29914cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x299150: 0x45010026  bc1t        . + 4 + (0x26 << 2)
    ctx->pc = 0x299150u;
    {
        const bool branch_taken_0x299150 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x299150) {
            ctx->pc = 0x2991ECu;
            goto label_2991ec;
        }
    }
    ctx->pc = 0x299158u;
    // 0x299158: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x299158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29915c: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x29915cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x299160: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x299160u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x299164: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->pc = 0x299164u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x299168: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x299168u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x29916c: 0x0  nop
    ctx->pc = 0x29916cu;
    // NOP
    // 0x299170: 0x48a52800  qmtc2.ni    $a1, $vf5
    ctx->pc = 0x299170u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x299174: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x299174u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x299178: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x299178u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x29917c: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x29917cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x299180: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x299180u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x299184: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x299184u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x299188: 0xf8c60000  sqc2        $vf6, 0x0($a2)
    ctx->pc = 0x299188u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x29918c: 0x460c0801  sub.s       $f0, $f1, $f12
    ctx->pc = 0x29918cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[12]);
    // 0x299190: 0x46001842  mul.s       $f1, $f3, $f0
    ctx->pc = 0x299190u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x299194: 0xc480001c  lwc1        $f0, 0x1C($a0)
    ctx->pc = 0x299194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x299198: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x299198u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x29919c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x29919Cu;
    {
        const bool branch_taken_0x29919c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2991A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29919Cu;
        // 0x2991a0: 0xe480001c  swc1        $f0, 0x1C($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29919c) {
            ctx->pc = 0x2991ECu;
            goto label_2991ec;
        }
    }
    ctx->pc = 0x2991A4u;
label_2991a4:
    // 0x2991a4: 0x460c1032  c.eq.s      $f2, $f12
    ctx->pc = 0x2991a4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2991a8: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x2991A8u;
    {
        const bool branch_taken_0x2991a8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2991a8) {
            ctx->pc = 0x2991ECu;
            goto label_2991ec;
        }
    }
    ctx->pc = 0x2991B0u;
    // 0x2991b0: 0x460c1842  mul.s       $f1, $f3, $f12
    ctx->pc = 0x2991b0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[12]);
    // 0x2991b4: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x2991b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2991b8: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->pc = 0x2991b8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2991bc: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x2991bcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x2991c0: 0x0  nop
    ctx->pc = 0x2991c0u;
    // NOP
    // 0x2991c4: 0x48a52800  qmtc2.ni    $a1, $vf5
    ctx->pc = 0x2991c4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x2991c8: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x2991c8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2991cc: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x2991ccu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x2991d0: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x2991d0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2991d4: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x2991d4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2991d8: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x2991d8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2991dc: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x2991dcu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x2991e0: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x2991e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2991e4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2991e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2991e8: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x2991e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
label_2991ec:
    // 0x2991ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2991ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2991F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2991ECu;
        // 0x2991f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2991ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2991F4u;
    // 0x2991f4: 0x0  nop
    ctx->pc = 0x2991f4u;
    // NOP
    // 0x2991f8: 0x0  nop
    ctx->pc = 0x2991f8u;
    // NOP
    // 0x2991fc: 0x0  nop
    ctx->pc = 0x2991fcu;
    // NOP
    ctx->pc = 0x299200u;
}
