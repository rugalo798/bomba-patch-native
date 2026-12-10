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

// Function: sub_00298C60
// Address: 0x298c60 - 0x2990a0
void sub_00298C60_0x298c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00298C60_0x298c60");
#endif

    switch (ctx->pc) {
        case 0x298cfcu: goto label_298cfc;
        case 0x298de8u: goto label_298de8;
        case 0x298e70u: goto label_298e70;
        case 0x298f08u: goto label_298f08;
        case 0x298fe4u: goto label_298fe4;
        case 0x299064u: goto label_299064;
        default: break;
    }

    ctx->pc = 0x298c60u;

    // 0x298c60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x298c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x298c64: 0xc500002c  lwc1        $f0, 0x2C($t0)
    ctx->pc = 0x298c64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x298c68: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->pc = 0x298c68u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x298c6c: 0xd9040020  lqc2        $vf4, 0x20($t0)
    ctx->pc = 0x298c6cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x298c70: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x298c70u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x298c74: 0x0  nop
    ctx->pc = 0x298c74u;
    // NOP
    // 0x298c78: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x298c78u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x298c7c: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x298c7cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x298c80: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x298c80u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x298c84: 0x46006807  neg.s       $f0, $f13
    ctx->pc = 0x298c84u;
    ctx->f[0] = FPU_NEG_S(ctx->f[13]);
    // 0x298c88: 0xd9040020  lqc2        $vf4, 0x20($t0)
    ctx->pc = 0x298c88u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x298c8c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x298c8cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x298c90: 0x0  nop
    ctx->pc = 0x298c90u;
    // NOP
    // 0x298c94: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x298c94u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x298c98: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x298c98u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x298c9c: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x298c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x298ca0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x298ca0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x298ca4: 0xc5010028  lwc1        $f1, 0x28($t0)
    ctx->pc = 0x298ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298ca8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x298ca8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x298cac: 0x45030013  bc1tl       . + 4 + (0x13 << 2)
    ctx->pc = 0x298CACu;
    {
        const bool branch_taken_0x298cac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x298cac) {
            ctx->pc = 0x298CB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x298CACu;
            // 0x298cb0: 0x8d0a000c  lw          $t2, 0xC($t0) (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x298CFCu;
            goto label_298cfc;
        }
    }
    ctx->pc = 0x298CB4u;
    // 0x298cb4: 0xc500000c  lwc1        $f0, 0xC($t0)
    ctx->pc = 0x298cb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x298cb8: 0x27a30000  addiu       $v1, $sp, 0x0
    ctx->pc = 0x298cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x298cbc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x298cbcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x298cc0: 0xd9040000  lqc2        $vf4, 0x0($t0)
    ctx->pc = 0x298cc0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x298cc4: 0x440a0000  mfc1        $t2, $f0
    ctx->pc = 0x298cc4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 10, bits); }
    // 0x298cc8: 0x0  nop
    ctx->pc = 0x298cc8u;
    // NOP
    // 0x298ccc: 0x48aa2800  qmtc2.ni    $t2, $vf5
    ctx->pc = 0x298cccu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x298cd0: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x298cd0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x298cd4: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x298cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x298cd8: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x298cd8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x298cdc: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x298cdcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x298ce0: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x298ce0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x298ce4: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x298ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x298ce8: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x298ce8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x298cec: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x298cecu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x298cf0: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x298cf0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x298cf4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x298CF4u;
    {
        const bool branch_taken_0x298cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298CF4u;
        // 0x298cf8: 0xf8a60000  sqc2        $vf6, 0x0($a1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298cf4) {
            ctx->pc = 0x298D34u;
            goto label_298d34;
        }
    }
    ctx->pc = 0x298CFCu;
