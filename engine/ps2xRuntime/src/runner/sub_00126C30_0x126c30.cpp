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

// Function: sub_00126C30
// Address: 0x126c30 - 0x126cf0
void sub_00126C30_0x126c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126C30_0x126c30");
#endif

    switch (ctx->pc) {
        case 0x126c9cu: goto label_126c9c;
        case 0x126ca4u: goto label_126ca4;
        case 0x126cacu: goto label_126cac;
        case 0x126cc0u: goto label_126cc0;
        case 0x126cccu: goto label_126ccc;
        default: break;
    }

    ctx->pc = 0x126c30u;

    // 0x126c30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x126c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x126c34: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x126c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x126c38: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x126c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x126c3c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x126c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x126c40: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x126c40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126c44: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x126c44u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x126c48: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x126c48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126c4c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x126c4cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x126c50: 0xda040000  lqc2        $vf4, 0x0($s0)
    ctx->pc = 0x126c50u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x126c54: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x126c54u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x126c58: 0x4be5216a  vmul.xyzw   $vf5, $vf4, $vf5
    ctx->pc = 0x126c58u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x126c5c: 0x4a25283c  vaddax.w    $ACC, $vf5, $vf5x
    ctx->pc = 0x126c5cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x126c60: 0x4a2500bd  vmadday.w   $ACC, $vf0, $vf5y
    ctx->pc = 0x126c60u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x126c64: 0x4a25014a  vmaddz.w    $vf5, $vf0, $vf5z
    ctx->pc = 0x126c64u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x126c68: 0x4b050183  vaddw.x     $vf6, $vf0, $vf5w
    ctx->pc = 0x126c68u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x126c6c: 0x48223000  qmfc2.ni    $v0, $vf6
    ctx->pc = 0x126c6cu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x126c70: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x126c70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x126c74: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x126c74u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x126c78: 0x0  nop
    ctx->pc = 0x126c78u;
    // NOP
    // 0x126c7c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x126c7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x126c80: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x126C80u;
    {
        const bool branch_taken_0x126c80 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x126c80) {
            ctx->pc = 0x126C84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x126C80u;
            // 0x126c84: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x126CA4u;
            goto label_126ca4;
        }
    }
    ctx->pc = 0x126C88u;
    // 0x126c88: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x126c88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x126c8c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x126c8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126c90: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x126c90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x126c94: 0xc040f7c  jal         func_103DF0
    ctx->pc = 0x126C94u;
    SET_GPR_U32(ctx, 31, 0x126C9Cu);
    ctx->pc = 0x126C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126C94u;
    // 0x126c98: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103DF0u, 0x126C94u, 0x126C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126C9Cu;
label_126c9c:
    // 0x126c9c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x126C9Cu;
    {
        const bool branch_taken_0x126c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x126CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126C9Cu;
        // 0x126ca0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126c9c) {
            ctx->pc = 0x126CB0u;
            goto label_126cb0;
        }
    }
    ctx->pc = 0x126CA4u;
label_126ca4:
    // 0x126ca4: 0xc040f8e  jal         func_103E38
    ctx->pc = 0x126CA4u;
    SET_GPR_U32(ctx, 31, 0x126CACu);
    ctx->pc = 0x126CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126CA4u;
    // 0x126ca8: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E38u, 0x126CA4u, 0x126CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126CACu;
label_126cac:
    // 0x126cac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x126cacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_126cb0:
    // 0x126cb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x126cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126cb4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x126cb4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x126cb8: 0xc040f60  jal         func_103D80
    ctx->pc = 0x126CB8u;
    SET_GPR_U32(ctx, 31, 0x126CC0u);
    ctx->pc = 0x126CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126CB8u;
    // 0x126cbc: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103D80u, 0x126CB8u, 0x126CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126CC0u;
label_126cc0:
    // 0x126cc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x126cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126cc4: 0xc049cf8  jal         func_1273E0
    ctx->pc = 0x126CC4u;
    SET_GPR_U32(ctx, 31, 0x126CCCu);
    ctx->pc = 0x126CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126CC4u;
    // 0x126cc8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1273E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1273E0u, 0x126CC4u, 0x126CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126CCCu;
label_126ccc:
    // 0x126ccc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x126cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x126cd0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x126cd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x126cd4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x126cd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x126cd8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x126cd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x126cdc: 0x3e00008  jr          $ra
    ctx->pc = 0x126CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126CDCu;
        // 0x126ce0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126CE4u;
    // 0x126ce4: 0x0  nop
    ctx->pc = 0x126ce4u;
    // NOP
    // 0x126ce8: 0x0  nop
    ctx->pc = 0x126ce8u;
    // NOP
    // 0x126cec: 0x0  nop
    ctx->pc = 0x126cecu;
    // NOP
    ctx->pc = 0x126cf0u;
}
