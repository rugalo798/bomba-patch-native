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

// Function: sub_001DE310
// Address: 0x1de310 - 0x1de400
void sub_001DE310_0x1de310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE310_0x1de310");
#endif

    switch (ctx->pc) {
        case 0x1de3ccu: goto label_1de3cc;
        case 0x1de3e8u: goto label_1de3e8;
        default: break;
    }

    ctx->pc = 0x1de310u;

    // 0x1de310: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1de310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1de314: 0x8c880004  lw          $t0, 0x4($a0)
    ctx->pc = 0x1de314u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1de318: 0x27a70008  addiu       $a3, $sp, 0x8
    ctx->pc = 0x1de318u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x1de31c: 0x27a6000c  addiu       $a2, $sp, 0xC
    ctx->pc = 0x1de31cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x1de320: 0x27a90004  addiu       $t1, $sp, 0x4
    ctx->pc = 0x1de320u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1de324: 0x8c8a0000  lw          $t2, 0x0($a0)
    ctx->pc = 0x1de324u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1de328: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x1de328u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x1de32c: 0x27ab0000  addiu       $t3, $sp, 0x0
    ctx->pc = 0x1de32cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x1de330: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x1de330u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x1de334: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x1de334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1de338: 0xace00010  sw          $zero, 0x10($a3)
    ctx->pc = 0x1de338u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 0));
    // 0x1de33c: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x1de33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1de340: 0xace00020  sw          $zero, 0x20($a3)
    ctx->pc = 0x1de340u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 0));
    // 0x1de344: 0xad280000  sw          $t0, 0x0($t1)
    ctx->pc = 0x1de344u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 8));
    // 0x1de348: 0x8c880010  lw          $t0, 0x10($a0)
    ctx->pc = 0x1de348u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1de34c: 0x8c870014  lw          $a3, 0x14($a0)
    ctx->pc = 0x1de34cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1de350: 0xacc00010  sw          $zero, 0x10($a2)
    ctx->pc = 0x1de350u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 0));
    // 0x1de354: 0xacc00020  sw          $zero, 0x20($a2)
    ctx->pc = 0x1de354u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 0));
    // 0x1de358: 0x8c860020  lw          $a2, 0x20($a0)
    ctx->pc = 0x1de358u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1de35c: 0xafaa0000  sw          $t2, 0x0($sp)
    ctx->pc = 0x1de35cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 10));
    // 0x1de360: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x1de360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x1de364: 0xad270010  sw          $a3, 0x10($t1)
    ctx->pc = 0x1de364u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 7));
    // 0x1de368: 0x8c840024  lw          $a0, 0x24($a0)
    ctx->pc = 0x1de368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x1de36c: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x1de36cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x1de370: 0xad240020  sw          $a0, 0x20($t1)
    ctx->pc = 0x1de370u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 4));
    // 0x1de374: 0xd9640000  lqc2        $vf4, 0x0($t3)
    ctx->pc = 0x1de374u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1de378: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x1de378u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1de37c: 0xd8460000  lqc2        $vf6, 0x0($v0)
    ctx->pc = 0x1de37cu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1de380: 0x4be4213c  vitof0.xyzw $vf4, $vf4
    ctx->pc = 0x1de380u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[4]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1de384: 0x4be5293c  vitof0.xyzw $vf5, $vf5
    ctx->pc = 0x1de384u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[5]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1de388: 0x4be6313c  vitof0.xyzw $vf6, $vf6
    ctx->pc = 0x1de388u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[6]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1de38c: 0x4bc4292c  vsub.xyz    $vf4, $vf5, $vf4
    ctx->pc = 0x1de38cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[5], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1de390: 0x4bc5316c  vsub.xyz    $vf5, $vf6, $vf5
    ctx->pc = 0x1de390u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1de394: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x1de394u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1de398: 0x4bc4292e  vopmsub.xyz $vf4, $vf5, $vf4
    ctx->pc = 0x1de398u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1de39c: 0x4b040102  vaddz.x     $vf4, $vf0, $vf4z
    ctx->pc = 0x1de39cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1de3a0: 0x48222000  qmfc2.ni    $v0, $vf4
    ctx->pc = 0x1de3a0u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x1de3a4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1de3a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1de3a8: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DE3A8u;
    {
        const bool branch_taken_0x1de3a8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1de3a8) {
            ctx->pc = 0x1DE3CCu;
            goto label_1de3cc;
        }
    }
    ctx->pc = 0x1DE3B0u;
    // 0x1de3b0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1de3b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1de3b4: 0x0  nop
    ctx->pc = 0x1de3b4u;
    // NOP
    // 0x1de3b8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1de3b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1de3bc: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x1DE3BCu;
    {
        const bool branch_taken_0x1de3bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1de3bc) {
            ctx->pc = 0x1DE3E8u;
            goto label_1de3e8;
        }
    }
    ctx->pc = 0x1DE3C4u;
    // 0x1de3c4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1DE3C4u;
    {
        const bool branch_taken_0x1de3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE3C4u;
        // 0x1de3c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de3c4) {
            ctx->pc = 0x1DE3ECu;
            goto label_1de3ec;
        }
    }
    ctx->pc = 0x1DE3CCu;
label_1de3cc:
    // 0x1de3cc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1de3ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1de3d0: 0x0  nop
    ctx->pc = 0x1de3d0u;
    // NOP
    // 0x1de3d4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1de3d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1de3d8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1DE3D8u;
    {
        const bool branch_taken_0x1de3d8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1de3d8) {
            ctx->pc = 0x1DE3E8u;
            goto label_1de3e8;
        }
    }
    ctx->pc = 0x1DE3E0u;
    // 0x1de3e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DE3E0u;
    {
        const bool branch_taken_0x1de3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE3E0u;
        // 0x1de3e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de3e0) {
            ctx->pc = 0x1DE3ECu;
            goto label_1de3ec;
        }
    }
    ctx->pc = 0x1DE3E8u;
label_1de3e8:
    // 0x1de3e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1de3e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1de3ec:
    // 0x1de3ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE3ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DE3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE3ECu;
        // 0x1de3f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE3ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE3F4u;
    // 0x1de3f4: 0x0  nop
    ctx->pc = 0x1de3f4u;
    // NOP
    // 0x1de3f8: 0x0  nop
    ctx->pc = 0x1de3f8u;
    // NOP
    // 0x1de3fc: 0x0  nop
    ctx->pc = 0x1de3fcu;
    // NOP
    ctx->pc = 0x1de400u;
}
