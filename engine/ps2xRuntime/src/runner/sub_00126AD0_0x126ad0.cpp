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

// Function: sub_00126AD0
// Address: 0x126ad0 - 0x126c30
void sub_00126AD0_0x126ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126AD0_0x126ad0");
#endif

    switch (ctx->pc) {
        case 0x126b70u: goto label_126b70;
        case 0x126b7cu: goto label_126b7c;
        case 0x126b98u: goto label_126b98;
        case 0x126bb4u: goto label_126bb4;
        default: break;
    }

    ctx->pc = 0x126ad0u;

    // 0x126ad0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x126ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x126ad4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x126ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x126ad8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x126ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x126adc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x126adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x126ae0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x126ae0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126ae4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x126ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x126ae8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x126ae8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126aec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x126aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x126af0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x126af0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126af4: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x126af4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x126af8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x126af8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x126afc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x126afcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x126b00: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x126b00u;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    // 0x126b04: 0xda440000  lqc2        $vf4, 0x0($s2)
    ctx->pc = 0x126b04u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x126b08: 0xda250000  lqc2        $vf5, 0x0($s1)
    ctx->pc = 0x126b08u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x126b0c: 0x4be5216a  vmul.xyzw   $vf5, $vf4, $vf5
    ctx->pc = 0x126b0cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x126b10: 0x4a25283c  vaddax.w    $ACC, $vf5, $vf5x
    ctx->pc = 0x126b10u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x126b14: 0x4a2500bd  vmadday.w   $ACC, $vf0, $vf5y
    ctx->pc = 0x126b14u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x126b18: 0x4a25014a  vmaddz.w    $vf5, $vf0, $vf5z
    ctx->pc = 0x126b18u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x126b1c: 0x4b050183  vaddw.x     $vf6, $vf0, $vf5w
    ctx->pc = 0x126b1cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x126b20: 0x48223000  qmfc2.ni    $v0, $vf6
    ctx->pc = 0x126b20u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x126b24: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x126b24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x126b28: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x126b28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x126b2c: 0x0  nop
    ctx->pc = 0x126b2cu;
    // NOP
    // 0x126b30: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x126b30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x126b34: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x126B34u;
    {
        const bool branch_taken_0x126b34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x126b34) {
            ctx->pc = 0x126B38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x126B34u;
            // 0x126b38: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x126B44u;
            goto label_126b44;
        }
    }
    ctx->pc = 0x126B3Cu;
    // 0x126b3c: 0x46006307  neg.s       $f12, $f12
    ctx->pc = 0x126b3cu;
    ctx->f[12] = FPU_NEG_S(ctx->f[12]);
    // 0x126b40: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x126b40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_126b44:
    // 0x126b44: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x126b44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x126b48: 0x3c033727  lui         $v1, 0x3727
    ctx->pc = 0x126b48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14119 << 16));
    // 0x126b4c: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x126b4cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x126b50: 0x3463c5ac  ori         $v1, $v1, 0xC5AC
    ctx->pc = 0x126b50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50604);
    // 0x126b54: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x126b54u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x126b58: 0x460c1041  sub.s       $f1, $f2, $f12
    ctx->pc = 0x126b58u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[12]);
    // 0x126b5c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x126b5cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x126b60: 0x4503001a  bc1tl       . + 4 + (0x1A << 2)
    ctx->pc = 0x126B60u;
    {
        const bool branch_taken_0x126b60 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x126b60) {
            ctx->pc = 0x126B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x126B60u;
            // 0x126b64: 0x46161541  sub.s       $f21, $f2, $f22 (Delay Slot)
            ctx->f[21] = FPU_SUB_S(ctx->f[2], ctx->f[22]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x126BCCu;
            goto label_126bcc;
        }
    }
    ctx->pc = 0x126B68u;
    // 0x126b68: 0xc0474c4  jal         func_11D310
    ctx->pc = 0x126B68u;
    SET_GPR_U32(ctx, 31, 0x126B70u);
    ctx->pc = 0x11D310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D310u, 0x126B68u, 0x126B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126B70u;
label_126b70:
    // 0x126b70: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x126b70u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x126b74: 0xc047466  jal         func_11D198
    ctx->pc = 0x126B74u;
    SET_GPR_U32(ctx, 31, 0x126B7Cu);
    ctx->pc = 0x126B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126B74u;
    // 0x126b78: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x126B74u, 0x126B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126B7Cu;
