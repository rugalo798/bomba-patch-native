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

// Function: sub_00294F70
// Address: 0x294f70 - 0x295140
void sub_00294F70_0x294f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00294F70_0x294f70");
#endif

    switch (ctx->pc) {
        case 0x295008u: goto label_295008;
        default: break;
    }

    ctx->pc = 0x294f70u;

    // 0x294f70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x294f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x294f74: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x294f74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x294f78: 0xc463e5b0  lwc1        $f3, -0x1A50($v1)
    ctx->pc = 0x294f78u;
    { uint32_t bits = FAST_READ32(0x38E5B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x294f7c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x294f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x294f80: 0xc462e5b4  lwc1        $f2, -0x1A4C($v1)
    ctx->pc = 0x294f80u;
    { uint32_t bits = FAST_READ32(0x38E5B4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x294f84: 0xe7a30000  swc1        $f3, 0x0($sp)
    ctx->pc = 0x294f84u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x294f88: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x294f88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x294f8c: 0xc461e5b8  lwc1        $f1, -0x1A48($v1)
    ctx->pc = 0x294f8cu;
    { uint32_t bits = FAST_READ32(0x38E5B8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x294f90: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x294f90u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x294f94: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x294f94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x294f98: 0xc460e5bc  lwc1        $f0, -0x1A44($v1)
    ctx->pc = 0x294f98u;
    { uint32_t bits = FAST_READ32(0x38E5BCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x294f9c: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x294f9cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x294fa0: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x294fa0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x294fa4: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x294fa4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x294fa8: 0x7c830030  sq          $v1, 0x30($a0)
    ctx->pc = 0x294fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), GPR_VEC(ctx, 3));
    // 0x294fac: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x294facu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x294fb0: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x294fb0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x294fb4: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x294fb4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x294fb8: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x294fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x294fbc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x294fbcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x294fc0: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x294fc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x294fc4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x294fc4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x294fc8: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x294FC8u;
    {
        const bool branch_taken_0x294fc8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x294fc8) {
            ctx->pc = 0x295024u;
            goto label_295024;
        }
    }
    ctx->pc = 0x294FD0u;
    // 0x294fd0: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x294fd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x294fd4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x294fd4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x294fd8: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x294FD8u;
    {
        const bool branch_taken_0x294fd8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x294fd8) {
            ctx->pc = 0x295024u;
            goto label_295024;
        }
    }
    ctx->pc = 0x294FE0u;
    // 0x294fe0: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x294fe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x294fe4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x294fe4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x294fe8: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x294FE8u;
    {
        const bool branch_taken_0x294fe8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x294fe8) {
            ctx->pc = 0x294FECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x294FE8u;
            // 0x294fec: 0xe4810000  swc1        $f1, 0x0($a0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x295008u;
            goto label_295008;
        }
    }
    ctx->pc = 0x294FF0u;
    // 0x294ff0: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x294ff0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x294ff4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x294ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x294ff8: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x294ff8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x294ffc: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x294ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x295000: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x295000u;
    {
        const bool branch_taken_0x295000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295000u;
        // 0x295004: 0xac83000c  sw          $v1, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295000) {
            ctx->pc = 0x295024u;
            goto label_295024;
        }
    }
    ctx->pc = 0x295008u;
label_295008:
    // 0x295008: 0x3c033727  lui         $v1, 0x3727
    ctx->pc = 0x295008u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14119 << 16));
    // 0x29500c: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x29500cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x295010: 0x3463c5ac  ori         $v1, $v1, 0xC5AC
    ctx->pc = 0x295010u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50604);
    // 0x295014: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x295014u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x295018: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x295018u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x29501c: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x29501cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x295020: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x295020u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
