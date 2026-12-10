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

// Function: sub_0013C3C0
// Address: 0x13c3c0 - 0x13c460
void sub_0013C3C0_0x13c3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013C3C0_0x13c3c0");
#endif

    ctx->pc = 0x13c3c0u;

    // 0x13c3c0: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x13c3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x13c3c4: 0x8c48aaf8  lw          $t0, -0x5508($v0)
    ctx->pc = 0x13c3c4u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x3DAAF8u));
    // 0x13c3c8: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x13c3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x13c3cc: 0x8c49aafc  lw          $t1, -0x5504($v0)
    ctx->pc = 0x13c3ccu;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x3DAAFCu));
    // 0x13c3d0: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x13c3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x13c3d4: 0x2442aaa0  addiu       $v0, $v0, -0x5560
    ctx->pc = 0x13c3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945440));
    // 0x13c3d8: 0xd8a80000  lqc2        $vf8, 0x0($a1)
    ctx->pc = 0x13c3d8u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13c3dc: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x13c3dcu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x3DAAA0u));
    // 0x13c3e0: 0xd8450010  lqc2        $vf5, 0x10($v0)
    ctx->pc = 0x13c3e0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x3DAAB0u));
    // 0x13c3e4: 0xd8460020  lqc2        $vf6, 0x20($v0)
    ctx->pc = 0x13c3e4u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(FAST_READ128(0x3DAAC0u));
    // 0x13c3e8: 0xd8470030  lqc2        $vf7, 0x30($v0)
    ctx->pc = 0x13c3e8u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(FAST_READ128(0x3DAAD0u));
    // 0x13c3ec: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x13c3ecu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x13c3f0: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x13c3f0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x13c3f4: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x13c3f4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x13c3f8: 0x4be03a0b  vmaddw.xyzw $vf8, $vf7, $vf0w
    ctx->pc = 0x13c3f8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x13c3fc: 0x4be803bc  vdiv        $Q, $vf0w, $vf8w
    ctx->pc = 0x13c3fcu;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,3))); ctx->vu0_q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x13c400: 0x4a20022c  vsub.w      $vf8, $vf0, $vf0
    ctx->pc = 0x13c400u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[8] = PS2_VBLEND(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x13c404: 0x0  nop
    ctx->pc = 0x13c404u;
    // NOP
    // 0x13c408: 0x48a82000  qmtc2.ni    $t0, $vf4
    ctx->pc = 0x13c408u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x13c40c: 0x0  nop
    ctx->pc = 0x13c40cu;
    // NOP
    // 0x13c410: 0x48a92800  qmtc2.ni    $t1, $vf5
    ctx->pc = 0x13c410u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 9));
    // 0x13c414: 0x4a254200  vaddx.w     $vf8, $vf8, $vf5x
    ctx->pc = 0x13c414u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x13c418: 0x3c0a437f  lui         $t2, 0x437F
    ctx->pc = 0x13c418u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17279 << 16));
    // 0x13c41c: 0x48caa800  ctc2.ni     $t2, $vi21
    ctx->pc = 0x13c41cu;
    { uint32_t tmp = GPR_U32(ctx, 10); std::memcpy(&ctx->vu0_i, &tmp, sizeof(tmp)); }
    // 0x13c420: 0x4be401bc  vmulax.xyzw $ACC, $vf0, $vf4x
    ctx->pc = 0x13c420u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x13c424: 0x4a0003bf  vwaitq
    ctx->pc = 0x13c424u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x13c428: 0x4be04221  vmaddq.xyzw $vf8, $vf8, $Q
    ctx->pc = 0x13c428u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_set1_ps(ctx->vu0_q)); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x13c42c: 0x4a204210  vmaxx.w     $vf8, $vf8, $vf0x
    ctx->pc = 0x13c42cu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x13c430: 0x4a20421f  vminii.w    $vf8, $vf8, $I
    ctx->pc = 0x13c430u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[8], _mm_set1_ps(ctx->vu0_i)); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x13c434: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x13C434u;
    {
        const bool branch_taken_0x13c434 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x13C438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C434u;
        // 0x13c438: 0x4be9417d  vftoi4.xyzw $vf9, $vf8 (Delay Slot)
        { __m128 src = ctx->vu0_vf[8]; src = _mm_mul_ps(src, _mm_set1_ps(16.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[9] = _mm_blendv_ps(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c434) {
            ctx->pc = 0x13C440u;
            goto label_13c440;
        }
    }
    ctx->pc = 0x13C43Cu;
    // 0x13c43c: 0x4a69417c  vftoi0.zw   $vf9, $vf8
    ctx->pc = 0x13c43cu;
    { __m128 src = ctx->vu0_vf[8]; src = _mm_mul_ps(src, _mm_set1_ps(1.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, 0, 0); ctx->vu0_vf[9] = _mm_blendv_ps(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); }
label_13c440:
    // 0x13c440: 0xf8890000  sqc2        $vf9, 0x0($a0)
    ctx->pc = 0x13c440u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[9]));
    // 0x13c444: 0x4b000220  vaddq.x     $vf8, $vf0, $Q
    ctx->pc = 0x13c444u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x13c448: 0x48224000  qmfc2.ni    $v0, $vf8
    ctx->pc = 0x13c448u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x13c44c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13c44cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13c450: 0x3e00008  jr          $ra
    ctx->pc = 0x13C450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C458u;
    // 0x13c458: 0x0  nop
    ctx->pc = 0x13c458u;
    // NOP
    // 0x13c45c: 0x0  nop
    ctx->pc = 0x13c45cu;
    // NOP
    ctx->pc = 0x13c460u;
}
