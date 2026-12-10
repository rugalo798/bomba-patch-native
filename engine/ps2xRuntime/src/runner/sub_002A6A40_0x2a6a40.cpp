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

// Function: sub_002A6A40
// Address: 0x2a6a40 - 0x2a6c10
void sub_002A6A40_0x2a6a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A6A40_0x2a6a40");
#endif

    switch (ctx->pc) {
        case 0x2a6a70u: goto label_2a6a70;
        case 0x2a6a84u: goto label_2a6a84;
        case 0x2a6a98u: goto label_2a6a98;
        case 0x2a6b3cu: goto label_2a6b3c;
        case 0x2a6b88u: goto label_2a6b88;
        case 0x2a6b9cu: goto label_2a6b9c;
        case 0x2a6bb0u: goto label_2a6bb0;
        case 0x2a6bccu: goto label_2a6bcc;
        default: break;
    }

    ctx->pc = 0x2a6a40u;

    // 0x2a6a40: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2a6a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2a6a44: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2a6a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2a6a48: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2a6a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2a6a4c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2a6a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2a6a50: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2a6a50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6a54: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2a6a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2a6a58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2a6a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2a6a5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2a6a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2a6a60: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2a6a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2a6a64: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x2a6a64u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2a6a68: 0xc053d14  jal         func_14F450
    ctx->pc = 0x2A6A68u;
    SET_GPR_U32(ctx, 31, 0x2A6A70u);
    ctx->pc = 0x2A6A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6A68u;
    // 0x2a6a6c: 0x240400c0  addiu       $a0, $zero, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x2A6A68u, 0x2A6A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6A70u;
label_2a6a70:
    // 0x2a6a70: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2a6a70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6a74: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2a6a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2a6a78: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x2a6a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x2a6a7c: 0xc04f120  jal         func_13C480
    ctx->pc = 0x2A6A7Cu;
    SET_GPR_U32(ctx, 31, 0x2A6A84u);
    ctx->pc = 0x2A6A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6A7Cu;
    // 0x2a6a80: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C480u, 0x2A6A7Cu, 0x2A6A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6A84u;
label_2a6a84:
    // 0x2a6a84: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x2a6a84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2a6a88: 0x24460400  addiu       $a2, $v0, 0x400
    ctx->pc = 0x2a6a88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1024));
    // 0x2a6a8c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x2a6a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2a6a90: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x2A6A90u;
    SET_GPR_U32(ctx, 31, 0x2A6A98u);
    ctx->pc = 0x2A6A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6A90u;
    // 0x2a6a94: 0x24650050  addiu       $a1, $v1, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x2A6A90u, 0x2A6A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6A98u;
