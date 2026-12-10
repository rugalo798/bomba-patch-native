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

// Function: sub_0014E230
// Address: 0x14e230 - 0x14e320
void sub_0014E230_0x14e230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014E230_0x14e230");
#endif

    switch (ctx->pc) {
        case 0x14e274u: goto label_14e274;
        case 0x14e27cu: goto label_14e27c;
        case 0x14e2b0u: goto label_14e2b0;
        default: break;
    }

    ctx->pc = 0x14e230u;

    // 0x14e230: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14e230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14e234: 0x3c023fc9  lui         $v0, 0x3FC9
    ctx->pc = 0x14e234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16329 << 16));
    // 0x14e238: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x14e238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x14e23c: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x14e23cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x14e240: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x14e240u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x14e244: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14e244u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14e248: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x14e248u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x14e24c: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x14e24cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14e250: 0x4503000a  bc1tl       . + 4 + (0xA << 2)
    ctx->pc = 0x14E250u;
    {
        const bool branch_taken_0x14e250 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x14e250) {
            ctx->pc = 0x14E254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14E250u;
            // 0x14e254: 0x3c02bfc9  lui         $v0, 0xBFC9 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49097 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14E27Cu;
            goto label_14e27c;
        }
    }
    ctx->pc = 0x14E258u;
    // 0x14e258: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x14e258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x14e25c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x14e25cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x14e260: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x14e260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x14e264: 0x24849380  addiu       $a0, $a0, -0x6C80
    ctx->pc = 0x14e264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939520));
    // 0x14e268: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14e268u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14e26c: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x14E26Cu;
    SET_GPR_U32(ctx, 31, 0x14E274u);
    ctx->pc = 0x14E270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E26Cu;
    // 0x14e270: 0x46140501  sub.s       $f20, $f0, $f20 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x14E26Cu, 0x14E274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E274u;
label_14e274:
    // 0x14e274: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x14E274u;
    {
        const bool branch_taken_0x14e274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e274) {
            ctx->pc = 0x14E2B0u;
            goto label_14e2b0;
        }
    }
    ctx->pc = 0x14E27Cu;
label_14e27c:
    // 0x14e27c: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x14e27cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x14e280: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14e280u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14e284: 0x0  nop
    ctx->pc = 0x14e284u;
    // NOP
    // 0x14e288: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x14e288u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14e28c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x14E28Cu;
    {
        const bool branch_taken_0x14e28c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x14e28c) {
            ctx->pc = 0x14E2B0u;
            goto label_14e2b0;
        }
    }
    ctx->pc = 0x14E294u;
    // 0x14e294: 0x3c02c049  lui         $v0, 0xC049
    ctx->pc = 0x14e294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49225 << 16));
    // 0x14e298: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x14e298u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x14e29c: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x14e29cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x14e2a0: 0x24849390  addiu       $a0, $a0, -0x6C70
    ctx->pc = 0x14e2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939536));
    // 0x14e2a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14e2a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14e2a8: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x14E2A8u;
    SET_GPR_U32(ctx, 31, 0x14E2B0u);
    ctx->pc = 0x14E2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E2A8u;
    // 0x14e2ac: 0x46140501  sub.s       $f20, $f0, $f20 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x14E2A8u, 0x14E2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E2B0u;
label_14e2b0:
    // 0x14e2b0: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x14e2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x14e2b4: 0x24429370  addiu       $v0, $v0, -0x6C90
    ctx->pc = 0x14e2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939504));
    // 0x14e2b8: 0x4408a000  mfc1        $t0, $f20
    ctx->pc = 0x14e2b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x14e2bc: 0x0  nop
    ctx->pc = 0x14e2bcu;
    // NOP
    // 0x14e2c0: 0x48a83000  qmtc2.ni    $t0, $vf6
    ctx->pc = 0x14e2c0u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x14e2c4: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x14e2c4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14e2c8: 0x4a26333d  vmr32.w     $vf6, $vf6
    ctx->pc = 0x14e2c8u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x14e2cc: 0x4b060100  vaddx.x     $vf4, $vf0, $vf6x
    ctx->pc = 0x14e2ccu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x14e2d0: 0x4b0631aa  vmul.x      $vf6, $vf6, $vf6
    ctx->pc = 0x14e2d0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x14e2d4: 0x4ae02118  vmulx.yzw   $vf4, $vf4, $vf0x
    ctx->pc = 0x14e2d4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x14e2d8: 0x4be629d8  vmulx.xyzw  $vf7, $vf5, $vf6x
    ctx->pc = 0x14e2d8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x14e2dc: 0x4be639db  vmulw.xyzw  $vf7, $vf7, $vf6w
    ctx->pc = 0x14e2dcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x14e2e0: 0x4bc639d8  vmulx.xyz   $vf7, $vf7, $vf6x
    ctx->pc = 0x14e2e0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x14e2e4: 0x4b072103  vaddw.x     $vf4, $vf4, $vf7w
    ctx->pc = 0x14e2e4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x14e2e8: 0x4b8639d8  vmulx.xy    $vf7, $vf7, $vf6x
    ctx->pc = 0x14e2e8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x14e2ec: 0x4b072102  vaddz.x     $vf4, $vf4, $vf7z
    ctx->pc = 0x14e2ecu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x14e2f0: 0x4b0639d8  vmulx.x     $vf7, $vf7, $vf6x
    ctx->pc = 0x14e2f0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x14e2f4: 0x4b072101  vaddy.x     $vf4, $vf4, $vf7y
    ctx->pc = 0x14e2f4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x14e2f8: 0x4b072100  vaddx.x     $vf4, $vf4, $vf7x
    ctx->pc = 0x14e2f8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x14e2fc: 0x48282000  qmfc2.ni    $t0, $vf4
    ctx->pc = 0x14e2fcu;
    SET_GPR_VEC(ctx, 8, _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x14e300: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x14e300u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14e304: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x14e304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14e308: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x14e308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x14e30c: 0x3e00008  jr          $ra
    ctx->pc = 0x14E30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14E310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E30Cu;
        // 0x14e310: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14E30Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14E314u;
    // 0x14e314: 0x0  nop
    ctx->pc = 0x14e314u;
    // NOP
    // 0x14e318: 0x0  nop
    ctx->pc = 0x14e318u;
    // NOP
    // 0x14e31c: 0x0  nop
    ctx->pc = 0x14e31cu;
    // NOP
    ctx->pc = 0x14e320u;
}
