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

// Function: sub_00295140
// Address: 0x295140 - 0x2952d0
void sub_00295140_0x295140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00295140_0x295140");
#endif

    switch (ctx->pc) {
        case 0x2951d0u: goto label_2951d0;
        default: break;
    }

    ctx->pc = 0x295140u;

    // 0x295140: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x295140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x295144: 0x78c70000  lq          $a3, 0x0($a2)
    ctx->pc = 0x295144u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x295148: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x295148u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x29514c: 0xc463e5a4  lwc1        $f3, -0x1A5C($v1)
    ctx->pc = 0x29514cu;
    { uint32_t bits = FAST_READ32(0x38E5A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x295150: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x295150u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x295154: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x295154u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x295158: 0xc4c4e5a0  lwc1        $f4, -0x1A60($a2)
    ctx->pc = 0x295158u;
    { uint32_t bits = FAST_READ32(0x38E5A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x29515c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x29515cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x295160: 0xc460e5ac  lwc1        $f0, -0x1A54($v1)
    ctx->pc = 0x295160u;
    { uint32_t bits = FAST_READ32(0x38E5ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x295164: 0xe7a30004  swc1        $f3, 0x4($sp)
    ctx->pc = 0x295164u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x295168: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x295168u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x29516c: 0xc4c2e5a8  lwc1        $f2, -0x1A58($a2)
    ctx->pc = 0x29516cu;
    { uint32_t bits = FAST_READ32(0x38E5A8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x295170: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x295170u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x295174: 0xe7a40000  swc1        $f4, 0x0($sp)
    ctx->pc = 0x295174u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x295178: 0x7c870030  sq          $a3, 0x30($a0)
    ctx->pc = 0x295178u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), GPR_VEC(ctx, 7));
    // 0x29517c: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x29517cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x295180: 0x7c830020  sq          $v1, 0x20($a0)
    ctx->pc = 0x295180u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), GPR_VEC(ctx, 3));
    // 0x295184: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x295184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x295188: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x295188u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29518c: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x29518Cu;
    {
        const bool branch_taken_0x29518c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x295190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29518Cu;
        // 0x295190: 0xe7a20008  swc1        $f2, 0x8($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29518c) {
            ctx->pc = 0x2951ECu;
            goto label_2951ec;
        }
    }
    ctx->pc = 0x295194u;
    // 0x295194: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x295194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x295198: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x295198u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29519c: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x29519Cu;
    {
        const bool branch_taken_0x29519c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29519c) {
            ctx->pc = 0x2951ECu;
            goto label_2951ec;
        }
    }
    ctx->pc = 0x2951A4u;
    // 0x2951a4: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x2951a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2951a8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x2951a8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2951ac: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x2951ACu;
    {
        const bool branch_taken_0x2951ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2951ac) {
            ctx->pc = 0x2951B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2951ACu;
            // 0x2951b0: 0x3c03b727  lui         $v1, 0xB727 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)46887 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2951D0u;
            goto label_2951d0;
        }
    }
    ctx->pc = 0x2951B4u;
    // 0x2951b4: 0xe4810020  swc1        $f1, 0x20($a0)
    ctx->pc = 0x2951b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
    // 0x2951b8: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x2951b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x2951bc: 0xac830024  sw          $v1, 0x24($a0)
    ctx->pc = 0x2951bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 3));
    // 0x2951c0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x2951c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x2951c4: 0xe4810028  swc1        $f1, 0x28($a0)
    ctx->pc = 0x2951c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x2951c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2951C8u;
    {
        const bool branch_taken_0x2951c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2951CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2951C8u;
        // 0x2951cc: 0xac83002c  sw          $v1, 0x2C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2951c8) {
            ctx->pc = 0x2951ECu;
            goto label_2951ec;
        }
    }
    ctx->pc = 0x2951D0u;
label_2951d0:
    // 0x2951d0: 0xe4810020  swc1        $f1, 0x20($a0)
    ctx->pc = 0x2951d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
    // 0x2951d4: 0x3463c5ac  ori         $v1, $v1, 0xC5AC
    ctx->pc = 0x2951d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50604);
    // 0x2951d8: 0xac830024  sw          $v1, 0x24($a0)
    ctx->pc = 0x2951d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 3));
    // 0x2951dc: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x2951dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2951e0: 0xe4800028  swc1        $f0, 0x28($a0)
    ctx->pc = 0x2951e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x2951e4: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x2951e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2951e8: 0xe480002c  swc1        $f0, 0x2C($a0)
    ctx->pc = 0x2951e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 44), bits); }