label_298cfc:
    // 0x298cfc: 0x27a30000  addiu       $v1, $sp, 0x0
    ctx->pc = 0x298cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x298d00: 0xd9040000  lqc2        $vf4, 0x0($t0)
    ctx->pc = 0x298d00u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x298d04: 0x0  nop
    ctx->pc = 0x298d04u;
    // NOP
    // 0x298d08: 0x48aa2800  qmtc2.ni    $t2, $vf5
    ctx->pc = 0x298d08u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 10));
    // 0x298d0c: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x298d0cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x298d10: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x298d10u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x298d14: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x298d14u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x298d18: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x298d18u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x298d1c: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x298d1cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x298d20: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x298d20u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x298d24: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x298d24u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x298d28: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x298d28u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x298d2c: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x298d2cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x298d30: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x298d30u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
label_298d34:
    // 0x298d34: 0xc5010020  lwc1        $f1, 0x20($t0)
    ctx->pc = 0x298d34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298d38: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x298d38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x298d3c: 0x0  nop
    ctx->pc = 0x298d3cu;
    // NOP
    // 0x298d40: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x298d40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x298d44: 0x4503004a  bc1tl       . + 4 + (0x4A << 2)
    ctx->pc = 0x298D44u;
    {
        const bool branch_taken_0x298d44 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x298d44) {
            ctx->pc = 0x298D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x298D44u;
            // 0x298d48: 0xc5010024  lwc1        $f1, 0x24($t0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x298E70u;
            goto label_298e70;
        }
    }
    ctx->pc = 0x298D4Cu;
    // 0x298d4c: 0xc5010024  lwc1        $f1, 0x24($t0)
    ctx->pc = 0x298d4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298d50: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x298d50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x298d54: 0x45030024  bc1tl       . + 4 + (0x24 << 2)
    ctx->pc = 0x298D54u;
    {
        const bool branch_taken_0x298d54 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x298d54) {
            ctx->pc = 0x298D58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x298D54u;
            // 0x298d58: 0xc4810000  lwc1        $f1, 0x0($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x298DE8u;
            goto label_298de8;
        }
    }
    ctx->pc = 0x298D5Cu;
    // 0x298d5c: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x298d5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298d60: 0xc5030010  lwc1        $f3, 0x10($t0)
    ctx->pc = 0x298d60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x298d64: 0xc502001c  lwc1        $f2, 0x1C($t0)
    ctx->pc = 0x298d64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x298d68: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x298d68u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x298d6c: 0x4602185d  msub.s      $f1, $f3, $f2
    ctx->pc = 0x298d6cu;
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x298d70: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x298d70u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x298d74: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x298d74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298d78: 0xc5030014  lwc1        $f3, 0x14($t0)
    ctx->pc = 0x298d78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x298d7c: 0xc502001c  lwc1        $f2, 0x1C($t0)
    ctx->pc = 0x298d7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x298d80: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x298d80u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x298d84: 0x4602185c  madd.s      $f1, $f3, $f2
    ctx->pc = 0x298d84u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x298d88: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x298d88u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x298d8c: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x298d8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298d90: 0xc5030010  lwc1        $f3, 0x10($t0)
    ctx->pc = 0x298d90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x298d94: 0xc502001c  lwc1        $f2, 0x1C($t0)
    ctx->pc = 0x298d94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x298d98: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x298d98u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x298d9c: 0x4602185c  madd.s      $f1, $f3, $f2
    ctx->pc = 0x298d9cu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x298da0: 0xe4a10000  swc1        $f1, 0x0($a1)
    ctx->pc = 0x298da0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x298da4: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x298da4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298da8: 0xc5030014  lwc1        $f3, 0x14($t0)
    ctx->pc = 0x298da8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x298dac: 0xc502001c  lwc1        $f2, 0x1C($t0)
    ctx->pc = 0x298dacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x298db0: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x298db0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x298db4: 0x4602185d  msub.s      $f1, $f3, $f2
    ctx->pc = 0x298db4u;
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x298db8: 0xe4a10004  swc1        $f1, 0x4($a1)
    ctx->pc = 0x298db8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x298dbc: 0xc5020020  lwc1        $f2, 0x20($t0)
    ctx->pc = 0x298dbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x298dc0: 0xc501002c  lwc1        $f1, 0x2C($t0)
    ctx->pc = 0x298dc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298dc4: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x298dc4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x298dc8: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x298dc8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x298dcc: 0xc5020024  lwc1        $f2, 0x24($t0)
    ctx->pc = 0x298dccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x298dd0: 0xc501002c  lwc1        $f1, 0x2C($t0)
    ctx->pc = 0x298dd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298dd4: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x298dd4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x298dd8: 0xe4c10004  swc1        $f1, 0x4($a2)
    ctx->pc = 0x298dd8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x298ddc: 0xe4e00004  swc1        $f0, 0x4($a3)
    ctx->pc = 0x298ddcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x298de0: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x298DE0u;
    {
        const bool branch_taken_0x298de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298DE0u;
        // 0x298de4: 0xe4e00000  swc1        $f0, 0x0($a3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x298de0) {
            ctx->pc = 0x298F8Cu;
            goto label_298f8c;
        }
    }
    ctx->pc = 0x298DE8u;