label_126b7c:
    // 0x126b7c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x126b7cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x126b80: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x126b80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x126b84: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x126b84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x126b88: 0x0  nop
    ctx->pc = 0x126b88u;
    // NOP
    // 0x126b8c: 0x46160001  sub.s       $f0, $f0, $f22
    ctx->pc = 0x126b8cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[22]);
    // 0x126b90: 0xc047466  jal         func_11D198
    ctx->pc = 0x126B90u;
    SET_GPR_U32(ctx, 31, 0x126B98u);
    ctx->pc = 0x126B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126B90u;
    // 0x126b94: 0x46150302  mul.s       $f12, $f0, $f21 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x126B90u, 0x126B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126B98u;
label_126b98:
    // 0x126b98: 0x4615b302  mul.s       $f12, $f22, $f21
    ctx->pc = 0x126b98u;
    ctx->f[12] = FPU_MUL_S(ctx->f[22], ctx->f[21]);
    // 0x126b9c: 0x0  nop
    ctx->pc = 0x126b9cu;
    // NOP
    // 0x126ba0: 0x46140543  div.s       $f21, $f0, $f20
    ctx->pc = 0x126ba0u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x126ba4: 0x0  nop
    ctx->pc = 0x126ba4u;
    // NOP
    // 0x126ba8: 0x0  nop
    ctx->pc = 0x126ba8u;
    // NOP
    // 0x126bac: 0xc047466  jal         func_11D198
    ctx->pc = 0x126BACu;
    SET_GPR_U32(ctx, 31, 0x126BB4u);
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x126BACu, 0x126BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126BB4u;
label_126bb4:
    // 0x126bb4: 0x0  nop
    ctx->pc = 0x126bb4u;
    // NOP
    // 0x126bb8: 0x0  nop
    ctx->pc = 0x126bb8u;
    // NOP
    // 0x126bbc: 0x46140583  div.s       $f22, $f0, $f20
    ctx->pc = 0x126bbcu;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x126bc0: 0x0  nop
    ctx->pc = 0x126bc0u;
    // NOP
    // 0x126bc4: 0x0  nop
    ctx->pc = 0x126bc4u;
    // NOP
    // 0x126bc8: 0x0  nop
    ctx->pc = 0x126bc8u;
    // NOP
label_126bcc:
    // 0x126bcc: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x126BCCu;
    {
        const bool branch_taken_0x126bcc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x126bcc) {
            ctx->pc = 0x126BD8u;
            goto label_126bd8;
        }
    }
    ctx->pc = 0x126BD4u;
    // 0x126bd4: 0x4600b587  neg.s       $f22, $f22
    ctx->pc = 0x126bd4u;
    ctx->f[22] = FPU_NEG_S(ctx->f[22]);
label_126bd8:
    // 0x126bd8: 0xda440000  lqc2        $vf4, 0x0($s2)
    ctx->pc = 0x126bd8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x126bdc: 0xda250000  lqc2        $vf5, 0x0($s1)
    ctx->pc = 0x126bdcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x126be0: 0x4408a800  mfc1        $t0, $f21
    ctx->pc = 0x126be0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[21], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x126be4: 0x0  nop
    ctx->pc = 0x126be4u;
    // NOP
    // 0x126be8: 0x48a83000  qmtc2.ni    $t0, $vf6
    ctx->pc = 0x126be8u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x126bec: 0x4408b000  mfc1        $t0, $f22
    ctx->pc = 0x126becu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[22], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x126bf0: 0x0  nop
    ctx->pc = 0x126bf0u;
    // NOP
    // 0x126bf4: 0x48a83800  qmtc2.ni    $t0, $vf7
    ctx->pc = 0x126bf4u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x126bf8: 0x4be621bc  vmulax.xyzw $ACC, $vf4, $vf6x
    ctx->pc = 0x126bf8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x126bfc: 0x4be72b08  vmaddx.xyzw $vf12, $vf5, $vf7x
    ctx->pc = 0x126bfcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[12] = _mm_blendv_ps(ctx->vu0_vf[12], res, _mm_castsi128_ps(mask)); }
    // 0x126c00: 0xfa6c0000  sqc2        $vf12, 0x0($s3)
    ctx->pc = 0x126c00u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 0), _mm_castps_si128(ctx->vu0_vf[12]));
    // 0x126c04: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x126c04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x126c08: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x126c08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x126c0c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x126c0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x126c10: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x126c10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x126c14: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x126c14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x126c18: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x126c18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x126c1c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x126c1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x126c20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x126c20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x126c24: 0x3e00008  jr          $ra
    ctx->pc = 0x126C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126C24u;
        // 0x126c28: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126C2Cu;
    // 0x126c2c: 0x0  nop
    ctx->pc = 0x126c2cu;
    // NOP
    ctx->pc = 0x126c30u;
}
