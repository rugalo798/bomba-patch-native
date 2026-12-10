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

// Function: sub_00294DE0
// Address: 0x294de0 - 0x294e90
void sub_00294DE0_0x294de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00294DE0_0x294de0");
#endif

    ctx->pc = 0x294de0u;

    // 0x294de0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x294de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x294de4: 0x8cc7000c  lw          $a3, 0xC($a2)
    ctx->pc = 0x294de4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x294de8: 0x27a30000  addiu       $v1, $sp, 0x0
    ctx->pc = 0x294de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x294dec: 0xd8840030  lqc2        $vf4, 0x30($a0)
    ctx->pc = 0x294decu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x294df0: 0x0  nop
    ctx->pc = 0x294df0u;
    // NOP
    // 0x294df4: 0x48a72800  qmtc2.ni    $a3, $vf5
    ctx->pc = 0x294df4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 7));
    // 0x294df8: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x294df8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x294dfc: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x294dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x294e00: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x294e00u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x294e04: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x294e04u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x294e08: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x294e08u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x294e0c: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x294e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x294e10: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x294e10u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x294e14: 0xd8850010  lqc2        $vf5, 0x10($a0)
    ctx->pc = 0x294e14u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x294e18: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x294e18u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x294e1c: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x294e1cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x294e20: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x294e20u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x294e24: 0x48262800  qmfc2.ni    $a2, $vf5
    ctx->pc = 0x294e24u;
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x294e28: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x294e28u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x294e2c: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x294e2cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x294e30: 0xd8850020  lqc2        $vf5, 0x20($a0)
    ctx->pc = 0x294e30u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x294e34: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x294e34u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x294e38: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x294e38u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x294e3c: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x294e3cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x294e40: 0x48262800  qmfc2.ni    $a2, $vf5
    ctx->pc = 0x294e40u;
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x294e44: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x294e44u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x294e48: 0x0  nop
    ctx->pc = 0x294e48u;
    // NOP
    // 0x294e4c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x294e4cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x294e50: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x294e50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x294e54: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x294e54u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x294e58: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x294e58u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x294e5c: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x294e5cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x294e60: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x294e60u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x294e64: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x294e64u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x294e68: 0x48232800  qmfc2.ni    $v1, $vf5
    ctx->pc = 0x294e68u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x294e6c: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x294e6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x294e70: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x294e70u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
    // 0x294e74: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x294e74u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x294e78: 0xe4a0000c  swc1        $f0, 0xC($a1)
    ctx->pc = 0x294e78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
    // 0x294e7c: 0x3e00008  jr          $ra
    ctx->pc = 0x294E7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x294E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294E7Cu;
        // 0x294e80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x294E7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x294E84u;
    // 0x294e84: 0x0  nop
    ctx->pc = 0x294e84u;
    // NOP
    // 0x294e88: 0x0  nop
    ctx->pc = 0x294e88u;
    // NOP
    // 0x294e8c: 0x0  nop
    ctx->pc = 0x294e8cu;
    // NOP
    ctx->pc = 0x294e90u;
}
