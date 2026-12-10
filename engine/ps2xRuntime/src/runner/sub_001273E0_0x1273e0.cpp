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

// Function: sub_001273E0
// Address: 0x1273e0 - 0x127430
void sub_001273E0_0x1273e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001273E0_0x1273e0");
#endif

    ctx->pc = 0x1273e0u;

    // 0x1273e0: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x1273e0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1273e4: 0x4be4216a  vmul.xyzw   $vf5, $vf4, $vf4
    ctx->pc = 0x1273e4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1273e8: 0x4a25283c  vaddax.w    $ACC, $vf5, $vf5x
    ctx->pc = 0x1273e8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x1273ec: 0x4a2500bd  vmadday.w   $ACC, $vf0, $vf5y
    ctx->pc = 0x1273ecu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x1273f0: 0x4a25014a  vmaddz.w    $vf5, $vf0, $vf5z
    ctx->pc = 0x1273f0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1273f4: 0x4b050183  vaddw.x     $vf6, $vf0, $vf5w
    ctx->pc = 0x1273f4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1273f8: 0x48283000  qmfc2.ni    $t0, $vf6
    ctx->pc = 0x1273f8u;
    SET_GPR_VEC(ctx, 8, _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1273fc: 0x44880800  mtc1        $t0, $f1
    ctx->pc = 0x1273fcu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x127400: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x127400u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x127404: 0x0  nop
    ctx->pc = 0x127404u;
    // NOP
    // 0x127408: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x127408u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12740c: 0x0  nop
    ctx->pc = 0x12740cu;
    // NOP
    // 0x127410: 0x45030004  bc1tl       . + 4 + (0x4 << 2)
    ctx->pc = 0x127410u;
    {
        const bool branch_taken_0x127410 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x127410) {
            ctx->pc = 0x127414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x127410u;
            // 0x127414: 0x4be7233c  vmove.xyzw  $vf7, $vf4 (Delay Slot)
            { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x127424u;
            goto label_127424;
        }
    }
    ctx->pc = 0x127418u;
    // 0x127418: 0x4be503be  vrsqrt      $Q, $vf0w, $vf5w
    ctx->pc = 0x127418u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,3))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x12741c: 0x4a0003bf  vwaitq
    ctx->pc = 0x12741cu;
    // VWAITQ (Q already resolved in this runtime)
    // 0x127420: 0x4be021dc  vmulq.xyzw  $vf7, $vf4, $Q
    ctx->pc = 0x127420u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
label_127424:
    // 0x127424: 0x3e00008  jr          $ra
    ctx->pc = 0x127424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x127428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127424u;
        // 0x127428: 0xf8870000  sqc2        $vf7, 0x0($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[7]));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x127424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12742Cu;
    // 0x12742c: 0x0  nop
    ctx->pc = 0x12742cu;
    // NOP
    ctx->pc = 0x127430u;
}
