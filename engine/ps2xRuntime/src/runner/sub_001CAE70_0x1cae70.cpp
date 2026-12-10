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

// Function: sub_001CAE70
// Address: 0x1cae70 - 0x1caf90
void sub_001CAE70_0x1cae70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CAE70_0x1cae70");
#endif

    switch (ctx->pc) {
        case 0x1caf60u: goto label_1caf60;
        case 0x1caf7cu: goto label_1caf7c;
        default: break;
    }

    ctx->pc = 0x1cae70u;

    // 0x1cae70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cae70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cae74: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x1cae74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1cae78: 0xa7001a  div         $zero, $a1, $a3
    ctx->pc = 0x1cae78u;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1cae7c: 0x1810  mfhi        $v1
    ctx->pc = 0x1cae7cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1cae80: 0x24a20002  addiu       $v0, $a1, 0x2
    ctx->pc = 0x1cae80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x1cae84: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x1cae84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x1cae88: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x1cae88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x1cae8c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1cae8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1cae90: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1cae90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1cae94: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x1cae94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cae98: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x1cae98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1cae9c: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x1cae9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x1caea0: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x1caea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x1caea4: 0x47001a  div         $zero, $v0, $a3
    ctx->pc = 0x1caea4u;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1caea8: 0x1810  mfhi        $v1
    ctx->pc = 0x1caea8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1caeac: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x1caeacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1caeb0: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1caeb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1caeb4: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1caeb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1caeb8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1caeb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1caebc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1caebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1caec0: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x1caec0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1caec4: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x1caec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1caec8: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x1caec8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x1caecc: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x1caeccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x1caed0: 0x47001a  div         $zero, $v0, $a3
    ctx->pc = 0x1caed0u;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1caed4: 0x3810  mfhi        $a3
    ctx->pc = 0x1caed4u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1caed8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1caed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1caedc: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1caedcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1caee0: 0x27a60000  addiu       $a2, $sp, 0x0
    ctx->pc = 0x1caee0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x1caee4: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x1caee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1caee8: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x1caee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1caeec: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x1caeecu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1caef0: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x1caef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x1caef4: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x1caef4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1caef8: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x1caef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1caefc: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x1caefcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x1caf00: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x1caf00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x1caf04: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x1caf04u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1caf08: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x1caf08u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1caf0c: 0xd8460000  lqc2        $vf6, 0x0($v0)
    ctx->pc = 0x1caf0cu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1caf10: 0x4be4213c  vitof0.xyzw $vf4, $vf4
    ctx->pc = 0x1caf10u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[4]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1caf14: 0x4be5293c  vitof0.xyzw $vf5, $vf5
    ctx->pc = 0x1caf14u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[5]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1caf18: 0x4be6313c  vitof0.xyzw $vf6, $vf6
    ctx->pc = 0x1caf18u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[6]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1caf1c: 0x4bc4292c  vsub.xyz    $vf4, $vf5, $vf4
    ctx->pc = 0x1caf1cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[5], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1caf20: 0x4bc5316c  vsub.xyz    $vf5, $vf6, $vf5
    ctx->pc = 0x1caf20u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1caf24: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x1caf24u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1caf28: 0x4bc4292e  vopmsub.xyz $vf4, $vf5, $vf4
    ctx->pc = 0x1caf28u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1caf2c: 0x4b040102  vaddz.x     $vf4, $vf0, $vf4z
    ctx->pc = 0x1caf2cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1caf30: 0x48232000  qmfc2.ni    $v1, $vf4
    ctx->pc = 0x1caf30u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x1caf34: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x1caf34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x1caf38: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1caf38u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1caf3c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CAF3Cu;
    {
        const bool branch_taken_0x1caf3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1caf3c) {
            ctx->pc = 0x1CAF60u;
            goto label_1caf60;
        }
    }
    ctx->pc = 0x1CAF44u;
    // 0x1caf44: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1caf44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1caf48: 0x0  nop
    ctx->pc = 0x1caf48u;
    // NOP
    // 0x1caf4c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1caf4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1caf50: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x1CAF50u;
    {
        const bool branch_taken_0x1caf50 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1caf50) {
            ctx->pc = 0x1CAF7Cu;
            goto label_1caf7c;
        }
    }
    ctx->pc = 0x1CAF58u;
    // 0x1caf58: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1CAF58u;
    {
        const bool branch_taken_0x1caf58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAF58u;
        // 0x1caf5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1caf58) {
            ctx->pc = 0x1CAF80u;
            goto label_1caf80;
        }
    }
    ctx->pc = 0x1CAF60u;
label_1caf60:
    // 0x1caf60: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1caf60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1caf64: 0x0  nop
    ctx->pc = 0x1caf64u;
    // NOP
    // 0x1caf68: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1caf68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1caf6c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1CAF6Cu;
    {
        const bool branch_taken_0x1caf6c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1caf6c) {
            ctx->pc = 0x1CAF7Cu;
            goto label_1caf7c;
        }
    }
    ctx->pc = 0x1CAF74u;
    // 0x1caf74: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1CAF74u;
    {
        const bool branch_taken_0x1caf74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAF74u;
        // 0x1caf78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1caf74) {
            ctx->pc = 0x1CAF80u;
            goto label_1caf80;
        }
    }
    ctx->pc = 0x1CAF7Cu;
label_1caf7c:
    // 0x1caf7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1caf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1caf80:
    // 0x1caf80: 0x3e00008  jr          $ra
    ctx->pc = 0x1CAF80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CAF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAF80u;
        // 0x1caf84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CAF80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CAF88u;
    // 0x1caf88: 0x0  nop
    ctx->pc = 0x1caf88u;
    // NOP
    // 0x1caf8c: 0x0  nop
    ctx->pc = 0x1caf8cu;
    // NOP
    ctx->pc = 0x1caf90u;
}
