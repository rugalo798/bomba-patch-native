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

// Function: sub_0012F5E0
// Address: 0x12f5e0 - 0x12f790
void sub_0012F5E0_0x12f5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F5E0_0x12f5e0");
#endif

    ctx->pc = 0x12f5e0u;

    // 0x12f5e0: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x12f5e0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x12f5e4: 0xd8850010  lqc2        $vf5, 0x10($a0)
    ctx->pc = 0x12f5e4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x12f5e8: 0xd8860020  lqc2        $vf6, 0x20($a0)
    ctx->pc = 0x12f5e8u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x12f5ec: 0xd8870030  lqc2        $vf7, 0x30($a0)
    ctx->pc = 0x12f5ecu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x12f5f0: 0xd8a80000  lqc2        $vf8, 0x0($a1)
    ctx->pc = 0x12f5f0u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12f5f4: 0xd8a90010  lqc2        $vf9, 0x10($a1)
    ctx->pc = 0x12f5f4u;
    ctx->vu0_vf[9] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x12f5f8: 0x2003003f  addi        $v1, $zero, 0x3F
    ctx->pc = 0x12f5f8u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 0), (int32_t)63, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 3, (int32_t)tmp); }
    // 0x12f5fc: 0x4be039bf  vmulaw.xyzw $ACC, $vf7, $vf0w
    ctx->pc = 0x12f5fcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x12f600: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x12f600u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x12f604: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x12f604u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x12f608: 0x4be82048  vmaddx.xyzw $vf1, $vf4, $vf8x
    ctx->pc = 0x12f608u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x12f60c: 0x4bc109ff  .word       0x4BC109FF                   # vclipw.xyz  $vf1, $vf1w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x12f60cu;
    { __m128 fs = ctx->vu0_vf[1]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x12f610: 0x4a0002ff  vnop
    ctx->pc = 0x12f610u;
    // NOP operation, no action needed for VU0
    // 0x12f614: 0x4a0002ff  vnop
    ctx->pc = 0x12f614u;
    // NOP operation, no action needed for VU0
    // 0x12f618: 0x4a0002ff  vnop
    ctx->pc = 0x12f618u;
    // NOP operation, no action needed for VU0
    // 0x12f61c: 0x4a0002ff  vnop
    ctx->pc = 0x12f61cu;
    // NOP operation, no action needed for VU0
    // 0x12f620: 0x4a0002ff  vnop
    ctx->pc = 0x12f620u;
    // NOP operation, no action needed for VU0
    // 0x12f624: 0x48429000  cfc2.ni     $v0, $vi18
    ctx->pc = 0x12f624u;
    SET_GPR_U32(ctx, 2, ctx->vu0_clip_flags & 0x00FFFFFFu);
    // 0x12f628: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x12f628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x12f62c: 0x4be039bf  vmulaw.xyzw $ACC, $vf7, $vf0w
    ctx->pc = 0x12f62cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x12f630: 0x4be930be  vmaddaz.xyzw $ACC, $vf6, $vf9z
    ctx->pc = 0x12f630u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[9], ctx->vu0_vf[9], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x12f634: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x12f634u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x12f638: 0x4be82048  vmaddx.xyzw $vf1, $vf4, $vf8x
    ctx->pc = 0x12f638u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x12f63c: 0x4bc109ff  .word       0x4BC109FF                   # vclipw.xyz  $vf1, $vf1w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x12f63cu;
    { __m128 fs = ctx->vu0_vf[1]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x12f640: 0x4a0002ff  vnop
    ctx->pc = 0x12f640u;
    // NOP operation, no action needed for VU0
    // 0x12f644: 0x4a0002ff  vnop
    ctx->pc = 0x12f644u;
    // NOP operation, no action needed for VU0
    // 0x12f648: 0x4a0002ff  vnop
    ctx->pc = 0x12f648u;
    // NOP operation, no action needed for VU0
    // 0x12f64c: 0x4a0002ff  vnop
    ctx->pc = 0x12f64cu;
    // NOP operation, no action needed for VU0
    // 0x12f650: 0x4a0002ff  vnop
    ctx->pc = 0x12f650u;
    // NOP operation, no action needed for VU0
    // 0x12f654: 0x48429000  cfc2.ni     $v0, $vi18
    ctx->pc = 0x12f654u;
    SET_GPR_U32(ctx, 2, ctx->vu0_clip_flags & 0x00FFFFFFu);
    // 0x12f658: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x12f658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x12f65c: 0x4be039bf  vmulaw.xyzw $ACC, $vf7, $vf0w
    ctx->pc = 0x12f65cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x12f660: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x12f660u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x12f664: 0x4be928bd  vmadday.xyzw $ACC, $vf5, $vf9y
    ctx->pc = 0x12f664u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[9], ctx->vu0_vf[9], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x12f668: 0x4be82048  vmaddx.xyzw $vf1, $vf4, $vf8x
    ctx->pc = 0x12f668u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x12f66c: 0x4bc109ff  .word       0x4BC109FF                   # vclipw.xyz  $vf1, $vf1w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x12f66cu;
    { __m128 fs = ctx->vu0_vf[1]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x12f670: 0x4a0002ff  vnop
    ctx->pc = 0x12f670u;
    // NOP operation, no action needed for VU0
    // 0x12f674: 0x4a0002ff  vnop
    ctx->pc = 0x12f674u;
    // NOP operation, no action needed for VU0
    // 0x12f678: 0x4a0002ff  vnop
    ctx->pc = 0x12f678u;
    // NOP operation, no action needed for VU0
    // 0x12f67c: 0x4a0002ff  vnop
    ctx->pc = 0x12f67cu;
    // NOP operation, no action needed for VU0
    // 0x12f680: 0x4a0002ff  vnop
    ctx->pc = 0x12f680u;
    // NOP operation, no action needed for VU0
    // 0x12f684: 0x48429000  cfc2.ni     $v0, $vi18
    ctx->pc = 0x12f684u;
    SET_GPR_U32(ctx, 2, ctx->vu0_clip_flags & 0x00FFFFFFu);
    // 0x12f688: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x12f688u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x12f68c: 0x4be039bf  vmulaw.xyzw $ACC, $vf7, $vf0w
    ctx->pc = 0x12f68cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x12f690: 0x4be930be  vmaddaz.xyzw $ACC, $vf6, $vf9z
    ctx->pc = 0x12f690u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[9], ctx->vu0_vf[9], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x12f694: 0x4be928bd  vmadday.xyzw $ACC, $vf5, $vf9y
    ctx->pc = 0x12f694u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[9], ctx->vu0_vf[9], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x12f698: 0x4be82048  vmaddx.xyzw $vf1, $vf4, $vf8x
    ctx->pc = 0x12f698u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x12f69c: 0x4bc109ff  .word       0x4BC109FF                   # vclipw.xyz  $vf1, $vf1w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x12f69cu;
    { __m128 fs = ctx->vu0_vf[1]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x12f6a0: 0x4a0002ff  vnop
    ctx->pc = 0x12f6a0u;
    // NOP operation, no action needed for VU0
    // 0x12f6a4: 0x4a0002ff  vnop
    ctx->pc = 0x12f6a4u;
    // NOP operation, no action needed for VU0
    // 0x12f6a8: 0x4a0002ff  vnop
    ctx->pc = 0x12f6a8u;
    // NOP operation, no action needed for VU0
    // 0x12f6ac: 0x4a0002ff  vnop
    ctx->pc = 0x12f6acu;
    // NOP operation, no action needed for VU0
    // 0x12f6b0: 0x4a0002ff  vnop
    ctx->pc = 0x12f6b0u;
    // NOP operation, no action needed for VU0
    // 0x12f6b4: 0x48429000  cfc2.ni     $v0, $vi18
    ctx->pc = 0x12f6b4u;
    SET_GPR_U32(ctx, 2, ctx->vu0_clip_flags & 0x00FFFFFFu);
    // 0x12f6b8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x12f6b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x12f6bc: 0x4be039bf  vmulaw.xyzw $ACC, $vf7, $vf0w
    ctx->pc = 0x12f6bcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x12f6c0: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x12f6c0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x12f6c4: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x12f6c4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x12f6c8: 0x4be92048  vmaddx.xyzw $vf1, $vf4, $vf9x
    ctx->pc = 0x12f6c8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[9], ctx->vu0_vf[9], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x12f6cc: 0x4bc109ff  .word       0x4BC109FF                   # vclipw.xyz  $vf1, $vf1w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x12f6ccu;
    { __m128 fs = ctx->vu0_vf[1]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x12f6d0: 0x4a0002ff  vnop
    ctx->pc = 0x12f6d0u;
    // NOP operation, no action needed for VU0
    // 0x12f6d4: 0x4a0002ff  vnop
    ctx->pc = 0x12f6d4u;
    // NOP operation, no action needed for VU0
    // 0x12f6d8: 0x4a0002ff  vnop
    ctx->pc = 0x12f6d8u;
    // NOP operation, no action needed for VU0
    // 0x12f6dc: 0x4a0002ff  vnop
    ctx->pc = 0x12f6dcu;
    // NOP operation, no action needed for VU0
    // 0x12f6e0: 0x4a0002ff  vnop
    ctx->pc = 0x12f6e0u;
    // NOP operation, no action needed for VU0
    // 0x12f6e4: 0x48429000  cfc2.ni     $v0, $vi18
    ctx->pc = 0x12f6e4u;
    SET_GPR_U32(ctx, 2, ctx->vu0_clip_flags & 0x00FFFFFFu);
    // 0x12f6e8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x12f6e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x12f6ec: 0x4be039bf  vmulaw.xyzw $ACC, $vf7, $vf0w
    ctx->pc = 0x12f6ecu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x12f6f0: 0x4be930be  vmaddaz.xyzw $ACC, $vf6, $vf9z
    ctx->pc = 0x12f6f0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[9], ctx->vu0_vf[9], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x12f6f4: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x12f6f4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x12f6f8: 0x4be92048  vmaddx.xyzw $vf1, $vf4, $vf9x
    ctx->pc = 0x12f6f8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[9], ctx->vu0_vf[9], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x12f6fc: 0x4bc109ff  .word       0x4BC109FF                   # vclipw.xyz  $vf1, $vf1w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x12f6fcu;
    { __m128 fs = ctx->vu0_vf[1]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x12f700: 0x4a0002ff  vnop
    ctx->pc = 0x12f700u;
    // NOP operation, no action needed for VU0
    // 0x12f704: 0x4a0002ff  vnop
    ctx->pc = 0x12f704u;
    // NOP operation, no action needed for VU0
    // 0x12f708: 0x4a0002ff  vnop
    ctx->pc = 0x12f708u;
    // NOP operation, no action needed for VU0
    // 0x12f70c: 0x4a0002ff  vnop
    ctx->pc = 0x12f70cu;
    // NOP operation, no action needed for VU0
    // 0x12f710: 0x4a0002ff  vnop
    ctx->pc = 0x12f710u;
    // NOP operation, no action needed for VU0
    // 0x12f714: 0x48429000  cfc2.ni     $v0, $vi18
    ctx->pc = 0x12f714u;
    SET_GPR_U32(ctx, 2, ctx->vu0_clip_flags & 0x00FFFFFFu);
    // 0x12f718: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x12f718u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x12f71c: 0x4be039bf  vmulaw.xyzw $ACC, $vf7, $vf0w
    ctx->pc = 0x12f71cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x12f720: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x12f720u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x12f724: 0x4be928bd  vmadday.xyzw $ACC, $vf5, $vf9y
    ctx->pc = 0x12f724u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[9], ctx->vu0_vf[9], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x12f728: 0x4be92048  vmaddx.xyzw $vf1, $vf4, $vf9x
    ctx->pc = 0x12f728u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[9], ctx->vu0_vf[9], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x12f72c: 0x4bc109ff  .word       0x4BC109FF                   # vclipw.xyz  $vf1, $vf1w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x12f72cu;
    { __m128 fs = ctx->vu0_vf[1]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x12f730: 0x4a0002ff  vnop
    ctx->pc = 0x12f730u;
    // NOP operation, no action needed for VU0
    // 0x12f734: 0x4a0002ff  vnop
    ctx->pc = 0x12f734u;
    // NOP operation, no action needed for VU0
    // 0x12f738: 0x4a0002ff  vnop
    ctx->pc = 0x12f738u;
    // NOP operation, no action needed for VU0
    // 0x12f73c: 0x4a0002ff  vnop
    ctx->pc = 0x12f73cu;
    // NOP operation, no action needed for VU0
    // 0x12f740: 0x4a0002ff  vnop
    ctx->pc = 0x12f740u;
    // NOP operation, no action needed for VU0
    // 0x12f744: 0x48429000  cfc2.ni     $v0, $vi18
    ctx->pc = 0x12f744u;
    SET_GPR_U32(ctx, 2, ctx->vu0_clip_flags & 0x00FFFFFFu);
    // 0x12f748: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x12f748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x12f74c: 0x4be039bf  vmulaw.xyzw $ACC, $vf7, $vf0w
    ctx->pc = 0x12f74cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x12f750: 0x4be930be  vmaddaz.xyzw $ACC, $vf6, $vf9z
    ctx->pc = 0x12f750u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[9], ctx->vu0_vf[9], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x12f754: 0x4be928bd  vmadday.xyzw $ACC, $vf5, $vf9y
    ctx->pc = 0x12f754u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[9], ctx->vu0_vf[9], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x12f758: 0x4be92048  vmaddx.xyzw $vf1, $vf4, $vf9x
    ctx->pc = 0x12f758u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[9], ctx->vu0_vf[9], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x12f75c: 0x4bc109ff  .word       0x4BC109FF                   # vclipw.xyz  $vf1, $vf1w # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x12f75cu;
    { __m128 fs = ctx->vu0_vf[1]; __m128 ft = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3)); __m128 neg_ft = _mm_xor_ps(ft, _mm_castsi128_ps(_mm_set1_epi32(0x80000000))); __m128 gt = _mm_cmpgt_ps(fs, ft); __m128 lt = _mm_cmplt_ps(fs, neg_ft); uint32_t gt_mask = (uint32_t)_mm_movemask_ps(gt); uint32_t lt_mask = (uint32_t)_mm_movemask_ps(lt); uint32_t flags = ((lt_mask & 0x1) << 0) | ((gt_mask & 0x1) << 1) | ((lt_mask & 0x2) << 1) | ((gt_mask & 0x2) << 2) | ((lt_mask & 0x4) << 2) | ((gt_mask & 0x4) << 3); ctx->vu0_clip_flags = ((ctx->vu0_clip_flags << 6) | (flags & 0x3F)) & 0xFFFFFF; }
    // 0x12f760: 0x4a0002ff  vnop
    ctx->pc = 0x12f760u;
    // NOP operation, no action needed for VU0
    // 0x12f764: 0x4a0002ff  vnop
    ctx->pc = 0x12f764u;
    // NOP operation, no action needed for VU0
    // 0x12f768: 0x4a0002ff  vnop
    ctx->pc = 0x12f768u;
    // NOP operation, no action needed for VU0
    // 0x12f76c: 0x4a0002ff  vnop
    ctx->pc = 0x12f76cu;
    // NOP operation, no action needed for VU0
    // 0x12f770: 0x4a0002ff  vnop
    ctx->pc = 0x12f770u;
    // NOP operation, no action needed for VU0
    // 0x12f774: 0x48429000  cfc2.ni     $v0, $vi18
    ctx->pc = 0x12f774u;
    SET_GPR_U32(ctx, 2, ctx->vu0_clip_flags & 0x00FFFFFFu);
    // 0x12f778: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x12f778u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x12f77c: 0x3e00008  jr          $ra
    ctx->pc = 0x12F77Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12F780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F77Cu;
        // 0x12f780: 0x3102b  sltu        $v0, $zero, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F77Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F784u;
    // 0x12f784: 0x0  nop
    ctx->pc = 0x12f784u;
    // NOP
    // 0x12f788: 0x0  nop
    ctx->pc = 0x12f788u;
    // NOP
    // 0x12f78c: 0x0  nop
    ctx->pc = 0x12f78cu;
    // NOP
    ctx->pc = 0x12f790u;
}