label_2a6a98:
    // 0x2a6a98: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2a6a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2a6a9c: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x2a6a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2a6aa0: 0x2442ea00  addiu       $v0, $v0, -0x1600
    ctx->pc = 0x2a6aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961664));
    // 0x2a6aa4: 0xd8480000  lqc2        $vf8, 0x0($v0)
    ctx->pc = 0x2a6aa4u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(FAST_READ128(0x38EA00u));
    // 0x2a6aa8: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x2a6aa8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a6aac: 0xd8650010  lqc2        $vf5, 0x10($v1)
    ctx->pc = 0x2a6aacu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x2a6ab0: 0xd8660020  lqc2        $vf6, 0x20($v1)
    ctx->pc = 0x2a6ab0u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x2a6ab4: 0xd8670030  lqc2        $vf7, 0x30($v1)
    ctx->pc = 0x2a6ab4u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x2a6ab8: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x2a6ab8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x2a6abc: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x2a6abcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x2a6ac0: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x2a6ac0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x2a6ac4: 0x4be83a0b  vmaddw.xyzw $vf8, $vf7, $vf8w
    ctx->pc = 0x2a6ac4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x2a6ac8: 0xfa480050  sqc2        $vf8, 0x50($s2)
    ctx->pc = 0x2a6ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 80), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x2a6acc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2a6accu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2a6ad0: 0x2442e9d0  addiu       $v0, $v0, -0x1630
    ctx->pc = 0x2a6ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961616));
    // 0x2a6ad4: 0xd8480000  lqc2        $vf8, 0x0($v0)
    ctx->pc = 0x2a6ad4u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(FAST_READ128(0x38E9D0u));
    // 0x2a6ad8: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x2a6ad8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a6adc: 0xd8650010  lqc2        $vf5, 0x10($v1)
    ctx->pc = 0x2a6adcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x2a6ae0: 0xd8660020  lqc2        $vf6, 0x20($v1)
    ctx->pc = 0x2a6ae0u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x2a6ae4: 0xd8670030  lqc2        $vf7, 0x30($v1)
    ctx->pc = 0x2a6ae4u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x2a6ae8: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x2a6ae8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x2a6aec: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x2a6aecu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x2a6af0: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x2a6af0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x2a6af4: 0x4be83a0b  vmaddw.xyzw $vf8, $vf7, $vf8w
    ctx->pc = 0x2a6af4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x2a6af8: 0xfa480010  sqc2        $vf8, 0x10($s2)
    ctx->pc = 0x2a6af8u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 16), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x2a6afc: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x2a6afcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x2a6b00: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2a6b00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6b04: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x2a6b04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6b08: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x2a6b08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6b0c: 0x7a430010  lq          $v1, 0x10($s2)
    ctx->pc = 0x2a6b0cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x2a6b10: 0x7e430020  sq          $v1, 0x20($s2)
    ctx->pc = 0x2a6b10u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 32), GPR_VEC(ctx, 3));
    // 0x2a6b14: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x2a6b14u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x2a6b18: 0xae920230  sw          $s2, 0x230($s4)
    ctx->pc = 0x2a6b18u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 560), GPR_U32(ctx, 18));
    // 0x2a6b1c: 0x7a420050  lq          $v0, 0x50($s2)
    ctx->pc = 0x2a6b1cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x2a6b20: 0x7e420060  sq          $v0, 0x60($s2)
    ctx->pc = 0x2a6b20u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 96), GPR_VEC(ctx, 2));
    // 0x2a6b24: 0x7a420050  lq          $v0, 0x50($s2)
    ctx->pc = 0x2a6b24u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x2a6b28: 0x7e420070  sq          $v0, 0x70($s2)
    ctx->pc = 0x2a6b28u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 112), GPR_VEC(ctx, 2));
    // 0x2a6b2c: 0x7a420050  lq          $v0, 0x50($s2)
    ctx->pc = 0x2a6b2cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x2a6b30: 0x7e420080  sq          $v0, 0x80($s2)
    ctx->pc = 0x2a6b30u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 128), GPR_VEC(ctx, 2));
    // 0x2a6b34: 0x7a420050  lq          $v0, 0x50($s2)
    ctx->pc = 0x2a6b34u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x2a6b38: 0x7e420090  sq          $v0, 0x90($s2)
    ctx->pc = 0x2a6b38u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 144), GPR_VEC(ctx, 2));
label_2a6b3c:
    // 0x2a6b3c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2a6b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2a6b40: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x2a6b40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x2a6b44: 0x731823  subu        $v1, $v1, $s3
    ctx->pc = 0x2a6b44u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x2a6b48: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2a6b48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a6b4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a6b4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a6b50: 0x0  nop
    ctx->pc = 0x2a6b50u;
    // NOP
    // 0x2a6b54: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2a6b54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2a6b58: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x2a6b58u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2a6b5c: 0xc6200050  lwc1        $f0, 0x50($s1)
    ctx->pc = 0x2a6b5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a6b60: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x2a6b60u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2a6b64: 0xe6200050  swc1        $f0, 0x50($s1)
    ctx->pc = 0x2a6b64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 80), bits); }
    // 0x2a6b68: 0xc6200054  lwc1        $f0, 0x54($s1)
    ctx->pc = 0x2a6b68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a6b6c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x2a6b6cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2a6b70: 0xe6200054  swc1        $f0, 0x54($s1)
    ctx->pc = 0x2a6b70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 84), bits); }
    // 0x2a6b74: 0xc6200058  lwc1        $f0, 0x58($s1)
    ctx->pc = 0x2a6b74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a6b78: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x2a6b78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2a6b7c: 0xe6200058  swc1        $f0, 0x58($s1)
    ctx->pc = 0x2a6b7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 88), bits); }
    // 0x2a6b80: 0xc05345c  jal         func_14D170
    ctx->pc = 0x2A6B80u;
    SET_GPR_U32(ctx, 31, 0x2A6B88u);
    ctx->pc = 0x2A6B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6B80u;
    // 0x2a6b84: 0xc78c81e0  lwc1        $f12, -0x7E20($gp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935008)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x2A6B80u, 0x2A6B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6B88u;