label_298de8:
    // 0x298de8: 0xc5030010  lwc1        $f3, 0x10($t0)
    ctx->pc = 0x298de8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x298dec: 0xc502001c  lwc1        $f2, 0x1C($t0)
    ctx->pc = 0x298decu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x298df0: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x298df0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x298df4: 0x4602185c  madd.s      $f1, $f3, $f2
    ctx->pc = 0x298df4u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x298df8: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x298df8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x298dfc: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x298dfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298e00: 0xc5030014  lwc1        $f3, 0x14($t0)
    ctx->pc = 0x298e00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x298e04: 0xc502001c  lwc1        $f2, 0x1C($t0)
    ctx->pc = 0x298e04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x298e08: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x298e08u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x298e0c: 0x4602185d  msub.s      $f1, $f3, $f2
    ctx->pc = 0x298e0cu;
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x298e10: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x298e10u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x298e14: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x298e14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298e18: 0xc5030010  lwc1        $f3, 0x10($t0)
    ctx->pc = 0x298e18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x298e1c: 0xc502001c  lwc1        $f2, 0x1C($t0)
    ctx->pc = 0x298e1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x298e20: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x298e20u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x298e24: 0x4602185d  msub.s      $f1, $f3, $f2
    ctx->pc = 0x298e24u;
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x298e28: 0xe4a10000  swc1        $f1, 0x0($a1)
    ctx->pc = 0x298e28u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x298e2c: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x298e2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298e30: 0xc5030014  lwc1        $f3, 0x14($t0)
    ctx->pc = 0x298e30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x298e34: 0xc502001c  lwc1        $f2, 0x1C($t0)
    ctx->pc = 0x298e34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x298e38: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x298e38u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x298e3c: 0x4602185c  madd.s      $f1, $f3, $f2
    ctx->pc = 0x298e3cu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x298e40: 0xe4a10004  swc1        $f1, 0x4($a1)
    ctx->pc = 0x298e40u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x298e44: 0xc5020020  lwc1        $f2, 0x20($t0)
    ctx->pc = 0x298e44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x298e48: 0xc501002c  lwc1        $f1, 0x2C($t0)
    ctx->pc = 0x298e48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298e4c: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x298e4cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x298e50: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x298e50u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x298e54: 0xc5020024  lwc1        $f2, 0x24($t0)
    ctx->pc = 0x298e54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x298e58: 0xc501002c  lwc1        $f1, 0x2C($t0)
    ctx->pc = 0x298e58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298e5c: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x298e5cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x298e60: 0xe4e10004  swc1        $f1, 0x4($a3)
    ctx->pc = 0x298e60u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x298e64: 0xe4c00004  swc1        $f0, 0x4($a2)
    ctx->pc = 0x298e64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x298e68: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x298E68u;
    {
        const bool branch_taken_0x298e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298E68u;
        // 0x298e6c: 0xe4e00000  swc1        $f0, 0x0($a3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x298e68) {
            ctx->pc = 0x298F8Cu;
            goto label_298f8c;
        }
    }
    ctx->pc = 0x298E70u;