label_295024:
    // 0x295024: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x295024u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x295028: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x295028u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x29502c: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x29502cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x295030: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x295030u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x295034: 0x4a0503bd  .word       0x4A0503BD                   # vsqrt       $Q, $vf5x # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x295034u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = sqrtf(std::max(0.0f, ft)); }
    // 0x295038: 0x4a0003bf  vwaitq
    ctx->pc = 0x295038u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x29503c: 0x4b000160  vaddq.x     $vf5, $vf0, $Q
    ctx->pc = 0x29503cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x295040: 0x48252800  qmfc2.ni    $a1, $vf5
    ctx->pc = 0x295040u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x295044: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x295044u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x295048: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x295048u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29504c: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x29504cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x295050: 0xac85003c  sw          $a1, 0x3C($a0)
    ctx->pc = 0x295050u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 5));
    // 0x295054: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x295054u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x295058: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x295058u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x29505c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x29505cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x295060: 0x0  nop
    ctx->pc = 0x295060u;
    // NOP
    // 0x295064: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x295064u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x295068: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x295068u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x29506c: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x29506cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x295070: 0x27a60000  addiu       $a2, $sp, 0x0
    ctx->pc = 0x295070u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x295074: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x295074u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x295078: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x295078u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x29507c: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x29507cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x295080: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x295080u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x295084: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x295084u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x295088: 0x48232800  qmfc2.ni    $v1, $vf5
    ctx->pc = 0x295088u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x29508c: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x29508cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x295090: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x295090u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x295094: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x295094u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x295098: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x295098u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x29509c: 0x24850020  addiu       $a1, $a0, 0x20
    ctx->pc = 0x29509cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x2950a0: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x2950a0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2950a4: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x2950a4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2950a8: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x2950a8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2950ac: 0xf8860020  sqc2        $vf6, 0x20($a0)
    ctx->pc = 0x2950acu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x2950b0: 0xd8840020  lqc2        $vf4, 0x20($a0)
    ctx->pc = 0x2950b0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x2950b4: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x2950b4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2950b8: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x2950b8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2950bc: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x2950bcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2950c0: 0x4a0503bd  .word       0x4A0503BD                   # vsqrt       $Q, $vf5x # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x2950c0u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = sqrtf(std::max(0.0f, ft)); }
    // 0x2950c4: 0x4a0003bf  vwaitq
    ctx->pc = 0x2950c4u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x2950c8: 0x4b000160  vaddq.x     $vf5, $vf0, $Q
    ctx->pc = 0x2950c8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2950cc: 0x48262800  qmfc2.ni    $a2, $vf5
    ctx->pc = 0x2950ccu;
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x2950d0: 0x3c03387b  lui         $v1, 0x387B
    ctx->pc = 0x2950d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14459 << 16));
    // 0x2950d4: 0x3463a882  ori         $v1, $v1, 0xA882
    ctx->pc = 0x2950d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43138);
    // 0x2950d8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2950d8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2950dc: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x2950dcu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2950e0: 0x0  nop
    ctx->pc = 0x2950e0u;
    // NOP
    // 0x2950e4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x2950e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2950e8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x2950E8u;
    {
        const bool branch_taken_0x2950e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2950e8) {
            ctx->pc = 0x2950FCu;
            goto label_2950fc;
        }
    }
    ctx->pc = 0x2950F0u;
    // 0x2950f0: 0x7ba30000  lq          $v1, 0x0($sp)
    ctx->pc = 0x2950f0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2950f4: 0x46000886  mov.s       $f2, $f1
    ctx->pc = 0x2950f4u;
    ctx->f[2] = FPU_MOV_S(ctx->f[1]);
    // 0x2950f8: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x2950f8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
label_2950fc:
    // 0x2950fc: 0x0  nop
    ctx->pc = 0x2950fcu;
    // NOP
    // 0x295100: 0x0  nop
    ctx->pc = 0x295100u;
    // NOP
    // 0x295104: 0x46020803  div.s       $f0, $f1, $f2
    ctx->pc = 0x295104u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x295108: 0xd8840020  lqc2        $vf4, 0x20($a0)
    ctx->pc = 0x295108u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x29510c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x29510cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x295110: 0x0  nop
    ctx->pc = 0x295110u;
    // NOP
    // 0x295114: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x295114u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x295118: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x295118u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x29511c: 0xf8860020  sqc2        $vf6, 0x20($a0)
    ctx->pc = 0x29511cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x295120: 0xd8840020  lqc2        $vf4, 0x20($a0)
    ctx->pc = 0x295120u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x295124: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x295124u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x295128: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x295128u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x29512c: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x29512cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x295130: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x295130u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x295134: 0xf8860010  sqc2        $vf6, 0x10($a0)
    ctx->pc = 0x295134u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x295138: 0x3e00008  jr          $ra
    ctx->pc = 0x295138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295138u;
        // 0x29513c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x295138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x295140u;
}
