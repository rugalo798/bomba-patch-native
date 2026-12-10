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

// Function: sub_0017EC00
// Address: 0x17ec00 - 0x17ecc0
void sub_0017EC00_0x17ec00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017EC00_0x17ec00");
#endif

    ctx->pc = 0x17ec00u;

    // 0x17ec00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17ec00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17ec04: 0xc4a20000  lwc1        $f2, 0x0($a1)
    ctx->pc = 0x17ec04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17ec08: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x17ec08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x17ec0c: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x17ec0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17ec10: 0x27a30008  addiu       $v1, $sp, 0x8
    ctx->pc = 0x17ec10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x17ec14: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x17ec14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17ec18: 0x27a20000  addiu       $v0, $sp, 0x0
    ctx->pc = 0x17ec18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x17ec1c: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x17ec1cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x17ec20: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x17ec20u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x17ec24: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x17ec24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x17ec28: 0xd8480000  lqc2        $vf8, 0x0($v0)
    ctx->pc = 0x17ec28u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17ec2c: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x17ec2cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17ec30: 0xd8850010  lqc2        $vf5, 0x10($a0)
    ctx->pc = 0x17ec30u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x17ec34: 0xd8860020  lqc2        $vf6, 0x20($a0)
    ctx->pc = 0x17ec34u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x17ec38: 0xd8870030  lqc2        $vf7, 0x30($a0)
    ctx->pc = 0x17ec38u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x17ec3c: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x17ec3cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x17ec40: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x17ec40u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x17ec44: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x17ec44u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x17ec48: 0x4be03a0b  vmaddw.xyzw $vf8, $vf7, $vf0w
    ctx->pc = 0x17ec48u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x17ec4c: 0xf8480000  sqc2        $vf8, 0x0($v0)
    ctx->pc = 0x17ec4cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x17ec50: 0x27a2000c  addiu       $v0, $sp, 0xC
    ctx->pc = 0x17ec50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x17ec54: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x17ec54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17ec58: 0x46000085  abs.s       $f2, $f0
    ctx->pc = 0x17ec58u;
    ctx->f[2] = FPU_ABS_S(ctx->f[0]);
    // 0x17ec5c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x17ec5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17ec60: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x17ec60u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17ec64: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x17EC64u;
    {
        const bool branch_taken_0x17ec64 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x17EC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EC64u;
        // 0x17ec68: 0xe4420000  swc1        $f2, 0x0($v0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ec64) {
            ctx->pc = 0x17ECB4u;
            goto label_17ecb4;
        }
    }
    ctx->pc = 0x17EC6Cu;
    // 0x17ec6c: 0x46001047  neg.s       $f1, $f2
    ctx->pc = 0x17ec6cu;
    ctx->f[1] = FPU_NEG_S(ctx->f[2]);
    // 0x17ec70: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x17ec70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17ec74: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x17EC74u;
    {
        const bool branch_taken_0x17ec74 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17ec74) {
            ctx->pc = 0x17ECB4u;
            goto label_17ecb4;
        }
    }
    ctx->pc = 0x17EC7Cu;
    // 0x17ec7c: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x17ec7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17ec80: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x17ec80u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17ec84: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x17EC84u;
    {
        const bool branch_taken_0x17ec84 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x17ec84) {
            ctx->pc = 0x17ECB4u;
            goto label_17ecb4;
        }
    }
    ctx->pc = 0x17EC8Cu;
    // 0x17ec8c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x17ec8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17ec90: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x17EC90u;
    {
        const bool branch_taken_0x17ec90 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17ec90) {
            ctx->pc = 0x17ECB4u;
            goto label_17ecb4;
        }
    }
    ctx->pc = 0x17EC98u;
    // 0x17ec98: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x17ec98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17ec9c: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x17ec9cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17eca0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x17ECA0u;
    {
        const bool branch_taken_0x17eca0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x17eca0) {
            ctx->pc = 0x17ECB4u;
            goto label_17ecb4;
        }
    }
    ctx->pc = 0x17ECA8u;
    // 0x17eca8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x17eca8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17ecac: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x17ECACu;
    {
        const bool branch_taken_0x17ecac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x17ecac) {
            ctx->pc = 0x17ECB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17ECACu;
            // 0x17ecb0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17ECB8u;
            goto label_17ecb8;
        }
    }
    ctx->pc = 0x17ECB4u;
label_17ecb4:
    // 0x17ecb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17ecb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17ecb8:
    // 0x17ecb8: 0x3e00008  jr          $ra
    ctx->pc = 0x17ECB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17ECBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17ECB8u;
        // 0x17ecbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17ECB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17ECC0u;
}
