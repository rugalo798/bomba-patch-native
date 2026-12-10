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

// Function: sub_00126D30
// Address: 0x126d30 - 0x126e40
void sub_00126D30_0x126d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126D30_0x126d30");
#endif

    switch (ctx->pc) {
        case 0x126d7cu: goto label_126d7c;
        case 0x126d88u: goto label_126d88;
        case 0x126d94u: goto label_126d94;
        case 0x126da0u: goto label_126da0;
        case 0x126dacu: goto label_126dac;
        case 0x126db8u: goto label_126db8;
        case 0x126decu: goto label_126dec;
        default: break;
    }

    ctx->pc = 0x126d30u;

    // 0x126d30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x126d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x126d34: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x126d34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x126d38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x126d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x126d3c: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x126d3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x126d40: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x126d40u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x126d44: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x126d44u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x126d48: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x126d48u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x126d4c: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x126d4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x126d50: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x126d50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x126d54: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x126d54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126d58: 0x46031583  div.s       $f22, $f2, $f3
    ctx->pc = 0x126d58u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x126d5c: 0x46030d43  div.s       $f21, $f1, $f3
    ctx->pc = 0x126d5cu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x126d60: 0x0  nop
    ctx->pc = 0x126d60u;
    // NOP
    // 0x126d64: 0x46030503  div.s       $f20, $f0, $f3
    ctx->pc = 0x126d64u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x126d68: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x126d68u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x126d6c: 0x0  nop
    ctx->pc = 0x126d6cu;
    // NOP
    // 0x126d70: 0x0  nop
    ctx->pc = 0x126d70u;
    // NOP
    // 0x126d74: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x126D74u;
    SET_GPR_U32(ctx, 31, 0x126D7Cu);
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x126D74u, 0x126D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126D7Cu;
label_126d7c:
    // 0x126d7c: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x126d7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x126d80: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x126D80u;
    SET_GPR_U32(ctx, 31, 0x126D88u);
    ctx->pc = 0x126D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126D80u;
    // 0x126d84: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x126D80u, 0x126D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126D88u;
label_126d88:
    // 0x126d88: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x126d88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x126d8c: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x126D8Cu;
    SET_GPR_U32(ctx, 31, 0x126D94u);
    ctx->pc = 0x126D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126D8Cu;
    // 0x126d90: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x126D8Cu, 0x126D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126D94u;
label_126d94:
    // 0x126d94: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x126d94u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x126d98: 0xc047466  jal         func_11D198
    ctx->pc = 0x126D98u;
    SET_GPR_U32(ctx, 31, 0x126DA0u);
    ctx->pc = 0x126D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126D98u;
    // 0x126d9c: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x126D98u, 0x126DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126DA0u;
label_126da0:
    // 0x126da0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x126da0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x126da4: 0xc047466  jal         func_11D198
    ctx->pc = 0x126DA4u;
    SET_GPR_U32(ctx, 31, 0x126DACu);
    ctx->pc = 0x126DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126DA4u;
    // 0x126da8: 0xe7a00038  swc1        $f0, 0x38($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x126DA4u, 0x126DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126DACu;
label_126dac:
    // 0x126dac: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x126dacu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x126db0: 0xc047466  jal         func_11D198
    ctx->pc = 0x126DB0u;
    SET_GPR_U32(ctx, 31, 0x126DB8u);
    ctx->pc = 0x126DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126DB0u;
    // 0x126db4: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x126DB0u, 0x126DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126DB8u;
