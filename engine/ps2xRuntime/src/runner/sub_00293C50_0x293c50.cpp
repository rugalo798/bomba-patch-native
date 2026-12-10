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

// Function: sub_00293C50
// Address: 0x293c50 - 0x293f70
void sub_00293C50_0x293c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00293C50_0x293c50");
#endif

    switch (ctx->pc) {
        case 0x293cdcu: goto label_293cdc;
        case 0x293cf8u: goto label_293cf8;
        case 0x293f40u: goto label_293f40;
        case 0x293f50u: goto label_293f50;
        default: break;
    }

    ctx->pc = 0x293c50u;

    // 0x293c50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x293c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x293c54: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x293c54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x293c58: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x293c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x293c5c: 0x27a30048  addiu       $v1, $sp, 0x48
    ctx->pc = 0x293c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x293c60: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x293c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x293c64: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x293c64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x293c68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x293c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x293c6c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x293c6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293c70: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x293c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x293c74: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x293c74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x293c78: 0x3c10005c  lui         $s0, 0x5C
    ctx->pc = 0x293c78u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)92 << 16));
    // 0x293c7c: 0x27b10044  addiu       $s1, $sp, 0x44
    ctx->pc = 0x293c7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x293c80: 0x26101970  addiu       $s0, $s0, 0x1970
    ctx->pc = 0x293c80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6512));
    // 0x293c84: 0x24841c20  addiu       $a0, $a0, 0x1C20
    ctx->pc = 0x293c84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7200));
    // 0x293c88: 0xc6020040  lwc1        $f2, 0x40($s0)
    ctx->pc = 0x293c88u;
    { uint32_t bits = FAST_READ32(0x5C19B0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x293c8c: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x293c8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x293c90: 0xc4431c5c  lwc1        $f3, 0x1C5C($v0)
    ctx->pc = 0x293c90u;
    { uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x293c94: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x293c94u;
    { uint32_t bits = FAST_READ32(0x5C1988u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x293c98: 0xc6040044  lwc1        $f4, 0x44($s0)
    ctx->pc = 0x293c98u;
    { uint32_t bits = FAST_READ32(0x5C19B4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x293c9c: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x293c9cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x293ca0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x293ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x293ca4: 0x46030083  div.s       $f2, $f0, $f3
    ctx->pc = 0x293ca4u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x293ca8: 0x46021802  mul.s       $f0, $f3, $f2
    ctx->pc = 0x293ca8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x293cac: 0xe7a10040  swc1        $f1, 0x40($sp)
    ctx->pc = 0x293cacu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x293cb0: 0xc4a30004  lwc1        $f3, 0x4($a1)
    ctx->pc = 0x293cb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x293cb4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x293cb4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x293cb8: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x293cb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x293cbc: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x293cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x293cc0: 0x46032002  mul.s       $f0, $f4, $f3
    ctx->pc = 0x293cc0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x293cc4: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x293cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x293cc8: 0x24a51cc0  addiu       $a1, $a1, 0x1CC0
    ctx->pc = 0x293cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7360));
    // 0x293ccc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x293cccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x293cd0: 0xe7a10040  swc1        $f1, 0x40($sp)
    ctx->pc = 0x293cd0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x293cd4: 0xc0a53a4  jal         func_294E90
    ctx->pc = 0x293CD4u;
    SET_GPR_U32(ctx, 31, 0x293CDCu);
    ctx->pc = 0x293CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293CD4u;
    // 0x293cd8: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x294E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x294E90u, 0x293CD4u, 0x293CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293CDCu;
label_293cdc:
    // 0x293cdc: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x293cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x293ce0: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x293ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x293ce4: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x293ce4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x293ce8: 0x24841c20  addiu       $a0, $a0, 0x1C20
    ctx->pc = 0x293ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7200));
    // 0x293cec: 0x24a51cc0  addiu       $a1, $a1, 0x1CC0
    ctx->pc = 0x293cecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7360));
    // 0x293cf0: 0xc0a53dc  jal         func_294F70
    ctx->pc = 0x293CF0u;
    SET_GPR_U32(ctx, 31, 0x293CF8u);
    ctx->pc = 0x293CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293CF0u;
    // 0x293cf4: 0x24c61d10  addiu       $a2, $a2, 0x1D10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x294F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x294F70u, 0x293CF0u, 0x293CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293CF8u;
label_293cf8:
    // 0x293cf8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x293cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x293cfc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x293cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x293d00: 0xc4421b68  lwc1        $f2, 0x1B68($v0)
    ctx->pc = 0x293d00u;
    { uint32_t bits = FAST_READ32(0x5C1B68u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x293d04: 0x24631c20  addiu       $v1, $v1, 0x1C20
    ctx->pc = 0x293d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7200));
    // 0x293d08: 0xc6030048  lwc1        $f3, 0x48($s0)
    ctx->pc = 0x293d08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x293d0c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x293d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x293d10: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x293d10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x293d14: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x293d14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x293d18: 0xc4411c9c  lwc1        $f1, 0x1C9C($v0)
    ctx->pc = 0x293d18u;
    { uint32_t bits = FAST_READ32(0x5C1C9Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x293d1c: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x293d1cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x293d20: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x293d20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x293d24: 0x4602181c  madd.s      $f0, $f3, $f2
    ctx->pc = 0x293d24u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x293d28: 0xe4401c5c  swc1        $f0, 0x1C5C($v0)
    ctx->pc = 0x293d28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C5Cu, _value); } while (0); }
    // 0x293d2c: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x293d2cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1C20u));
    // 0x293d30: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x293d30u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x293d34: 0x0  nop
    ctx->pc = 0x293d34u;
    // NOP
    // 0x293d38: 0x48a22800  qmtc2.ni    $v0, $vf5
    ctx->pc = 0x293d38u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x293d3c: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x293d3cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x293d40: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x293d40u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x293d44: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x293d44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x293d48: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x293d48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x293d4c: 0x24421d10  addiu       $v0, $v0, 0x1D10
    ctx->pc = 0x293d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7440));
    // 0x293d50: 0x24631cc0  addiu       $v1, $v1, 0x1CC0
    ctx->pc = 0x293d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7360));
    // 0x293d54: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x293d54u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1D10u));
    // 0x293d58: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x293d58u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x293d5c: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x293d5cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x293d60: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x293d60u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x293d64: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x293d64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x293d68: 0xc4401d00  lwc1        $f0, 0x1D00($v0)
    ctx->pc = 0x293d68u;
    { uint32_t bits = FAST_READ32(0x5C1D00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x293d6c: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x293d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x293d70: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x293d70u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x293d74: 0x3c08005c  lui         $t0, 0x5C
    ctx->pc = 0x293d74u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
    // 0x293d78: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x293d78u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
    // 0x293d7c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x293d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x293d80: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x293d80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x293d84: 0xc4431d04  lwc1        $f3, 0x1D04($v0)
    ctx->pc = 0x293d84u;
    { uint32_t bits = FAST_READ32(0x5C1D04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x293d88: 0xe4601ca0  swc1        $f0, 0x1CA0($v1)
    ctx->pc = 0x293d88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1CA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CA0u, _value); } while (0); }
    // 0x293d8c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x293d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x293d90: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x293d90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x293d94: 0xc4421d08  lwc1        $f2, 0x1D08($v0)
    ctx->pc = 0x293d94u;
    { uint32_t bits = FAST_READ32(0x5C1D08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x293d98: 0xe4e31ca4  swc1        $f3, 0x1CA4($a3)
    ctx->pc = 0x293d98u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1CA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CA4u, _value); } while (0); }
    // 0x293d9c: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x293d9cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
    // 0x293da0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x293da0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x293da4: 0xc4411d0c  lwc1        $f1, 0x1D0C($v0)
    ctx->pc = 0x293da4u;
    { uint32_t bits = FAST_READ32(0x5C1D0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x293da8: 0xe4c21ca8  swc1        $f2, 0x1CA8($a2)
    ctx->pc = 0x293da8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1CA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CA8u, _value); } while (0); }
    // 0x293dac: 0xc4621cc4  lwc1        $f2, 0x1CC4($v1)
    ctx->pc = 0x293dacu;
    { uint32_t bits = FAST_READ32(0x5C1CC4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x293db0: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x293db0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x293db4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x293db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x293db8: 0xc4401cc0  lwc1        $f0, 0x1CC0($v0)
    ctx->pc = 0x293db8u;
    { uint32_t bits = FAST_READ32(0x5C1CC0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x293dbc: 0xe4a11cac  swc1        $f1, 0x1CAC($a1)
    ctx->pc = 0x293dbcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1CACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CACu, _value); } while (0); }
    // 0x293dc0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x293dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x293dc4: 0xe4e21d04  swc1        $f2, 0x1D04($a3)
    ctx->pc = 0x293dc4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D04u, _value); } while (0); }
    // 0x293dc8: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x293dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x293dcc: 0xc4631ccc  lwc1        $f3, 0x1CCC($v1)
    ctx->pc = 0x293dccu;
    { uint32_t bits = FAST_READ32(0x5C1CCCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x293dd0: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x293dd0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
    // 0x293dd4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x293dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x293dd8: 0xc4411cc8  lwc1        $f1, 0x1CC8($v0)
    ctx->pc = 0x293dd8u;
    { uint32_t bits = FAST_READ32(0x5C1CC8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x293ddc: 0xe5001d00  swc1        $f0, 0x1D00($t0)
    ctx->pc = 0x293ddcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D00u, _value); } while (0); }
    // 0x293de0: 0xe4a31d0c  swc1        $f3, 0x1D0C($a1)
    ctx->pc = 0x293de0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D0Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D0Cu, _value); } while (0); }
    // 0x293de4: 0x3c08005c  lui         $t0, 0x5C
    ctx->pc = 0x293de4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
    // 0x293de8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x293de8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x293dec: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x293decu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x293df0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x293df0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x293df4: 0xc4401d10  lwc1        $f0, 0x1D10($v0)
    ctx->pc = 0x293df4u;
    { uint32_t bits = FAST_READ32(0x5C1D10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x293df8: 0xe4c11d08  swc1        $f1, 0x1D08($a2)
    ctx->pc = 0x293df8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D08u, _value); } while (0); }
    // 0x293dfc: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x293dfcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x293e00: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x293e00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x293e04: 0xc4421d14  lwc1        $f2, 0x1D14($v0)
    ctx->pc = 0x293e04u;
    { uint32_t bits = FAST_READ32(0x5C1D14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x293e08: 0xe5001ce0  swc1        $f0, 0x1CE0($t0)
    ctx->pc = 0x293e08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1CE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CE0u, _value); } while (0); }
    // 0x293e0c: 0xc4601d1c  lwc1        $f0, 0x1D1C($v1)
    ctx->pc = 0x293e0cu;
    { uint32_t bits = FAST_READ32(0x5C1D1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x293e10: 0x3c08005c  lui         $t0, 0x5C
    ctx->pc = 0x293e10u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
    // 0x293e14: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x293e14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x293e18: 0xc4411d18  lwc1        $f1, 0x1D18($v0)
    ctx->pc = 0x293e18u;
    { uint32_t bits = FAST_READ32(0x5C1D18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x293e1c: 0xe4e21ce4  swc1        $f2, 0x1CE4($a3)
    ctx->pc = 0x293e1cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1CE4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CE4u, _value); } while (0); }
    // 0x293e20: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x293e20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x293e24: 0xe4a01cec  swc1        $f0, 0x1CEC($a1)
    ctx->pc = 0x293e24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1CECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CECu, _value); } while (0); }
    // 0x293e28: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x293e28u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
    // 0x293e2c: 0xc4631c24  lwc1        $f3, 0x1C24($v1)
    ctx->pc = 0x293e2cu;
    { uint32_t bits = FAST_READ32(0x5C1C24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x293e30: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x293e30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x293e34: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x293e34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x293e38: 0xc4421c20  lwc1        $f2, 0x1C20($v0)
    ctx->pc = 0x293e38u;
    { uint32_t bits = FAST_READ32(0x5C1C20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x293e3c: 0xe4c11ce8  swc1        $f1, 0x1CE8($a2)
    ctx->pc = 0x293e3cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1CE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CE8u, _value); } while (0); }
    // 0x293e40: 0xe4e31c64  swc1        $f3, 0x1C64($a3)
    ctx->pc = 0x293e40u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C64u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C64u, _value); } while (0); }
    // 0x293e44: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x293e44u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x293e48: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x293e48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x293e4c: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x293e4cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
    // 0x293e50: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x293e50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x293e54: 0xc4411c28  lwc1        $f1, 0x1C28($v0)
    ctx->pc = 0x293e54u;
    { uint32_t bits = FAST_READ32(0x5C1C28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x293e58: 0xe5021c60  swc1        $f2, 0x1C60($t0)
    ctx->pc = 0x293e58u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C60u, _value); } while (0); }
    // 0x293e5c: 0x3c08005c  lui         $t0, 0x5C
    ctx->pc = 0x293e5cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
    // 0x293e60: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x293e60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x293e64: 0xc4401c2c  lwc1        $f0, 0x1C2C($v0)
    ctx->pc = 0x293e64u;
    { uint32_t bits = FAST_READ32(0x5C1C2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x293e68: 0xe4c11c68  swc1        $f1, 0x1C68($a2)
    ctx->pc = 0x293e68u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C68u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C68u, _value); } while (0); }
    // 0x293e6c: 0xc4611c34  lwc1        $f1, 0x1C34($v1)
    ctx->pc = 0x293e6cu;
    { uint32_t bits = FAST_READ32(0x5C1C34u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x293e70: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x293e70u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x293e74: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x293e74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x293e78: 0xc4421c30  lwc1        $f2, 0x1C30($v0)
    ctx->pc = 0x293e78u;
    { uint32_t bits = FAST_READ32(0x5C1C30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x293e7c: 0xe4a01c6c  swc1        $f0, 0x1C6C($a1)
    ctx->pc = 0x293e7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C6Cu, _value); } while (0); }
    // 0x293e80: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x293e80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x293e84: 0xe4e11c74  swc1        $f1, 0x1C74($a3)
    ctx->pc = 0x293e84u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C74u, _value); } while (0); }
    // 0x293e88: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x293e88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x293e8c: 0xc4631c3c  lwc1        $f3, 0x1C3C($v1)
    ctx->pc = 0x293e8cu;
    { uint32_t bits = FAST_READ32(0x5C1C3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x293e90: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x293e90u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
    // 0x293e94: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x293e94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x293e98: 0xc4401c38  lwc1        $f0, 0x1C38($v0)
    ctx->pc = 0x293e98u;
    { uint32_t bits = FAST_READ32(0x5C1C38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x293e9c: 0xe5021c70  swc1        $f2, 0x1C70($t0)
    ctx->pc = 0x293e9cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C70u, _value); } while (0); }
    // 0x293ea0: 0xe4a31c7c  swc1        $f3, 0x1C7C($a1)
    ctx->pc = 0x293ea0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C7Cu, _value); } while (0); }
    // 0x293ea4: 0x3c08005c  lui         $t0, 0x5C
    ctx->pc = 0x293ea4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
    // 0x293ea8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x293ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x293eac: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x293eacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x293eb0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x293eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x293eb4: 0xc4421c40  lwc1        $f2, 0x1C40($v0)
    ctx->pc = 0x293eb4u;
    { uint32_t bits = FAST_READ32(0x5C1C40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x293eb8: 0xe4c01c78  swc1        $f0, 0x1C78($a2)
    ctx->pc = 0x293eb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C78u, _value); } while (0); }
    // 0x293ebc: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x293ebcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x293ec0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x293ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x293ec4: 0xc4411c44  lwc1        $f1, 0x1C44($v0)
    ctx->pc = 0x293ec4u;
    { uint32_t bits = FAST_READ32(0x5C1C44u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x293ec8: 0xe5021c80  swc1        $f2, 0x1C80($t0)
    ctx->pc = 0x293ec8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C80u, _value); } while (0); }
    // 0x293ecc: 0xc4621c4c  lwc1        $f2, 0x1C4C($v1)
    ctx->pc = 0x293eccu;
    { uint32_t bits = FAST_READ32(0x5C1C4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x293ed0: 0x3c08005c  lui         $t0, 0x5C
    ctx->pc = 0x293ed0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
    // 0x293ed4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x293ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x293ed8: 0xc4401c48  lwc1        $f0, 0x1C48($v0)
    ctx->pc = 0x293ed8u;
    { uint32_t bits = FAST_READ32(0x5C1C48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x293edc: 0xe4e11c84  swc1        $f1, 0x1C84($a3)
    ctx->pc = 0x293edcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C84u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C84u, _value); } while (0); }
    // 0x293ee0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x293ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x293ee4: 0xc4631c54  lwc1        $f3, 0x1C54($v1)
    ctx->pc = 0x293ee4u;
    { uint32_t bits = FAST_READ32(0x5C1C54u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x293ee8: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x293ee8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
    // 0x293eec: 0xe4a21c8c  swc1        $f2, 0x1C8C($a1)
    ctx->pc = 0x293eecu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C8Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C8Cu, _value); } while (0); }
    // 0x293ef0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x293ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x293ef4: 0xc4411c50  lwc1        $f1, 0x1C50($v0)
    ctx->pc = 0x293ef4u;
    { uint32_t bits = FAST_READ32(0x5C1C50u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x293ef8: 0xe4c01c88  swc1        $f0, 0x1C88($a2)
    ctx->pc = 0x293ef8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C88u, _value); } while (0); }
    // 0x293efc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x293efcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x293f00: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x293f00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x293f04: 0xc4621c5c  lwc1        $f2, 0x1C5C($v1)
    ctx->pc = 0x293f04u;
    { uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x293f08: 0xe4e31c94  swc1        $f3, 0x1C94($a3)
    ctx->pc = 0x293f08u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C94u, _value); } while (0); }
    // 0x293f0c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x293f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x293f10: 0xc4401c58  lwc1        $f0, 0x1C58($v0)
    ctx->pc = 0x293f10u;
    { uint32_t bits = FAST_READ32(0x5C1C58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x293f14: 0xe5011c90  swc1        $f1, 0x1C90($t0)
    ctx->pc = 0x293f14u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C90u, _value); } while (0); }
    // 0x293f18: 0xc6010030  lwc1        $f1, 0x30($s0)
    ctx->pc = 0x293f18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x293f1c: 0xe4c01c98  swc1        $f0, 0x1C98($a2)
    ctx->pc = 0x293f1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C98u, _value); } while (0); }
    // 0x293f20: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x293f20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x293f24: 0xc6000034  lwc1        $f0, 0x34($s0)
    ctx->pc = 0x293f24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x293f28: 0xe4421c9c  swc1        $f2, 0x1C9C($v0)
    ctx->pc = 0x293f28u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C9Cu, _value); } while (0); }
    // 0x293f2c: 0xe7a10040  swc1        $f1, 0x40($sp)
    ctx->pc = 0x293f2cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x293f30: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x293f30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x293f34: 0xc64c0000  lwc1        $f12, 0x0($s2)
    ctx->pc = 0x293f34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x293f38: 0xc0a5174  jal         func_2945D0
    ctx->pc = 0x293F38u;
    SET_GPR_U32(ctx, 31, 0x293F40u);
    ctx->pc = 0x293F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293F38u;
    // 0x293f3c: 0x260500b0  addiu       $a1, $s0, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2945D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2945D0u, 0x293F38u, 0x293F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293F40u;
label_293f40:
    // 0x293f40: 0xc64c0004  lwc1        $f12, 0x4($s2)
    ctx->pc = 0x293f40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x293f44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x293f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293f48: 0xc0a5174  jal         func_2945D0
    ctx->pc = 0x293F48u;
    SET_GPR_U32(ctx, 31, 0x293F50u);
    ctx->pc = 0x293F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293F48u;
    // 0x293f4c: 0x260500dc  addiu       $a1, $s0, 0xDC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 220));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2945D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2945D0u, 0x293F48u, 0x293F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293F50u;
label_293f50:
    // 0x293f50: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x293f50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x293f54: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x293f54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x293f58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x293f58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x293f5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x293f5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x293f60: 0x3e00008  jr          $ra
    ctx->pc = 0x293F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x293F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293F60u;
        // 0x293f64: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293F68u;
    // 0x293f68: 0x0  nop
    ctx->pc = 0x293f68u;
    // NOP
    // 0x293f6c: 0x0  nop
    ctx->pc = 0x293f6cu;
    // NOP
    ctx->pc = 0x293f70u;
}