label_2a6b88:
    // 0x2a6b88: 0xc6210050  lwc1        $f1, 0x50($s1)
    ctx->pc = 0x2a6b88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a6b8c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2a6b8cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2a6b90: 0xe6200050  swc1        $f0, 0x50($s1)
    ctx->pc = 0x2a6b90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 80), bits); }
    // 0x2a6b94: 0xc05345c  jal         func_14D170
    ctx->pc = 0x2A6B94u;
    SET_GPR_U32(ctx, 31, 0x2A6B9Cu);
    ctx->pc = 0x2A6B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6B94u;
    // 0x2a6b98: 0xc78c81e0  lwc1        $f12, -0x7E20($gp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935008)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x2A6B94u, 0x2A6B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6B9Cu;
label_2a6b9c:
    // 0x2a6b9c: 0xc6210054  lwc1        $f1, 0x54($s1)
    ctx->pc = 0x2a6b9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a6ba0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2a6ba0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2a6ba4: 0xe6200054  swc1        $f0, 0x54($s1)
    ctx->pc = 0x2a6ba4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 84), bits); }
    // 0x2a6ba8: 0xc05345c  jal         func_14D170
    ctx->pc = 0x2A6BA8u;
    SET_GPR_U32(ctx, 31, 0x2A6BB0u);
    ctx->pc = 0x2A6BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6BA8u;
    // 0x2a6bac: 0xc78c81e0  lwc1        $f12, -0x7E20($gp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935008)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x2A6BA8u, 0x2A6BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6BB0u;
label_2a6bb0:
    // 0x2a6bb0: 0xc6210058  lwc1        $f1, 0x58($s1)
    ctx->pc = 0x2a6bb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a6bb4: 0x3c0240c9  lui         $v0, 0x40C9
    ctx->pc = 0x2a6bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16585 << 16));
    // 0x2a6bb8: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x2a6bb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x2a6bbc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2a6bbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2a6bc0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2a6bc0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2a6bc4: 0xc05345c  jal         func_14D170
    ctx->pc = 0x2A6BC4u;
    SET_GPR_U32(ctx, 31, 0x2A6BCCu);
    ctx->pc = 0x2A6BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6BC4u;
    // 0x2a6bc8: 0xe6200058  swc1        $f0, 0x58($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 88), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x2A6BC4u, 0x2A6BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6BCCu;
label_2a6bcc:
    // 0x2a6bcc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2a6bccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2a6bd0: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x2a6bd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x2a6bd4: 0xe60000a0  swc1        $f0, 0xA0($s0)
    ctx->pc = 0x2a6bd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 160), bits); }
    // 0x2a6bd8: 0x2a630005  slti        $v1, $s3, 0x5
    ctx->pc = 0x2a6bd8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2a6bdc: 0x1460ffd7  bnez        $v1, . + 4 + (-0x29 << 2)
    ctx->pc = 0x2A6BDCu;
    {
        const bool branch_taken_0x2a6bdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A6BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6BDCu;
        // 0x2a6be0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6bdc) {
            ctx->pc = 0x2A6B3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a6b3c;
        }
    }
    ctx->pc = 0x2A6BE4u;
    // 0x2a6be4: 0xc780a000  lwc1        $f0, -0x6000($gp)
    ctx->pc = 0x2a6be4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a6be8: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x2a6be8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2a6bec: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2a6becu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a6bf0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2a6bf0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a6bf4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2a6bf4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a6bf8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2a6bf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a6bfc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2a6bfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a6c00: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2a6c00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a6c04: 0x3e00008  jr          $ra
    ctx->pc = 0x2A6C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A6C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6C04u;
        // 0x2a6c08: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A6C04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A6C0Cu;
    // 0x2a6c0c: 0x0  nop
    ctx->pc = 0x2a6c0cu;
    // NOP
    ctx->pc = 0x2a6c10u;
}
