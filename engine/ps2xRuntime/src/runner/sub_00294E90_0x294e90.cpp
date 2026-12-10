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

// Function: sub_00294E90
// Address: 0x294e90 - 0x294f70
void sub_00294E90_0x294e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00294E90_0x294e90");
#endif

    ctx->pc = 0x294e90u;

    // 0x294e90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x294e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x294e94: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x294e94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x294e98: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x294e98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x294e9c: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x294e9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x294ea0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x294ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x294ea4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x294ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x294ea8: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x294ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x294eac: 0xd8840010  lqc2        $vf4, 0x10($a0)
    ctx->pc = 0x294eacu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x294eb0: 0x0  nop
    ctx->pc = 0x294eb0u;
    // NOP
    // 0x294eb4: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x294eb4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x294eb8: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x294eb8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x294ebc: 0xf8e60000  sqc2        $vf6, 0x0($a3)
    ctx->pc = 0x294ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x294ec0: 0x27a30000  addiu       $v1, $sp, 0x0
    ctx->pc = 0x294ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x294ec4: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x294ec4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x294ec8: 0xd8e50000  lqc2        $vf5, 0x0($a3)
    ctx->pc = 0x294ec8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x294ecc: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x294eccu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x294ed0: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x294ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x294ed4: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x294ed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x294ed8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x294ed8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x294edc: 0xd8840020  lqc2        $vf4, 0x20($a0)
    ctx->pc = 0x294edcu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x294ee0: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x294ee0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x294ee4: 0x0  nop
    ctx->pc = 0x294ee4u;
    // NOP
    // 0x294ee8: 0x48a82800  qmtc2.ni    $t0, $vf5
    ctx->pc = 0x294ee8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x294eec: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x294eecu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x294ef0: 0xf8e60000  sqc2        $vf6, 0x0($a3)
    ctx->pc = 0x294ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x294ef4: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x294ef4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x294ef8: 0xd8e50000  lqc2        $vf5, 0x0($a3)
    ctx->pc = 0x294ef8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x294efc: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x294efcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x294f00: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x294f00u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x294f04: 0x8cc80008  lw          $t0, 0x8($a2)
    ctx->pc = 0x294f04u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x294f08: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x294f08u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x294f0c: 0x0  nop
    ctx->pc = 0x294f0cu;
    // NOP
    // 0x294f10: 0x48a82800  qmtc2.ni    $t0, $vf5
    ctx->pc = 0x294f10u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x294f14: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x294f14u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x294f18: 0xf8e60000  sqc2        $vf6, 0x0($a3)
    ctx->pc = 0x294f18u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x294f1c: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x294f1cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x294f20: 0xd8e50000  lqc2        $vf5, 0x0($a3)
    ctx->pc = 0x294f20u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x294f24: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x294f24u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x294f28: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x294f28u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x294f2c: 0x8cc6000c  lw          $a2, 0xC($a2)
    ctx->pc = 0x294f2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x294f30: 0xd8840030  lqc2        $vf4, 0x30($a0)
    ctx->pc = 0x294f30u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x294f34: 0x0  nop
    ctx->pc = 0x294f34u;
    // NOP
    // 0x294f38: 0x48a62800  qmtc2.ni    $a2, $vf5
    ctx->pc = 0x294f38u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 6));
    // 0x294f3c: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x294f3cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x294f40: 0xf8e60000  sqc2        $vf6, 0x0($a3)
    ctx->pc = 0x294f40u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x294f44: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x294f44u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x294f48: 0xd8e50000  lqc2        $vf5, 0x0($a3)
    ctx->pc = 0x294f48u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x294f4c: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x294f4cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x294f50: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x294f50u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x294f54: 0x7ba30000  lq          $v1, 0x0($sp)
    ctx->pc = 0x294f54u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x294f58: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x294f58u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x294f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x294F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x294F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294F5Cu;
        // 0x294f60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x294F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x294F64u;
    // 0x294f64: 0x0  nop
    ctx->pc = 0x294f64u;
    // NOP
    // 0x294f68: 0x0  nop
    ctx->pc = 0x294f68u;
    // NOP
    // 0x294f6c: 0x0  nop
    ctx->pc = 0x294f6cu;
    // NOP
    ctx->pc = 0x294f70u;
}