label_298e70:
    // 0x298e70: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x298e70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x298e74: 0x45030024  bc1tl       . + 4 + (0x24 << 2)
    ctx->pc = 0x298E74u;
    {
        const bool branch_taken_0x298e74 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x298e74) {
            ctx->pc = 0x298E78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x298E74u;
            // 0x298e78: 0xc4810000  lwc1        $f1, 0x0($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x298F08u;
            goto label_298f08;
        }
    }
    ctx->pc = 0x298E7Cu;
    // 0x298e7c: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x298e7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298e80: 0xc5030010  lwc1        $f3, 0x10($t0)
    ctx->pc = 0x298e80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x298e84: 0xc502001c  lwc1        $f2, 0x1C($t0)
    ctx->pc = 0x298e84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x298e88: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x298e88u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x298e8c: 0x4602185c  madd.s      $f1, $f3, $f2
    ctx->pc = 0x298e8cu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x298e90: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x298e90u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x298e94: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x298e94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298e98: 0xc5030014  lwc1        $f3, 0x14($t0)
    ctx->pc = 0x298e98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x298e9c: 0xc502001c  lwc1        $f2, 0x1C($t0)
    ctx->pc = 0x298e9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x298ea0: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x298ea0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x298ea4: 0x4602185d  msub.s      $f1, $f3, $f2
    ctx->pc = 0x298ea4u;
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x298ea8: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x298ea8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x298eac: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x298eacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298eb0: 0xc5030010  lwc1        $f3, 0x10($t0)
    ctx->pc = 0x298eb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x298eb4: 0xc502001c  lwc1        $f2, 0x1C($t0)
    ctx->pc = 0x298eb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x298eb8: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x298eb8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x298ebc: 0x4602185d  msub.s      $f1, $f3, $f2
    ctx->pc = 0x298ebcu;
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x298ec0: 0xe4a10000  swc1        $f1, 0x0($a1)
    ctx->pc = 0x298ec0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x298ec4: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x298ec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298ec8: 0xc5030014  lwc1        $f3, 0x14($t0)
    ctx->pc = 0x298ec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x298ecc: 0xc502001c  lwc1        $f2, 0x1C($t0)
    ctx->pc = 0x298eccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x298ed0: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x298ed0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x298ed4: 0x4602185c  madd.s      $f1, $f3, $f2
    ctx->pc = 0x298ed4u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x298ed8: 0xe4a10004  swc1        $f1, 0x4($a1)
    ctx->pc = 0x298ed8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x298edc: 0xc5020020  lwc1        $f2, 0x20($t0)
    ctx->pc = 0x298edcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x298ee0: 0xc501002c  lwc1        $f1, 0x2C($t0)
    ctx->pc = 0x298ee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298ee4: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x298ee4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x298ee8: 0xe4e10000  swc1        $f1, 0x0($a3)
    ctx->pc = 0x298ee8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x298eec: 0xc5020024  lwc1        $f2, 0x24($t0)
    ctx->pc = 0x298eecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x298ef0: 0xc501002c  lwc1        $f1, 0x2C($t0)
    ctx->pc = 0x298ef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298ef4: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x298ef4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x298ef8: 0xe4c10004  swc1        $f1, 0x4($a2)
    ctx->pc = 0x298ef8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x298efc: 0xe4e00004  swc1        $f0, 0x4($a3)
    ctx->pc = 0x298efcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x298f00: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x298F00u;
    {
        const bool branch_taken_0x298f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298F00u;
        // 0x298f04: 0xe4c00000  swc1        $f0, 0x0($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x298f00) {
            ctx->pc = 0x298F8Cu;
            goto label_298f8c;
        }
    }
    ctx->pc = 0x298F08u;