label_2951ec:
    // 0x2951ec: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x2951ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2951f0: 0x27a50000  addiu       $a1, $sp, 0x0
    ctx->pc = 0x2951f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x2951f4: 0xe480003c  swc1        $f0, 0x3C($a0)
    ctx->pc = 0x2951f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 60), bits); }
    // 0x2951f8: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x2951f8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2951fc: 0xd8850020  lqc2        $vf5, 0x20($a0)
    ctx->pc = 0x2951fcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x295200: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x295200u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x295204: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x295204u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x295208: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x295208u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x29520c: 0x48232800  qmfc2.ni    $v1, $vf5
    ctx->pc = 0x29520cu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x295210: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x295210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x295214: 0xd8840020  lqc2        $vf4, 0x20($a0)
    ctx->pc = 0x295214u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x295218: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x295218u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x29521c: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x29521cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x295220: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x295220u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x295224: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x295224u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x295228: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x295228u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x29522c: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x29522cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x295230: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x295230u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x295234: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x295234u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x295238: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x295238u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x29523c: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x29523cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x295240: 0x4a0503bd  .word       0x4A0503BD                   # vsqrt       $Q, $vf5x # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x295240u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = sqrtf(std::max(0.0f, ft)); }
    // 0x295244: 0x4a0003bf  vwaitq
    ctx->pc = 0x295244u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x295248: 0x4b000160  vaddq.x     $vf5, $vf0, $Q
    ctx->pc = 0x295248u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x29524c: 0x48252800  qmfc2.ni    $a1, $vf5
    ctx->pc = 0x29524cu;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x295250: 0x3c03387b  lui         $v1, 0x387B
    ctx->pc = 0x295250u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14459 << 16));
    // 0x295254: 0x3463a882  ori         $v1, $v1, 0xA882
    ctx->pc = 0x295254u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43138);
    // 0x295258: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x295258u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29525c: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x29525cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x295260: 0x0  nop
    ctx->pc = 0x295260u;
    // NOP
    // 0x295264: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x295264u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x295268: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x295268u;
    {
        const bool branch_taken_0x295268 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x295268) {
            ctx->pc = 0x295280u;
            goto label_295280;
        }
    }
    ctx->pc = 0x295270u;
    // 0x295270: 0x7ba50000  lq          $a1, 0x0($sp)
    ctx->pc = 0x295270u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x295274: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x295274u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x295278: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x295278u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29527c: 0x7c850000  sq          $a1, 0x0($a0)
    ctx->pc = 0x29527cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 5));
label_295280:
    // 0x295280: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x295280u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x295284: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x295284u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x295288: 0x0  nop
    ctx->pc = 0x295288u;
    // NOP
    // 0x29528c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x29528cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x295290: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x295290u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x295294: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x295294u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x295298: 0x0  nop
    ctx->pc = 0x295298u;
    // NOP
    // 0x29529c: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x29529cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x2952a0: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x2952a0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2952a4: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x2952a4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x2952a8: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x2952a8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2952ac: 0xd8850020  lqc2        $vf5, 0x20($a0)
    ctx->pc = 0x2952acu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x2952b0: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x2952b0u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x2952b4: 0x4bc429ae  vopmsub.xyz $vf6, $vf5, $vf4
    ctx->pc = 0x2952b4u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2952b8: 0x4a2631ac  vsub.w      $vf6, $vf6, $vf6
    ctx->pc = 0x2952b8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2952bc: 0xf8860010  sqc2        $vf6, 0x10($a0)
    ctx->pc = 0x2952bcu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x2952c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2952C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2952C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2952C0u;
        // 0x2952c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2952C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2952C8u;
    // 0x2952c8: 0x0  nop
    ctx->pc = 0x2952c8u;
    // NOP
    // 0x2952cc: 0x0  nop
    ctx->pc = 0x2952ccu;
    // NOP
    ctx->pc = 0x2952d0u;
}
