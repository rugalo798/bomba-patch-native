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

// Function: sub_001C5220
// Address: 0x1c5220 - 0x1c54b0
void sub_001C5220_0x1c5220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5220_0x1c5220");
#endif

    switch (ctx->pc) {
        case 0x1c5274u: goto label_1c5274;
        case 0x1c5314u: goto label_1c5314;
        case 0x1c53b0u: goto label_1c53b0;
        case 0x1c53c0u: goto label_1c53c0;
        case 0x1c53dcu: goto label_1c53dc;
        case 0x1c5408u: goto label_1c5408;
        case 0x1c5428u: goto label_1c5428;
        case 0x1c5448u: goto label_1c5448;
        case 0x1c5468u: goto label_1c5468;
        case 0x1c5470u: goto label_1c5470;
        default: break;
    }

    ctx->pc = 0x1c5220u;

    // 0x1c5220: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1c5220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1c5224: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1c5224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1c5228: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c5228u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c522c: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1c522cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1c5230: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1c5230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1c5234: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1c5234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1c5238: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1c5238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1c523c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1c523cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1c5240: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x1c5240u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5244: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1c5244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1c5248: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1c5248u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c524c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1c524cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1c5250: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c5250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1c5254: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c5254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c5258: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1c5258u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1c525c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x1c525cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x1c5260: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1c5260u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c5264: 0x4501002b  bc1t        . + 4 + (0x2B << 2)
    ctx->pc = 0x1C5264u;
    {
        const bool branch_taken_0x1c5264 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C5268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5264u;
        // 0x1c5268: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5264) {
            ctx->pc = 0x1C5314u;
            goto label_1c5314;
        }
    }
    ctx->pc = 0x1C526Cu;
    // 0x1c526c: 0xc049418  jal         func_125060
    ctx->pc = 0x1C526Cu;
    SET_GPR_U32(ctx, 31, 0x1C5274u);
    ctx->pc = 0x125060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125060u, 0x1C526Cu, 0x1C5274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5274u;
