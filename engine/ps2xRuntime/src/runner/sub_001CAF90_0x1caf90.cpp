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

// Function: sub_001CAF90
// Address: 0x1caf90 - 0x1cb080
void sub_001CAF90_0x1caf90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CAF90_0x1caf90");
#endif

    switch (ctx->pc) {
        case 0x1cb050u: goto label_1cb050;
        case 0x1cb06cu: goto label_1cb06c;
        default: break;
    }

    ctx->pc = 0x1caf90u;

    // 0x1caf90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1caf90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1caf94: 0x8c880004  lw          $t0, 0x4($a0)
    ctx->pc = 0x1caf94u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1caf98: 0x27a70008  addiu       $a3, $sp, 0x8
    ctx->pc = 0x1caf98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x1caf9c: 0x27a6000c  addiu       $a2, $sp, 0xC
    ctx->pc = 0x1caf9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x1cafa0: 0x27a90004  addiu       $t1, $sp, 0x4
    ctx->pc = 0x1cafa0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1cafa4: 0x8c8a0000  lw          $t2, 0x0($a0)
    ctx->pc = 0x1cafa4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1cafa8: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x1cafa8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x1cafac: 0x27ab0000  addiu       $t3, $sp, 0x0
    ctx->pc = 0x1cafacu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x1cafb0: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x1cafb0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x1cafb4: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x1cafb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cafb8: 0xace00010  sw          $zero, 0x10($a3)
    ctx->pc = 0x1cafb8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 0));
    // 0x1cafbc: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x1cafbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cafc0: 0xace00020  sw          $zero, 0x20($a3)
    ctx->pc = 0x1cafc0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 0));
    // 0x1cafc4: 0xad280000  sw          $t0, 0x0($t1)
    ctx->pc = 0x1cafc4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 8));
    // 0x1cafc8: 0x8c880010  lw          $t0, 0x10($a0)
    ctx->pc = 0x1cafc8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1cafcc: 0x8c870014  lw          $a3, 0x14($a0)
    ctx->pc = 0x1cafccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1cafd0: 0xacc00010  sw          $zero, 0x10($a2)
    ctx->pc = 0x1cafd0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 0));
    // 0x1cafd4: 0xacc00020  sw          $zero, 0x20($a2)
    ctx->pc = 0x1cafd4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 0));
    // 0x1cafd8: 0x8c860020  lw          $a2, 0x20($a0)
    ctx->pc = 0x1cafd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1cafdc: 0xafaa0000  sw          $t2, 0x0($sp)
    ctx->pc = 0x1cafdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 10));
    // 0x1cafe0: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x1cafe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x1cafe4: 0xad270010  sw          $a3, 0x10($t1)
    ctx->pc = 0x1cafe4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 7));
    // 0x1cafe8: 0x8c840024  lw          $a0, 0x24($a0)
    ctx->pc = 0x1cafe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x1cafec: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x1cafecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x1caff0: 0xad240020  sw          $a0, 0x20($t1)
    ctx->pc = 0x1caff0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 4));
    // 0x1caff4: 0xd9640000  lqc2        $vf4, 0x0($t3)
    ctx->pc = 0x1caff4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1caff8: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x1caff8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1caffc: 0xd8460000  lqc2        $vf6, 0x0($v0)
    ctx->pc = 0x1caffcu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cb000: 0x4be4213c  vitof0.xyzw $vf4, $vf4
    ctx->pc = 0x1cb000u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[4]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1cb004: 0x4be5293c  vitof0.xyzw $vf5, $vf5
    ctx->pc = 0x1cb004u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[5]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1cb008: 0x4be6313c  vitof0.xyzw $vf6, $vf6
    ctx->pc = 0x1cb008u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[6]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1cb00c: 0x4bc4292c  vsub.xyz    $vf4, $vf5, $vf4
    ctx->pc = 0x1cb00cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[5], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1cb010: 0x4bc5316c  vsub.xyz    $vf5, $vf6, $vf5
    ctx->pc = 0x1cb010u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1cb014: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x1cb014u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1cb018: 0x4bc4292e  vopmsub.xyz $vf4, $vf5, $vf4
    ctx->pc = 0x1cb018u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1cb01c: 0x4b040102  vaddz.x     $vf4, $vf0, $vf4z
    ctx->pc = 0x1cb01cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1cb020: 0x48232000  qmfc2.ni    $v1, $vf4
    ctx->pc = 0x1cb020u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x1cb024: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x1cb024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x1cb028: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1cb028u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cb02c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CB02Cu;
    {
        const bool branch_taken_0x1cb02c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb02c) {
            ctx->pc = 0x1CB050u;
            goto label_1cb050;
        }
    }
    ctx->pc = 0x1CB034u;
    // 0x1cb034: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1cb034u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb038: 0x0  nop
    ctx->pc = 0x1cb038u;
    // NOP
    // 0x1cb03c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1cb03cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cb040: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x1CB040u;
    {
        const bool branch_taken_0x1cb040 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cb040) {
            ctx->pc = 0x1CB06Cu;
            goto label_1cb06c;
        }
    }
    ctx->pc = 0x1CB048u;
    // 0x1cb048: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1CB048u;
    {
        const bool branch_taken_0x1cb048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB048u;
        // 0x1cb04c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb048) {
            ctx->pc = 0x1CB070u;
            goto label_1cb070;
        }
    }
    ctx->pc = 0x1CB050u;
label_1cb050:
    // 0x1cb050: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1cb050u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb054: 0x0  nop
    ctx->pc = 0x1cb054u;
    // NOP
    // 0x1cb058: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1cb058u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cb05c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1CB05Cu;
    {
        const bool branch_taken_0x1cb05c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cb05c) {
            ctx->pc = 0x1CB06Cu;
            goto label_1cb06c;
        }
    }
    ctx->pc = 0x1CB064u;
    // 0x1cb064: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1CB064u;
    {
        const bool branch_taken_0x1cb064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB064u;
        // 0x1cb068: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb064) {
            ctx->pc = 0x1CB070u;
            goto label_1cb070;
        }
    }
    ctx->pc = 0x1CB06Cu;
label_1cb06c:
    // 0x1cb06c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cb06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cb070:
    // 0x1cb070: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CB074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB070u;
        // 0x1cb074: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB078u;
    // 0x1cb078: 0x0  nop
    ctx->pc = 0x1cb078u;
    // NOP
    // 0x1cb07c: 0x0  nop
    ctx->pc = 0x1cb07cu;
    // NOP
    ctx->pc = 0x1cb080u;
}