label_298f08:
    // 0x298f08: 0xc5030010  lwc1        $f3, 0x10($t0)
    ctx->pc = 0x298f08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x298f0c: 0xc502001c  lwc1        $f2, 0x1C($t0)
    ctx->pc = 0x298f0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x298f10: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x298f10u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x298f14: 0x4602185d  msub.s      $f1, $f3, $f2
    ctx->pc = 0x298f14u;
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x298f18: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x298f18u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x298f1c: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x298f1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298f20: 0xc5030014  lwc1        $f3, 0x14($t0)
    ctx->pc = 0x298f20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x298f24: 0xc502001c  lwc1        $f2, 0x1C($t0)
    ctx->pc = 0x298f24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x298f28: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x298f28u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x298f2c: 0x4602185c  madd.s      $f1, $f3, $f2
    ctx->pc = 0x298f2cu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x298f30: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x298f30u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x298f34: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x298f34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298f38: 0xc5030010  lwc1        $f3, 0x10($t0)
    ctx->pc = 0x298f38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x298f3c: 0xc502001c  lwc1        $f2, 0x1C($t0)
    ctx->pc = 0x298f3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x298f40: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x298f40u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x298f44: 0x4602185c  madd.s      $f1, $f3, $f2
    ctx->pc = 0x298f44u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x298f48: 0xe4a10000  swc1        $f1, 0x0($a1)
    ctx->pc = 0x298f48u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x298f4c: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x298f4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298f50: 0xc5030014  lwc1        $f3, 0x14($t0)
    ctx->pc = 0x298f50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x298f54: 0xc502001c  lwc1        $f2, 0x1C($t0)
    ctx->pc = 0x298f54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x298f58: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x298f58u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x298f5c: 0x4602185d  msub.s      $f1, $f3, $f2
    ctx->pc = 0x298f5cu;
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x298f60: 0xe4a10004  swc1        $f1, 0x4($a1)
    ctx->pc = 0x298f60u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x298f64: 0xc5020020  lwc1        $f2, 0x20($t0)
    ctx->pc = 0x298f64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x298f68: 0xc501002c  lwc1        $f1, 0x2C($t0)
    ctx->pc = 0x298f68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298f6c: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x298f6cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x298f70: 0xe4e10000  swc1        $f1, 0x0($a3)
    ctx->pc = 0x298f70u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x298f74: 0xc5020024  lwc1        $f2, 0x24($t0)
    ctx->pc = 0x298f74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x298f78: 0xc501002c  lwc1        $f1, 0x2C($t0)
    ctx->pc = 0x298f78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298f7c: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x298f7cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x298f80: 0xe4e10004  swc1        $f1, 0x4($a3)
    ctx->pc = 0x298f80u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x298f84: 0xe4c00004  swc1        $f0, 0x4($a2)
    ctx->pc = 0x298f84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x298f88: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x298f88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
label_298f8c:
    // 0x298f8c: 0x11200041  beqz        $t1, . + 4 + (0x41 << 2)
    ctx->pc = 0x298F8Cu;
    {
        const bool branch_taken_0x298f8c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x298f8c) {
            ctx->pc = 0x299094u;
            goto label_299094;
        }
    }
    ctx->pc = 0x298F94u;
    // 0x298f94: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x298f94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298f98: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x298f98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x298f9c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x298f9cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x298fa0: 0x45030010  bc1tl       . + 4 + (0x10 << 2)
    ctx->pc = 0x298FA0u;
    {
        const bool branch_taken_0x298fa0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x298fa0) {
            ctx->pc = 0x298FA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x298FA0u;
            // 0x298fa4: 0xc5200000  lwc1        $f0, 0x0($t1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x298FE4u;
            goto label_298fe4;
        }
    }
    ctx->pc = 0x298FA8u;
    // 0x298fa8: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x298fa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x298fac: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x298facu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x298fb0: 0xc5210000  lwc1        $f1, 0x0($t1)
    ctx->pc = 0x298fb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298fb4: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x298fb4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x298fb8: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x298fb8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x298fbc: 0x0  nop
    ctx->pc = 0x298fbcu;
    // NOP
    // 0x298fc0: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x298fc0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x298fc4: 0x4601181c  madd.s      $f0, $f3, $f1
    ctx->pc = 0x298fc4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x298fc8: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x298fc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x298fcc: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x298fccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x298fd0: 0xc5210000  lwc1        $f1, 0x0($t1)
    ctx->pc = 0x298fd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298fd4: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x298fd4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x298fd8: 0x4601181d  msub.s      $f0, $f3, $f1
    ctx->pc = 0x298fd8u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x298fdc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x298FDCu;
    {
        const bool branch_taken_0x298fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298FDCu;
        // 0x298fe0: 0xe4a00000  swc1        $f0, 0x0($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x298fdc) {
            ctx->pc = 0x299014u;
            goto label_299014;
        }
    }
    ctx->pc = 0x298FE4u;
