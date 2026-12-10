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

// Function: sub_001CAD90
// Address: 0x1cad90 - 0x1cae70
void sub_001CAD90_0x1cad90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CAD90_0x1cad90");
#endif

    switch (ctx->pc) {
        case 0x1cae40u: goto label_1cae40;
        case 0x1cae5cu: goto label_1cae5c;
        default: break;
    }

    ctx->pc = 0x1cad90u;

    // 0x1cad90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cad90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cad94: 0x8c8b0020  lw          $t3, 0x20($a0)
    ctx->pc = 0x1cad94u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1cad98: 0x8c8a0024  lw          $t2, 0x24($a0)
    ctx->pc = 0x1cad98u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x1cad9c: 0x27a60000  addiu       $a2, $sp, 0x0
    ctx->pc = 0x1cad9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x1cada0: 0x8c890010  lw          $t1, 0x10($a0)
    ctx->pc = 0x1cada0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1cada4: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x1cada4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cada8: 0x8c880014  lw          $t0, 0x14($a0)
    ctx->pc = 0x1cada8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1cadac: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x1cadacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cadb0: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x1cadb0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1cadb4: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1cadb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1cadb8: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1cadb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1cadbc: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1cadbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1cadc0: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1cadc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1cadc4: 0xafa90010  sw          $t1, 0x10($sp)
    ctx->pc = 0x1cadc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 9));
    // 0x1cadc8: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x1cadc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1cadcc: 0xafa80014  sw          $t0, 0x14($sp)
    ctx->pc = 0x1cadccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 8));
    // 0x1cadd0: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x1cadd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x1cadd4: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x1cadd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x1cadd8: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x1cadd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x1caddc: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x1caddcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x1cade0: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x1cade0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x1cade4: 0xafaa0024  sw          $t2, 0x24($sp)
    ctx->pc = 0x1cade4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 10));
    // 0x1cade8: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x1cade8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1cadec: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x1cadecu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cadf0: 0xd8460000  lqc2        $vf6, 0x0($v0)
    ctx->pc = 0x1cadf0u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cadf4: 0x4be4213c  vitof0.xyzw $vf4, $vf4
    ctx->pc = 0x1cadf4u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[4]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1cadf8: 0x4be5293c  vitof0.xyzw $vf5, $vf5
    ctx->pc = 0x1cadf8u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[5]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1cadfc: 0x4be6313c  vitof0.xyzw $vf6, $vf6
    ctx->pc = 0x1cadfcu;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[6]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1cae00: 0x4bc4292c  vsub.xyz    $vf4, $vf5, $vf4
    ctx->pc = 0x1cae00u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[5], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1cae04: 0x4bc5316c  vsub.xyz    $vf5, $vf6, $vf5
    ctx->pc = 0x1cae04u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1cae08: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x1cae08u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1cae0c: 0x4bc4292e  vopmsub.xyz $vf4, $vf5, $vf4
    ctx->pc = 0x1cae0cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1cae10: 0x4b040102  vaddz.x     $vf4, $vf0, $vf4z
    ctx->pc = 0x1cae10u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1cae14: 0x48222000  qmfc2.ni    $v0, $vf4
    ctx->pc = 0x1cae14u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x1cae18: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cae18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cae1c: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CAE1Cu;
    {
        const bool branch_taken_0x1cae1c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cae1c) {
            ctx->pc = 0x1CAE40u;
            goto label_1cae40;
        }
    }
    ctx->pc = 0x1CAE24u;
    // 0x1cae24: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1cae24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cae28: 0x0  nop
    ctx->pc = 0x1cae28u;
    // NOP
    // 0x1cae2c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1cae2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cae30: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x1CAE30u;
    {
        const bool branch_taken_0x1cae30 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cae30) {
            ctx->pc = 0x1CAE5Cu;
            goto label_1cae5c;
        }
    }
    ctx->pc = 0x1CAE38u;
    // 0x1cae38: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1CAE38u;
    {
        const bool branch_taken_0x1cae38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAE38u;
        // 0x1cae3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cae38) {
            ctx->pc = 0x1CAE60u;
            goto label_1cae60;
        }
    }
    ctx->pc = 0x1CAE40u;
label_1cae40:
    // 0x1cae40: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1cae40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cae44: 0x0  nop
    ctx->pc = 0x1cae44u;
    // NOP
    // 0x1cae48: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1cae48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cae4c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1CAE4Cu;
    {
        const bool branch_taken_0x1cae4c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cae4c) {
            ctx->pc = 0x1CAE5Cu;
            goto label_1cae5c;
        }
    }
    ctx->pc = 0x1CAE54u;
    // 0x1cae54: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1CAE54u;
    {
        const bool branch_taken_0x1cae54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAE54u;
        // 0x1cae58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cae54) {
            ctx->pc = 0x1CAE60u;
            goto label_1cae60;
        }
    }
    ctx->pc = 0x1CAE5Cu;
label_1cae5c:
    // 0x1cae5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cae5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cae60:
    // 0x1cae60: 0x3e00008  jr          $ra
    ctx->pc = 0x1CAE60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CAE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAE60u;
        // 0x1cae64: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CAE60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CAE68u;
    // 0x1cae68: 0x0  nop
    ctx->pc = 0x1cae68u;
    // NOP
    // 0x1cae6c: 0x0  nop
    ctx->pc = 0x1cae6cu;
    // NOP
    ctx->pc = 0x1cae70u;
}
