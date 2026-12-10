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

// Function: sub_00271E70
// Address: 0x271e70 - 0x271fd0
void sub_00271E70_0x271e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00271E70_0x271e70");
#endif

    switch (ctx->pc) {
        case 0x271f14u: goto label_271f14;
        default: break;
    }

    ctx->pc = 0x271e70u;

    // 0x271e70: 0x3e00008  jr          $ra
    ctx->pc = 0x271E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x271E70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x271E78u;
    // 0x271e78: 0x0  nop
    ctx->pc = 0x271e78u;
    // NOP
    // 0x271e7c: 0x0  nop
    ctx->pc = 0x271e7cu;
    // NOP
    // 0x271e80: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x271e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x271e84: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x271e84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x271e88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x271e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x271e8c: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x271e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x271e90: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x271e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x271e94: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x271e94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x271e98: 0x8c870004  lw          $a3, 0x4($a0)
    ctx->pc = 0x271e98u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x271e9c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x271e9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271ea0: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x271ea0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x271ea4: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x271ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x271ea8: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x271ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x271eac: 0x8ca50010  lw          $a1, 0x10($a1)
    ctx->pc = 0x271eacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x271eb0: 0x8ca50028  lw          $a1, 0x28($a1)
    ctx->pc = 0x271eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x271eb4: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x271eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x271eb8: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x271eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x271ebc: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x271ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x271ec0: 0xd8680080  lqc2        $vf8, 0x80($v1)
    ctx->pc = 0x271ec0u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 128)));
    // 0x271ec4: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x271ec4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x271ec8: 0xd8450010  lqc2        $vf5, 0x10($v0)
    ctx->pc = 0x271ec8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x271ecc: 0xd8460020  lqc2        $vf6, 0x20($v0)
    ctx->pc = 0x271eccu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x271ed0: 0xd8470030  lqc2        $vf7, 0x30($v0)
    ctx->pc = 0x271ed0u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x271ed4: 0x4be82118  vmulx.xyzw  $vf4, $vf4, $vf8x
    ctx->pc = 0x271ed4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x271ed8: 0x4be82959  vmuly.xyzw  $vf5, $vf5, $vf8y
    ctx->pc = 0x271ed8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x271edc: 0x4be8319a  vmulz.xyzw  $vf6, $vf6, $vf8z
    ctx->pc = 0x271edcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x271ee0: 0x4be839db  vmulw.xyzw  $vf7, $vf7, $vf8w
    ctx->pc = 0x271ee0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x271ee4: 0xf8c40000  sqc2        $vf4, 0x0($a2)
    ctx->pc = 0x271ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x271ee8: 0xf8c50010  sqc2        $vf5, 0x10($a2)
    ctx->pc = 0x271ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x271eec: 0xf8c60020  sqc2        $vf6, 0x20($a2)
    ctx->pc = 0x271eecu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x271ef0: 0xf8c70030  sqc2        $vf7, 0x30($a2)
    ctx->pc = 0x271ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 48), _mm_castps_si128(ctx->vu0_vf[7]));
    // 0x271ef4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x271ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x271ef8: 0xafa2007c  sw          $v0, 0x7C($sp)
    ctx->pc = 0x271ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
    // 0x271efc: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x271efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x271f00: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x271f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x271f04: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x271f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271f08: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x271f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x271f0c: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x271F0Cu;
    SET_GPR_U32(ctx, 31, 0x271F14u);
    ctx->pc = 0x271F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271F0Cu;
    // 0x271f10: 0x24450050  addiu       $a1, $v0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x271F0Cu, 0x271F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271F14u;
label_271f14:
    // 0x271f14: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x271f14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x271f18: 0x3c044320  lui         $a0, 0x4320
    ctx->pc = 0x271f18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17184 << 16));
    // 0x271f1c: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x271f1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x271f20: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x271f20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x271f24: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x271f24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x271f28: 0xafa3002c  sw          $v1, 0x2C($sp)
    ctx->pc = 0x271f28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
    // 0x271f2c: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x271f2cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x271f30: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x271f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x271f34: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x271f34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x271f38: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x271f38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x271f3c: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x271f3cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x271f40: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x271f40u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x271f44: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x271f44u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x271f48: 0xe7a20020  swc1        $f2, 0x20($sp)
    ctx->pc = 0x271f48u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x271f4c: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x271f4cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x271f50: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x271f50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x271f54: 0xd8680000  lqc2        $vf8, 0x0($v1)
    ctx->pc = 0x271f54u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x271f58: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x271f58u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x271f5c: 0xd8850010  lqc2        $vf5, 0x10($a0)
    ctx->pc = 0x271f5cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x271f60: 0xd8860020  lqc2        $vf6, 0x20($a0)
    ctx->pc = 0x271f60u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x271f64: 0xd8870030  lqc2        $vf7, 0x30($a0)
    ctx->pc = 0x271f64u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x271f68: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x271f68u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x271f6c: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x271f6cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x271f70: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x271f70u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x271f74: 0x4be83a0b  vmaddw.xyzw $vf8, $vf7, $vf8w
    ctx->pc = 0x271f74u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x271f78: 0xf8a80000  sqc2        $vf8, 0x0($a1)
    ctx->pc = 0x271f78u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x271f7c: 0x3c03c0a0  lui         $v1, 0xC0A0
    ctx->pc = 0x271f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49312 << 16));
    // 0x271f80: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x271f80u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x271f84: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x271f84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x271f88: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x271f88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
    // 0x271f8c: 0xc7a30030  lwc1        $f3, 0x30($sp)
    ctx->pc = 0x271f8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x271f90: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x271f90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x271f94: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x271f94u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x271f98: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x271f98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x271f9c: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x271f9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x271fa0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x271fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x271fa4: 0x460320c2  mul.s       $f3, $f4, $f3
    ctx->pc = 0x271fa4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x271fa8: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x271fa8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x271fac: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x271facu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x271fb0: 0xe4a3186c  swc1        $f3, 0x186C($a1)
    ctx->pc = 0x271fb0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x57186Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x57186Cu, _value); } while (0); }
    // 0x271fb4: 0xe4811870  swc1        $f1, 0x1870($a0)
    ctx->pc = 0x271fb4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x571870u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571870u, _value); } while (0); }
    // 0x271fb8: 0xe4601874  swc1        $f0, 0x1874($v1)
    ctx->pc = 0x271fb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x571874u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x571874u, _value); } while (0); }
    // 0x271fbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x271fbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x271fc0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x271fc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x271fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x271FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x271FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271FC4u;
        // 0x271fc8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x271FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x271FCCu;
    // 0x271fcc: 0x0  nop
    ctx->pc = 0x271fccu;
    // NOP
    ctx->pc = 0x271fd0u;
}