label_298fe4:
    // 0x298fe4: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x298fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x298fe8: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x298fe8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x298fec: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x298fecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x298ff0: 0x0  nop
    ctx->pc = 0x298ff0u;
    // NOP
    // 0x298ff4: 0x46011018  adda.s      $f2, $f1
    ctx->pc = 0x298ff4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[1]));
    // 0x298ff8: 0x4600181d  msub.s      $f0, $f3, $f0
    ctx->pc = 0x298ff8u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0]));
    // 0x298ffc: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x298ffcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x299000: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x299000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x299004: 0xc5210000  lwc1        $f1, 0x0($t1)
    ctx->pc = 0x299004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x299008: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x299008u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x29900c: 0x4601181c  madd.s      $f0, $f3, $f1
    ctx->pc = 0x29900cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x299010: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x299010u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_299014:
    // 0x299014: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x299014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x299018: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x299018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29901c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x29901cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x299020: 0x45030010  bc1tl       . + 4 + (0x10 << 2)
    ctx->pc = 0x299020u;
    {
        const bool branch_taken_0x299020 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x299020) {
            ctx->pc = 0x299024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x299020u;
            // 0x299024: 0xc5200004  lwc1        $f0, 0x4($t1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x299064u;
            goto label_299064;
        }
    }
    ctx->pc = 0x299028u;
    // 0x299028: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x299028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29902c: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x29902cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x299030: 0xc5210004  lwc1        $f1, 0x4($t1)
    ctx->pc = 0x299030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x299034: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x299034u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x299038: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x299038u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x29903c: 0x0  nop
    ctx->pc = 0x29903cu;
    // NOP
    // 0x299040: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x299040u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x299044: 0x4601181c  madd.s      $f0, $f3, $f1
    ctx->pc = 0x299044u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x299048: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x299048u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x29904c: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x29904cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x299050: 0xc5210004  lwc1        $f1, 0x4($t1)
    ctx->pc = 0x299050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x299054: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x299054u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x299058: 0x4601181d  msub.s      $f0, $f3, $f1
    ctx->pc = 0x299058u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x29905c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x29905Cu;
    {
        const bool branch_taken_0x29905c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29905Cu;
        // 0x299060: 0xe4a00004  swc1        $f0, 0x4($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29905c) {
            ctx->pc = 0x299094u;
            goto label_299094;
        }
    }
    ctx->pc = 0x299064u;
label_299064:
    // 0x299064: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x299064u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x299068: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x299068u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x29906c: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x29906cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x299070: 0x0  nop
    ctx->pc = 0x299070u;
    // NOP
    // 0x299074: 0x46011018  adda.s      $f2, $f1
    ctx->pc = 0x299074u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[1]));
    // 0x299078: 0x4600181d  msub.s      $f0, $f3, $f0
    ctx->pc = 0x299078u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0]));
    // 0x29907c: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x29907cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x299080: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x299080u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x299084: 0xc5210004  lwc1        $f1, 0x4($t1)
    ctx->pc = 0x299084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x299088: 0x46001018  adda.s      $f2, $f0
    ctx->pc = 0x299088u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[0]));
    // 0x29908c: 0x4601181c  madd.s      $f0, $f3, $f1
    ctx->pc = 0x29908cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x299090: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x299090u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
label_299094:
    // 0x299094: 0x3e00008  jr          $ra
    ctx->pc = 0x299094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x299098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299094u;
        // 0x299098: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x299094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29909Cu;
    // 0x29909c: 0x0  nop
    ctx->pc = 0x29909cu;
    // NOP
    ctx->pc = 0x2990a0u;
}