label_1c5274:
    // 0x1c5274: 0x784d0000  lq          $t5, 0x0($v0)
    ctx->pc = 0x1c5274u;
    SET_GPR_VEC(ctx, 13, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c5278: 0x3c073f80  lui         $a3, 0x3F80
    ctx->pc = 0x1c5278u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16256 << 16));
    // 0x1c527c: 0x784c0010  lq          $t4, 0x10($v0)
    ctx->pc = 0x1c527cu;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1c5280: 0x3c08003e  lui         $t0, 0x3E
    ctx->pc = 0x1c5280u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)62 << 16));
    // 0x1c5284: 0x784b0020  lq          $t3, 0x20($v0)
    ctx->pc = 0x1c5284u;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1c5288: 0x3c06003e  lui         $a2, 0x3E
    ctx->pc = 0x1c5288u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
    // 0x1c528c: 0x784a0030  lq          $t2, 0x30($v0)
    ctx->pc = 0x1c528cu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1c5290: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x1c5290u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x1c5294: 0xafa700bc  sw          $a3, 0xBC($sp)
    ctx->pc = 0x1c5294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 7));
    // 0x1c5298: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x1c5298u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x1c529c: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x1c529cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1c52a0: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x1c52a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x1c52a4: 0xe7b400b8  swc1        $f20, 0xB8($sp)
    ctx->pc = 0x1c52a4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x1c52a8: 0xafa000b4  sw          $zero, 0xB4($sp)
    ctx->pc = 0x1c52a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
    // 0x1c52ac: 0x2508aaa0  addiu       $t0, $t0, -0x5560
    ctx->pc = 0x1c52acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294945440));
    // 0x1c52b0: 0x27a700b0  addiu       $a3, $sp, 0xB0
    ctx->pc = 0x1c52b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c52b4: 0x27a900c0  addiu       $t1, $sp, 0xC0
    ctx->pc = 0x1c52b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1c52b8: 0x7ccdaaa0  sq          $t5, -0x5560($a2)
    ctx->pc = 0x1c52b8u;
    do { __m128i _value = (GPR_VEC(ctx, 13)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAA0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAA0u, _value); } while (0);
    // 0x1c52bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c52bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c52c0: 0x7cacaab0  sq          $t4, -0x5550($a1)
    ctx->pc = 0x1c52c0u;
    do { __m128i _value = (GPR_VEC(ctx, 12)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAB0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAB0u, _value); } while (0);
    // 0x1c52c4: 0x7c8baac0  sq          $t3, -0x5540($a0)
    ctx->pc = 0x1c52c4u;
    do { __m128i _value = (GPR_VEC(ctx, 11)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAC0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAC0u, _value); } while (0);
    // 0x1c52c8: 0x7c6aaad0  sq          $t2, -0x5530($v1)
    ctx->pc = 0x1c52c8u;
    do { __m128i _value = (GPR_VEC(ctx, 10)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAD0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAD0u, _value); } while (0);
    // 0x1c52cc: 0xd8e80000  lqc2        $vf8, 0x0($a3)
    ctx->pc = 0x1c52ccu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1c52d0: 0xd9040000  lqc2        $vf4, 0x0($t0)
    ctx->pc = 0x1c52d0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x3DAAA0u));
    // 0x1c52d4: 0xd9050010  lqc2        $vf5, 0x10($t0)
    ctx->pc = 0x1c52d4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x3DAAB0u));
    // 0x1c52d8: 0xd9060020  lqc2        $vf6, 0x20($t0)
    ctx->pc = 0x1c52d8u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(FAST_READ128(0x3DAAC0u));
    // 0x1c52dc: 0xd9070030  lqc2        $vf7, 0x30($t0)
    ctx->pc = 0x1c52dcu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(FAST_READ128(0x3DAAD0u));
    // 0x1c52e0: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x1c52e0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1c52e4: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x1c52e4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1c52e8: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x1c52e8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1c52ec: 0x4be83a0b  vmaddw.xyzw $vf8, $vf7, $vf8w
    ctx->pc = 0x1c52ecu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x1c52f0: 0x4be803bc  vdiv        $Q, $vf0w, $vf8w
    ctx->pc = 0x1c52f0u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,3))); ctx->vu0_q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x1c52f4: 0x4a0003bf  vwaitq
    ctx->pc = 0x1c52f4u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x1c52f8: 0x4bc0421c  vmulq.xyz   $vf8, $vf8, $Q
    ctx->pc = 0x1c52f8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[8], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x1c52fc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C52FCu;
    {
        const bool branch_taken_0x1c52fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C52FCu;
        // 0x1c5300: 0x4be9417d  vftoi4.xyzw $vf9, $vf8 (Delay Slot)
        { __m128 src = ctx->vu0_vf[8]; src = _mm_mul_ps(src, _mm_set1_ps(16.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[9] = _mm_blendv_ps(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c52fc) {
            ctx->pc = 0x1C5308u;
            goto label_1c5308;
        }
    }
    ctx->pc = 0x1C5304u;
    // 0x1c5304: 0x4a69417c  vftoi0.zw   $vf9, $vf8
    ctx->pc = 0x1c5304u;
    { __m128 src = ctx->vu0_vf[8]; src = _mm_mul_ps(src, _mm_set1_ps(1.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, 0, 0); ctx->vu0_vf[9] = _mm_blendv_ps(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); }
label_1c5308:
    // 0x1c5308: 0xf9290000  sqc2        $vf9, 0x0($t1)
    ctx->pc = 0x1c5308u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), _mm_castps_si128(ctx->vu0_vf[9]));
    // 0x1c530c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C530Cu;
    {
        const bool branch_taken_0x1c530c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C530Cu;
        // 0x1c5310: 0x8fb000c8  lw          $s0, 0xC8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c530c) {
            ctx->pc = 0x1C5318u;
            goto label_1c5318;
        }
    }
    ctx->pc = 0x1C5314u;
label_1c5314:
    // 0x1c5314: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c5314u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c5318:
    // 0x1c5318: 0x8e890000  lw          $t1, 0x0($s4)
    ctx->pc = 0x1c5318u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1c531c: 0x3c021026  lui         $v0, 0x1026
    ctx->pc = 0x1c531cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4134 << 16));
    // 0x1c5320: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1c5320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1c5324: 0x8e680000  lw          $t0, 0x0($s3)
    ctx->pc = 0x1c5324u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1c5328: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1c5328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1c532c: 0x8e870004  lw          $a3, 0x4($s4)
    ctx->pc = 0x1c532cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1c5330: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x1c5330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1c5334: 0x8e660004  lw          $a2, 0x4($s3)
    ctx->pc = 0x1c5334u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1c5338: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x1c5338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1c533c: 0x8e850008  lw          $a1, 0x8($s4)
    ctx->pc = 0x1c533cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x1c5340: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x1c5340u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x1c5344: 0x27b100e0  addiu       $s1, $sp, 0xE0
    ctx->pc = 0x1c5344u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c5348: 0x91100  sll         $v0, $t1, 4
    ctx->pc = 0x1c5348u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x1c534c: 0x27b200d0  addiu       $s2, $sp, 0xD0
    ctx->pc = 0x1c534cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c5350: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x1c5350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x1c5354: 0x81100  sll         $v0, $t0, 4
    ctx->pc = 0x1c5354u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x1c5358: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x1c5358u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x1c535c: 0x71100  sll         $v0, $a3, 4
    ctx->pc = 0x1c535cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1c5360: 0xafa200e4  sw          $v0, 0xE4($sp)
    ctx->pc = 0x1c5360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 2));
    // 0x1c5364: 0x3c140051  lui         $s4, 0x51
    ctx->pc = 0x1c5364u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)81 << 16));
    // 0x1c5368: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x1c5368u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1c536c: 0x8e670008  lw          $a3, 0x8($s3)
    ctx->pc = 0x1c536cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1c5370: 0xafa200d4  sw          $v0, 0xD4($sp)
    ctx->pc = 0x1c5370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
    // 0x1c5374: 0x2694a590  addiu       $s4, $s4, -0x5A70
    ctx->pc = 0x1c5374u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294944144));
    // 0x1c5378: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x1c5378u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1c537c: 0x8e66000c  lw          $a2, 0xC($s3)
    ctx->pc = 0x1c537cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1c5380: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x1c5380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
    // 0x1c5384: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c5384u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5388: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x1c5388u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1c538c: 0xafa200ec  sw          $v0, 0xEC($sp)
    ctx->pc = 0x1c538cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 2));
    // 0x1c5390: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c5390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5394: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1c5394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1c5398: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x1c5398u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1c539c: 0xafa700d8  sw          $a3, 0xD8($sp)
    ctx->pc = 0x1c539cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 7));
    // 0x1c53a0: 0xfc43ba50  sd          $v1, -0x45B0($v0)
    ctx->pc = 0x1c53a0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 4294949456), GPR_U64(ctx, 3));
    // 0x1c53a4: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x1c53a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1c53a8: 0xc040dbc  jal         func_1036F0
    ctx->pc = 0x1C53A8u;
    SET_GPR_U32(ctx, 31, 0x1C53B0u);
    ctx->pc = 0x1C53ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C53A8u;
    // 0x1c53ac: 0xafa200dc  sw          $v0, 0xDC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1036F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1036F0u, 0x1C53A8u, 0x1C53B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C53B0u;
