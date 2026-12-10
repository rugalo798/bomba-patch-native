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

// Function: sub_0017E8B0
// Address: 0x17e8b0 - 0x17e950
void sub_0017E8B0_0x17e8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017E8B0_0x17e8b0");
#endif

    switch (ctx->pc) {
        case 0x17e8f8u: goto label_17e8f8;
        default: break;
    }

    ctx->pc = 0x17e8b0u;

    // 0x17e8b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x17e8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x17e8b4: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x17e8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x17e8b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17e8b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17e8bc: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x17e8bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x17e8c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17e8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17e8c4: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x17e8c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x17e8c8: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x17e8c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17e8cc: 0x27b00028  addiu       $s0, $sp, 0x28
    ctx->pc = 0x17e8ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x17e8d0: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x17e8d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17e8d4: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x17e8d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e8d8: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x17e8d8u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x17e8dc: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x17e8dcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x17e8e0: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x17e8e0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x17e8e4: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x17e8e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x17e8e8: 0xe7a20020  swc1        $f2, 0x20($sp)
    ctx->pc = 0x17e8e8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x17e8ec: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x17e8ecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x17e8f0: 0xc049448  jal         func_125120
    ctx->pc = 0x17E8F0u;
    SET_GPR_U32(ctx, 31, 0x17E8F8u);
    ctx->pc = 0x17E8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E8F0u;
    // 0x17e8f4: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x125120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125120u, 0x17E8F0u, 0x17E8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E8F8u;
label_17e8f8:
    // 0x17e8f8: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x17e8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17e8fc: 0xd8680000  lqc2        $vf8, 0x0($v1)
    ctx->pc = 0x17e8fcu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17e900: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x17e900u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17e904: 0xd8450010  lqc2        $vf5, 0x10($v0)
    ctx->pc = 0x17e904u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x17e908: 0xd8460020  lqc2        $vf6, 0x20($v0)
    ctx->pc = 0x17e908u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x17e90c: 0xd8470030  lqc2        $vf7, 0x30($v0)
    ctx->pc = 0x17e90cu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x17e910: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x17e910u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x17e914: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x17e914u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x17e918: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x17e918u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x17e91c: 0x4be03a0b  vmaddw.xyzw $vf8, $vf7, $vf0w
    ctx->pc = 0x17e91cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x17e920: 0xf8680000  sqc2        $vf8, 0x0($v1)
    ctx->pc = 0x17e920u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x17e924: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x17e924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x17e928: 0xc441ab30  lwc1        $f1, -0x54D0($v0)
    ctx->pc = 0x17e928u;
    { uint32_t bits = FAST_READ32(0x3DAB30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17e92c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x17e92cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17e930: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x17e930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17e934: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x17e934u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x17e938: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17e938u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17e93c: 0x3e00008  jr          $ra
    ctx->pc = 0x17E93Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17E940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E93Cu;
        // 0x17e940: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17E93Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17E944u;
    // 0x17e944: 0x0  nop
    ctx->pc = 0x17e944u;
    // NOP
    // 0x17e948: 0x0  nop
    ctx->pc = 0x17e948u;
    // NOP
    // 0x17e94c: 0x0  nop
    ctx->pc = 0x17e94cu;
    // NOP
    ctx->pc = 0x17e950u;
}