label_126db8:
    // 0x126db8: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x126db8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x126dbc: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x126dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x126dc0: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x126dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x126dc4: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x126dc4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x126dc8: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x126dc8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x126dcc: 0x4be0026c  vsub.xyzw   $vf9, $vf0, $vf0
    ctx->pc = 0x126dccu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[9] = PS2_VBLEND(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); }
    // 0x126dd0: 0x4be04983  vaddw.xyzw  $vf6, $vf9, $vf0w
    ctx->pc = 0x126dd0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[9], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x126dd4: 0x4be049c3  vaddw.xyzw  $vf7, $vf9, $vf0w
    ctx->pc = 0x126dd4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[9], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x126dd8: 0x4bea4b3c  vmove.xyzw  $vf10, $vf9
    ctx->pc = 0x126dd8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[10] = _mm_blendv_ps(ctx->vu0_vf[10], ctx->vu0_vf[9], _mm_castsi128_ps(mask)); }
    // 0x126ddc: 0x4beb4b3c  vmove.xyzw  $vf11, $vf9
    ctx->pc = 0x126ddcu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[11] = _mm_blendv_ps(ctx->vu0_vf[11], ctx->vu0_vf[9], _mm_castsi128_ps(mask)); }
    // 0x126de0: 0x4a404a83  vaddw.z     $vf10, $vf9, $vf0w
    ctx->pc = 0x126de0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[9], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[10] = _mm_blendv_ps(ctx->vu0_vf[10], res, _mm_castsi128_ps(mask)); }
    // 0x126de4: 0x4ba04ac3  vaddw.xyw   $vf11, $vf9, $vf0w
    ctx->pc = 0x126de4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[9], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, 0, -1, -1); ctx->vu0_vf[11] = _mm_blendv_ps(ctx->vu0_vf[11], res, _mm_castsi128_ps(mask)); }
    // 0x126de8: 0x20080003  addi        $t0, $zero, 0x3
    ctx->pc = 0x126de8u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 0), (int32_t)3, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 8, (int32_t)tmp); }
label_126dec:
    // 0x126dec: 0x4be451bc  vmulax.xyzw $ACC, $vf10, $vf4x
    ctx->pc = 0x126decu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[10], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x126df0: 0x4be55a08  vmaddx.xyzw $vf8, $vf11, $vf5x
    ctx->pc = 0x126df0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[11], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x126df4: 0x4be831aa  vmul.xyzw   $vf6, $vf6, $vf8
    ctx->pc = 0x126df4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], ctx->vu0_vf[8]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x126df8: 0x4be459bc  vmulax.xyzw $ACC, $vf11, $vf4x
    ctx->pc = 0x126df8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[11], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x126dfc: 0x4be55248  vmaddx.xyzw $vf9, $vf10, $vf5x
    ctx->pc = 0x126dfcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[10], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[9] = _mm_blendv_ps(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); }
    // 0x126e00: 0x4be939ea  vmul.xyzw   $vf7, $vf7, $vf9
    ctx->pc = 0x126e00u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], ctx->vu0_vf[9]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = PS2_VBLEND(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x126e04: 0x4bea533d  vmr32.xyzw  $vf10, $vf10
    ctx->pc = 0x126e04u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[10], ctx->vu0_vf[10], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[10] = _mm_blendv_ps(ctx->vu0_vf[10], res, _mm_castsi128_ps(mask)); }
    // 0x126e08: 0x4beb5b3d  vmr32.xyzw  $vf11, $vf11
    ctx->pc = 0x126e08u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[11], ctx->vu0_vf[11], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[11] = _mm_blendv_ps(ctx->vu0_vf[11], res, _mm_castsi128_ps(mask)); }
    // 0x126e0c: 0x4be4233d  vmr32.xyzw  $vf4, $vf4
    ctx->pc = 0x126e0cu;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x126e10: 0x4be52b3d  vmr32.xyzw  $vf5, $vf5
    ctx->pc = 0x126e10u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x126e14: 0x2108ffff  addi        $t0, $t0, -0x1
    ctx->pc = 0x126e14u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 8), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 8, (int32_t)tmp); }
    // 0x126e18: 0x1408fff4  bne         $zero, $t0, . + 4 + (-0xC << 2)
    ctx->pc = 0x126E18u;
    {
        const bool branch_taken_0x126e18 = (GPR_U64(ctx, 0) != GPR_U64(ctx, 8));
        if (branch_taken_0x126e18) {
            ctx->pc = 0x126DECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_126dec;
        }
    }
    ctx->pc = 0x126E20u;
    // 0x126e20: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x126e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x126e24: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x126e24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x126e28: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x126e28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x126e2c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x126e2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x126e30: 0x3e00008  jr          $ra
    ctx->pc = 0x126E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126E30u;
        // 0x126e34: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126E30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126E38u;
    // 0x126e38: 0x0  nop
    ctx->pc = 0x126e38u;
    // NOP
    // 0x126e3c: 0x0  nop
    ctx->pc = 0x126e3cu;
    // NOP
    ctx->pc = 0x126e40u;
}