label_1c53b0:
    // 0x1c53b0: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1c53b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1c53b4: 0x7845ba50  lq          $a1, -0x45B0($v0)
    ctx->pc = 0x1c53b4u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x37BA50u));
    // 0x1c53b8: 0xc040dde  jal         func_103778
    ctx->pc = 0x1C53B8u;
    SET_GPR_U32(ctx, 31, 0x1C53C0u);
    ctx->pc = 0x1C53BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C53B8u;
    // 0x1c53bc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103778u, 0x1C53B8u, 0x1C53C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C53C0u;
label_1c53c0:
    // 0x1c53c0: 0x10103c  dsll32      $v0, $s0, 0
    ctx->pc = 0x1c53c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 0));
    // 0x1c53c4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1c53c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c53c8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1c53c8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1c53cc: 0x27b600f9  addiu       $s6, $sp, 0xF9
    ctx->pc = 0x1c53ccu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 249));
    // 0x1c53d0: 0x2803c  dsll32      $s0, $v0, 0
    ctx->pc = 0x1c53d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1c53d4: 0x27b700fa  addiu       $s7, $sp, 0xFA
    ctx->pc = 0x1c53d4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 250));
    // 0x1c53d8: 0x27be00fb  addiu       $fp, $sp, 0xFB
    ctx->pc = 0x1c53d8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 251));
label_1c53dc:
    // 0x1c53dc: 0x92a60000  lbu         $a2, 0x0($s5)
    ctx->pc = 0x1c53dcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1c53e0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c53e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c53e4: 0x92a50001  lbu         $a1, 0x1($s5)
    ctx->pc = 0x1c53e4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
    // 0x1c53e8: 0x92a40002  lbu         $a0, 0x2($s5)
    ctx->pc = 0x1c53e8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x1c53ec: 0x92a30003  lbu         $v1, 0x3($s5)
    ctx->pc = 0x1c53ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 3)));
    // 0x1c53f0: 0xa3a600f8  sb          $a2, 0xF8($sp)
    ctx->pc = 0x1c53f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 248), (uint8_t)GPR_U32(ctx, 6));
    // 0x1c53f4: 0xa2c50000  sb          $a1, 0x0($s6)
    ctx->pc = 0x1c53f4u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1c53f8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C53F8u;
    {
        const bool branch_taken_0x1c53f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C53FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C53F8u;
        // 0x1c53fc: 0xa2e40000  sb          $a0, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c53f8) {
            ctx->pc = 0x1C5408u;
            goto label_1c5408;
        }
    }
    ctx->pc = 0x1C5400u;
    // 0x1c5400: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C5400u;
    {
        const bool branch_taken_0x1c5400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5400u;
        // 0x1c5404: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5400) {
            ctx->pc = 0x1C540Cu;
            goto label_1c540c;
        }
    }
    ctx->pc = 0x1C5408u;
label_1c5408:
    // 0x1c5408: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1c5408u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
label_1c540c:
    // 0x1c540c: 0xa3c20000  sb          $v0, 0x0($fp)
    ctx->pc = 0x1c540cu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c5410: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c5410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5414: 0x27a200fc  addiu       $v0, $sp, 0xFC
    ctx->pc = 0x1c5414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x1c5418: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1c5418u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1c541c: 0xdfa600f8  ld          $a2, 0xF8($sp)
    ctx->pc = 0x1c541cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x1c5420: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C5420u;
    SET_GPR_U32(ctx, 31, 0x1C5428u);
    ctx->pc = 0x1C5424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5420u;
    // 0x1c5424: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C5420u, 0x1C5428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5428u;
label_1c5428:
    // 0x1c5428: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1c5428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c542c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c542cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5430: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1c5430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1c5434: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1c5434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c5438: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1c5438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1c543c: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x1c543cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1c5440: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C5440u;
    SET_GPR_U32(ctx, 31, 0x1C5448u);
    ctx->pc = 0x1C5444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5440u;
    // 0x1c5444: 0x2023025  or          $a2, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C5440u, 0x1C5448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5448u;
label_1c5448:
    // 0x1c5448: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1c5448u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1c544c: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1c544cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1c5450: 0x2a620004  slti        $v0, $s3, 0x4
    ctx->pc = 0x1c5450u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1c5454: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1c5454u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1c5458: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1C5458u;
    {
        const bool branch_taken_0x1c5458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C545Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5458u;
        // 0x1c545c: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5458) {
            ctx->pc = 0x1C53DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c53dc;
        }
    }
    ctx->pc = 0x1C5460u;
    // 0x1c5460: 0xc040de4  jal         func_103790
    ctx->pc = 0x1C5460u;
    SET_GPR_U32(ctx, 31, 0x1C5468u);
    ctx->pc = 0x1C5464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5460u;
    // 0x1c5464: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103790u, 0x1C5460u, 0x1C5468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5468u;
label_1c5468:
    // 0x1c5468: 0xc040dd2  jal         func_103748
    ctx->pc = 0x1C5468u;
    SET_GPR_U32(ctx, 31, 0x1C5470u);
    ctx->pc = 0x1C546Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5468u;
    // 0x1c546c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103748u, 0x1C5468u, 0x1C5470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5470u;
label_1c5470:
    // 0x1c5470: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1c5470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c5474: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1c5474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1c5478: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1c5478u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c547c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1c547cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c5480: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1c5480u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c5484: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1c5484u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c5488: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1c5488u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c548c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1c548cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c5490: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1c5490u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c5494: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c5494u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c5498: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c5498u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c549c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C549Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C54A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C549Cu;
        // 0x1c54a0: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C549Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C54A4u;
    // 0x1c54a4: 0x0  nop
    ctx->pc = 0x1c54a4u;
    // NOP
    // 0x1c54a8: 0x0  nop
    ctx->pc = 0x1c54a8u;
    // NOP
    // 0x1c54ac: 0x0  nop
    ctx->pc = 0x1c54acu;
    // NOP
    ctx->pc = 0x1c54b0u;
}
