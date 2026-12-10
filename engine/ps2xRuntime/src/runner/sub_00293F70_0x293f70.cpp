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

// Function: sub_00293F70
// Address: 0x293f70 - 0x294430
void sub_00293F70_0x293f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00293F70_0x293f70");
#endif

    switch (ctx->pc) {
        case 0x294084u: goto label_294084;
        case 0x294364u: goto label_294364;
        case 0x294378u: goto label_294378;
        case 0x29439cu: goto label_29439c;
        case 0x2943b4u: goto label_2943b4;
        case 0x2943ecu: goto label_2943ec;
        case 0x2943fcu: goto label_2943fc;
        default: break;
    }

    ctx->pc = 0x293f70u;

    // 0x293f70: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x293f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x293f74: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x293f74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x293f78: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x293f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x293f7c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x293f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x293f80: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x293f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x293f84: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x293f84u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293f88: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x293f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x293f8c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x293f8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293f90: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x293f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x293f94: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x293f94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293f98: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x293f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x293f9c: 0x3c12005c  lui         $s2, 0x5C
    ctx->pc = 0x293f9cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)92 << 16));
    // 0x293fa0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x293fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x293fa4: 0x3c11005c  lui         $s1, 0x5C
    ctx->pc = 0x293fa4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)92 << 16));
    // 0x293fa8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x293fa8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x293fac: 0x26521970  addiu       $s2, $s2, 0x1970
    ctx->pc = 0x293facu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 6512));
    // 0x293fb0: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x293fb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x293fb4: 0x26311b30  addiu       $s1, $s1, 0x1B30
    ctx->pc = 0x293fb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 6960));
    // 0x293fb8: 0xc6410050  lwc1        $f1, 0x50($s2)
    ctx->pc = 0x293fb8u;
    { uint32_t bits = FAST_READ32(0x5C19C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x293fbc: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x293fbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x293fc0: 0x0  nop
    ctx->pc = 0x293fc0u;
    // NOP
    // 0x293fc4: 0x4600a106  mov.s       $f4, $f20
    ctx->pc = 0x293fc4u;
    ctx->f[4] = FPU_MOV_S(ctx->f[20]);
    // 0x293fc8: 0x460008c3  div.s       $f3, $f1, $f0
    ctx->pc = 0x293fc8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x293fcc: 0x0  nop
    ctx->pc = 0x293fccu;
    // NOP
    // 0x293fd0: 0x0  nop
    ctx->pc = 0x293fd0u;
    // NOP
    // 0x293fd4: 0x46141836  c.le.s      $f3, $f20
    ctx->pc = 0x293fd4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x293fd8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x293FD8u;
    {
        const bool branch_taken_0x293fd8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x293fd8) {
            ctx->pc = 0x293FDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x293FD8u;
            // 0x293fdc: 0x4600a0c6  mov.s       $f3, $f20 (Delay Slot)
            ctx->f[3] = FPU_MOV_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x293FE0u;
            goto label_293fe0;
        }
    }
    ctx->pc = 0x293FE0u;
label_293fe0:
    // 0x293fe0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x293fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x293fe4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x293fe4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x293fe8: 0x0  nop
    ctx->pc = 0x293fe8u;
    // NOP
    // 0x293fec: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x293fecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x293ff0: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x293FF0u;
    {
        const bool branch_taken_0x293ff0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x293ff0) {
            ctx->pc = 0x294014u;
            goto label_294014;
        }
    }
    ctx->pc = 0x293FF8u;
    // 0x293ff8: 0xda440030  lqc2        $vf4, 0x30($s2)
    ctx->pc = 0x293ff8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x293ffc: 0x44021800  mfc1        $v0, $f3
    ctx->pc = 0x293ffcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x294000: 0x0  nop
    ctx->pc = 0x294000u;
    // NOP
    // 0x294004: 0x48a22800  qmtc2.ni    $v0, $vf5
    ctx->pc = 0x294004u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x294008: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x294008u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x29400c: 0xfa460030  sqc2        $vf6, 0x30($s2)
    ctx->pc = 0x29400cu;
    WRITE128(ADD32(GPR_U32(ctx, 18), 48), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x294010: 0x46031902  mul.s       $f4, $f3, $f3
    ctx->pc = 0x294010u;
    ctx->f[4] = FPU_MUL_S(ctx->f[3], ctx->f[3]);
label_294014:
    // 0x294014: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x294014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x294018: 0x3c033e4c  lui         $v1, 0x3E4C
    ctx->pc = 0x294018u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
    // 0x29401c: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x29401cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x294020: 0x3c02420c  lui         $v0, 0x420C
    ctx->pc = 0x294020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16908 << 16));
    // 0x294024: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x294024u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x294028: 0x27b000a4  addiu       $s0, $sp, 0xA4
    ctx->pc = 0x294028u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x29402c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29402cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x294030: 0x0  nop
    ctx->pc = 0x294030u;
    // NOP
    // 0x294034: 0xe6410050  swc1        $f1, 0x50($s2)
    ctx->pc = 0x294034u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 80), bits); }
    // 0x294038: 0xe6430054  swc1        $f3, 0x54($s2)
    ctx->pc = 0x294038u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 84), bits); }
    // 0x29403c: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x29403cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x294040: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x294040u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x294044: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x294044u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x294048: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x294048u;
    {
        const bool branch_taken_0x294048 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x29404Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294048u;
        // 0x29404c: 0xe6010000  swc1        $f1, 0x0($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x294048) {
            ctx->pc = 0x294054u;
            goto label_294054;
        }
    }
    ctx->pc = 0x294050u;
    // 0x294050: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x294050u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_294054:
    // 0x294054: 0x3c023f19  lui         $v0, 0x3F19
    ctx->pc = 0x294054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
    // 0x294058: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x294058u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x29405c: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x29405cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x294060: 0x24841d04  addiu       $a0, $a0, 0x1D04
    ctx->pc = 0x294060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7428));
    // 0x294064: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x294064u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x294068: 0x26450144  addiu       $a1, $s2, 0x144
    ctx->pc = 0x294068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 324));
    // 0x29406c: 0xc60d0000  lwc1        $f13, 0x0($s0)
    ctx->pc = 0x29406cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x294070: 0x46040303  div.s       $f12, $f0, $f4
    ctx->pc = 0x294070u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
    // 0x294074: 0x0  nop
    ctx->pc = 0x294074u;
    // NOP
    // 0x294078: 0x0  nop
    ctx->pc = 0x294078u;
    // NOP
    // 0x29407c: 0xc0a521c  jal         func_294870
    ctx->pc = 0x29407Cu;
    SET_GPR_U32(ctx, 31, 0x294084u);
    ctx->pc = 0x294870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x294870u, 0x29407Cu, 0x294084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294084u;
label_294084:
    // 0x294084: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x294084u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x294088: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x294088u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29408c: 0xac651d0c  sw          $a1, 0x1D0C($v1)
    ctx->pc = 0x29408cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5C1D0Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D0Cu, _value); } while (0);
    // 0x294090: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x294090u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x294094: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x294094u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x294098: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x294098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x29409c: 0x24631c50  addiu       $v1, $v1, 0x1C50
    ctx->pc = 0x29409cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7248));
    // 0x2940a0: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x2940a0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1C50u));
    // 0x2940a4: 0x48a52800  qmtc2.ni    $a1, $vf5
    ctx->pc = 0x2940a4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x2940a8: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x2940a8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2940ac: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x2940acu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x2940b0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2940b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2940b4: 0x24631d00  addiu       $v1, $v1, 0x1D00
    ctx->pc = 0x2940b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7424));
    // 0x2940b8: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x2940b8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1D00u));
    // 0x2940bc: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x2940bcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2940c0: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x2940c0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2940c4: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x2940c4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x2940c8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2940c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2940cc: 0x24631c30  addiu       $v1, $v1, 0x1C30
    ctx->pc = 0x2940ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7216));
    // 0x2940d0: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x2940d0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2940d4: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x2940d4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C30u));
    // 0x2940d8: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x2940d8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2940dc: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x2940dcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2940e0: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x2940e0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2940e4: 0x48252800  qmfc2.ni    $a1, $vf5
    ctx->pc = 0x2940e4u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x2940e8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2940e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2940ec: 0x24631c40  addiu       $v1, $v1, 0x1C40
    ctx->pc = 0x2940ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7232));
    // 0x2940f0: 0xae450010  sw          $a1, 0x10($s2)
    ctx->pc = 0x2940f0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 5));
    // 0x2940f4: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x2940f4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2940f8: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x2940f8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C40u));
    // 0x2940fc: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x2940fcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x294100: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x294100u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x294104: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x294104u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x294108: 0x48252800  qmfc2.ni    $a1, $vf5
    ctx->pc = 0x294108u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x29410c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29410cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x294110: 0x24631c20  addiu       $v1, $v1, 0x1C20
    ctx->pc = 0x294110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7200));
    // 0x294114: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x294114u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x294118: 0x0  nop
    ctx->pc = 0x294118u;
    // NOP
    // 0x29411c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x29411cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x294120: 0xe6400014  swc1        $f0, 0x14($s2)
    ctx->pc = 0x294120u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    // 0x294124: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x294124u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x294128: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x294128u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C20u));
    // 0x29412c: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x29412cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x294130: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x294130u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x294134: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x294134u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x294138: 0x48232800  qmfc2.ni    $v1, $vf5
    ctx->pc = 0x294138u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x29413c: 0xc7a0009c  lwc1        $f0, 0x9C($sp)
    ctx->pc = 0x29413cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x294140: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x294140u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x294144: 0xae430018  sw          $v1, 0x18($s2)
    ctx->pc = 0x294144u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 3));
    // 0x294148: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x294148u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x29414c: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x29414cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x294150: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x294150u;
    {
        const bool branch_taken_0x294150 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x294154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294150u;
        // 0x294154: 0xe640001c  swc1        $f0, 0x1C($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x294150) {
            ctx->pc = 0x29415Cu;
            goto label_29415c;
        }
    }
    ctx->pc = 0x294158u;
    // 0x294158: 0xe6540018  swc1        $f20, 0x18($s2)
    ctx->pc = 0x294158u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
label_29415c:
    // 0x29415c: 0xda440010  lqc2        $vf4, 0x10($s2)
    ctx->pc = 0x29415cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x294160: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x294160u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x294164: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x294164u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x294168: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x294168u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x29416c: 0x4a0503bd  .word       0x4A0503BD                   # vsqrt       $Q, $vf5x # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x29416cu;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = sqrtf(std::max(0.0f, ft)); }
    // 0x294170: 0x4a0003bf  vwaitq
    ctx->pc = 0x294170u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x294174: 0x4b000160  vaddq.x     $vf5, $vf0, $Q
    ctx->pc = 0x294174u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x294178: 0x48242800  qmfc2.ni    $a0, $vf5
    ctx->pc = 0x294178u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x29417c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29417cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x294180: 0xc4641c5c  lwc1        $f4, 0x1C5C($v1)
    ctx->pc = 0x294180u;
    { uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x294184: 0x3c063f80  lui         $a2, 0x3F80
    ctx->pc = 0x294184u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16256 << 16));
    // 0x294188: 0xc6450018  lwc1        $f5, 0x18($s2)
    ctx->pc = 0x294188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x29418c: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x29418cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x294190: 0xc6420010  lwc1        $f2, 0x10($s2)
    ctx->pc = 0x294190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x294194: 0xae44001c  sw          $a0, 0x1C($s2)
    ctx->pc = 0x294194u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 4));
    // 0x294198: 0xc6400014  lwc1        $f0, 0x14($s2)
    ctx->pc = 0x294198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29419c: 0xc6630000  lwc1        $f3, 0x0($s3)
    ctx->pc = 0x29419cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2941a0: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2941a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2941a4: 0x24841c50  addiu       $a0, $a0, 0x1C50
    ctx->pc = 0x2941a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7248));
    // 0x2941a8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2941a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2941ac: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x2941acu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2941b0: 0x460328c2  mul.s       $f3, $f5, $f3
    ctx->pc = 0x2941b0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[5], ctx->f[3]);
    // 0x2941b4: 0x460320c3  div.s       $f3, $f4, $f3
    ctx->pc = 0x2941b4u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[4], ctx->f[3]); }
    // 0x2941b8: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x2941b8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x2941bc: 0xe6420010  swc1        $f2, 0x10($s2)
    ctx->pc = 0x2941bcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x2941c0: 0xc6620004  lwc1        $f2, 0x4($s3)
    ctx->pc = 0x2941c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2941c4: 0x46022882  mul.s       $f2, $f5, $f2
    ctx->pc = 0x2941c4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[5], ctx->f[2]);
    // 0x2941c8: 0xac661cac  sw          $a2, 0x1CAC($v1)
    ctx->pc = 0x2941c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x5C1CACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1CACu, _value); } while (0);
    // 0x2941cc: 0x46022083  div.s       $f2, $f4, $f2
    ctx->pc = 0x2941ccu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[4], ctx->f[2]); }
    // 0x2941d0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x2941d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x2941d4: 0xe6400014  swc1        $f0, 0x14($s2)
    ctx->pc = 0x2941d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    // 0x2941d8: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x2941d8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1C50u));
    // 0x2941dc: 0x48a62800  qmtc2.ni    $a2, $vf5
    ctx->pc = 0x2941dcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 6));
    // 0x2941e0: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x2941e0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2941e4: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x2941e4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x2941e8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2941e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2941ec: 0x24631ca0  addiu       $v1, $v1, 0x1CA0
    ctx->pc = 0x2941ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7328));
    // 0x2941f0: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x2941f0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1CA0u));
    // 0x2941f4: 0xd8a50000  lqc2        $vf5, 0x0($a1)
    ctx->pc = 0x2941f4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2941f8: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x2941f8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2941fc: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x2941fcu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x294200: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x294200u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x294204: 0x24631c30  addiu       $v1, $v1, 0x1C30
    ctx->pc = 0x294204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7216));
    // 0x294208: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x294208u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x29420c: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x29420cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C30u));
    // 0x294210: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x294210u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x294214: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x294214u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x294218: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x294218u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x29421c: 0x48242800  qmfc2.ni    $a0, $vf5
    ctx->pc = 0x29421cu;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x294220: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x294220u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x294224: 0x24631c40  addiu       $v1, $v1, 0x1C40
    ctx->pc = 0x294224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7232));
    // 0x294228: 0xafa400a0  sw          $a0, 0xA0($sp)
    ctx->pc = 0x294228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 4));
    // 0x29422c: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x29422cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x294230: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x294230u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C40u));
    // 0x294234: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x294234u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x294238: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x294238u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x29423c: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x29423cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x294240: 0x48242800  qmfc2.ni    $a0, $vf5
    ctx->pc = 0x294240u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x294244: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x294244u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x294248: 0x24631c20  addiu       $v1, $v1, 0x1C20
    ctx->pc = 0x294248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7200));
    // 0x29424c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x29424cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x294250: 0x0  nop
    ctx->pc = 0x294250u;
    // NOP
    // 0x294254: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x294254u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x294258: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x294258u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x29425c: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x29425cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x294260: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x294260u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C20u));
    // 0x294264: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x294264u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x294268: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x294268u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x29426c: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x29426cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x294270: 0x48242800  qmfc2.ni    $a0, $vf5
    ctx->pc = 0x294270u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x294274: 0xc7a0008c  lwc1        $f0, 0x8C($sp)
    ctx->pc = 0x294274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x294278: 0x27a300a8  addiu       $v1, $sp, 0xA8
    ctx->pc = 0x294278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x29427c: 0x27a600ac  addiu       $a2, $sp, 0xAC
    ctx->pc = 0x29427cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x294280: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x294280u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x294284: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x294284u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x294288: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x294288u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x29428c: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x29428cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x294290: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x294290u;
    {
        const bool branch_taken_0x294290 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x294294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294290u;
        // 0x294294: 0xe4c00000  swc1        $f0, 0x0($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x294290) {
            ctx->pc = 0x29429Cu;
            goto label_29429c;
        }
    }
    ctx->pc = 0x294298u;
    // 0x294298: 0xe4740000  swc1        $f20, 0x0($v1)
    ctx->pc = 0x294298u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_29429c:
    // 0x29429c: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x29429cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2942a0: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x2942a0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2942a4: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x2942a4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2942a8: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x2942a8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2942ac: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x2942acu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2942b0: 0x4a0503bd  .word       0x4A0503BD                   # vsqrt       $Q, $vf5x # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x2942b0u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = sqrtf(std::max(0.0f, ft)); }
    // 0x2942b4: 0x4a0003bf  vwaitq
    ctx->pc = 0x2942b4u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x2942b8: 0x4b000160  vaddq.x     $vf5, $vf0, $Q
    ctx->pc = 0x2942b8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2942bc: 0x48272800  qmfc2.ni    $a3, $vf5
    ctx->pc = 0x2942bcu;
    SET_GPR_VEC(ctx, 7, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x2942c0: 0xc4650000  lwc1        $f5, 0x0($v1)
    ctx->pc = 0x2942c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2942c4: 0xc6640000  lwc1        $f4, 0x0($s3)
    ctx->pc = 0x2942c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2942c8: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2942c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2942cc: 0xc6620004  lwc1        $f2, 0x4($s3)
    ctx->pc = 0x2942ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2942d0: 0xc4861c5c  lwc1        $f6, 0x1C5C($a0)
    ctx->pc = 0x2942d0u;
    { uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x2942d4: 0xc6400010  lwc1        $f0, 0x10($s2)
    ctx->pc = 0x2942d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2942d8: 0xacc70000  sw          $a3, 0x0($a2)
    ctx->pc = 0x2942d8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 7));
    // 0x2942dc: 0xc7a300a0  lwc1        $f3, 0xA0($sp)
    ctx->pc = 0x2942dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2942e0: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x2942e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2942e4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2942e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2942e8: 0x46042902  mul.s       $f4, $f5, $f4
    ctx->pc = 0x2942e8u;
    ctx->f[4] = FPU_MUL_S(ctx->f[5], ctx->f[4]);
    // 0x2942ec: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x2942ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x2942f0: 0x46043003  div.s       $f0, $f6, $f4
    ctx->pc = 0x2942f0u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[6], ctx->f[4]); }
    // 0x2942f4: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x2942f4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x2942f8: 0x46022882  mul.s       $f2, $f5, $f2
    ctx->pc = 0x2942f8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[5], ctx->f[2]);
    // 0x2942fc: 0x46023003  div.s       $f0, $f6, $f2
    ctx->pc = 0x2942fcu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[6], ctx->f[2]); }
    // 0x294300: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x294300u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x294304: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x294304u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x294308: 0xc6400014  lwc1        $f0, 0x14($s2)
    ctx->pc = 0x294308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29430c: 0xe6a00004  swc1        $f0, 0x4($s5)
    ctx->pc = 0x29430cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 4), bits); }
    // 0x294310: 0xc4601c5c  lwc1        $f0, 0x1C5C($v1)
    ctx->pc = 0x294310u;
    { uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x294314: 0xc641001c  lwc1        $f1, 0x1C($s2)
    ctx->pc = 0x294314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x294318: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x294318u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x29431c: 0xe6a00008  swc1        $f0, 0x8($s5)
    ctx->pc = 0x29431cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8), bits); }
    // 0x294320: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x294320u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x294324: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x294324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x294328: 0x14600034  bnez        $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x294328u;
    {
        const bool branch_taken_0x294328 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x29432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294328u;
        // 0x29432c: 0xe7a300a0  swc1        $f3, 0xA0($sp) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x294328) {
            ctx->pc = 0x2943FCu;
            goto label_2943fc;
        }
    }
    ctx->pc = 0x294330u;
    // 0x294330: 0xda440010  lqc2        $vf4, 0x10($s2)
    ctx->pc = 0x294330u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x294334: 0xd8a50000  lqc2        $vf5, 0x0($a1)
    ctx->pc = 0x294334u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x294338: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x294338u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x29433c: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x29433cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x294340: 0xc6410020  lwc1        $f1, 0x20($s2)
    ctx->pc = 0x294340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x294344: 0xc6620020  lwc1        $f2, 0x20($s3)
    ctx->pc = 0x294344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x294348: 0xc7a000a0  lwc1        $f0, 0xA0($sp)
    ctx->pc = 0x294348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29434c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x29434cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x294350: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x294350u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x294354: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x294354u;
    {
        const bool branch_taken_0x294354 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x294354) {
            ctx->pc = 0x294358u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x294354u;
            // 0x294358: 0x46001087  neg.s       $f2, $f2 (Delay Slot)
            ctx->f[2] = FPU_NEG_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x294364u;
            goto label_294364;
        }
    }
    ctx->pc = 0x29435Cu;
    // 0x29435c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29435Cu;
    {
        const bool branch_taken_0x29435c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29435Cu;
        // 0x294360: 0xc6010000  lwc1        $f1, 0x0($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29435c) {
            ctx->pc = 0x29437Cu;
            goto label_29437c;
        }
    }
    ctx->pc = 0x294364u;
label_294364:
    // 0x294364: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x294364u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x294368: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x294368u;
    {
        const bool branch_taken_0x294368 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x294368) {
            ctx->pc = 0x29436Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x294368u;
            // 0x29436c: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
            ctx->f[2] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x294378u;
            goto label_294378;
        }
    }
    ctx->pc = 0x294370u;
    // 0x294370: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x294370u;
    {
        const bool branch_taken_0x294370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x294370) {
            ctx->pc = 0x294378u;
            goto label_294378;
        }
    }
    ctx->pc = 0x294378u;
label_294378:
    // 0x294378: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x294378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_29437c:
    // 0x29437c: 0xc6400024  lwc1        $f0, 0x24($s2)
    ctx->pc = 0x29437cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x294380: 0xc6640024  lwc1        $f4, 0x24($s3)
    ctx->pc = 0x294380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x294384: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x294384u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x294388: 0x46040036  c.le.s      $f0, $f4
    ctx->pc = 0x294388u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29438c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29438Cu;
    {
        const bool branch_taken_0x29438c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x294390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29438Cu;
        // 0x294390: 0xe7a200a0  swc1        $f2, 0xA0($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29438c) {
            ctx->pc = 0x29439Cu;
            goto label_29439c;
        }
    }
    ctx->pc = 0x294394u;
    // 0x294394: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x294394u;
    {
        const bool branch_taken_0x294394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294394u;
        // 0x294398: 0xc4c00000  lwc1        $f0, 0x0($a2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x294394) {
            ctx->pc = 0x2943B8u;
            goto label_2943b8;
        }
    }
    ctx->pc = 0x29439Cu;
label_29439c:
    // 0x29439c: 0x46002107  neg.s       $f4, $f4
    ctx->pc = 0x29439cu;
    ctx->f[4] = FPU_NEG_S(ctx->f[4]);
    // 0x2943a0: 0x46040034  c.lt.s      $f0, $f4
    ctx->pc = 0x2943a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2943a4: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x2943A4u;
    {
        const bool branch_taken_0x2943a4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2943a4) {
            ctx->pc = 0x2943A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2943A4u;
            // 0x2943a8: 0x46000106  mov.s       $f4, $f0 (Delay Slot)
            ctx->f[4] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2943B4u;
            goto label_2943b4;
        }
    }
    ctx->pc = 0x2943ACu;
    // 0x2943ac: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2943ACu;
    {
        const bool branch_taken_0x2943ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2943ac) {
            ctx->pc = 0x2943B4u;
            goto label_2943b4;
        }
    }
    ctx->pc = 0x2943B4u;
label_2943b4:
    // 0x2943b4: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x2943b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2943b8:
    // 0x2943b8: 0x26440020  addiu       $a0, $s2, 0x20
    ctx->pc = 0x2943b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x2943bc: 0xc7a200a0  lwc1        $f2, 0xA0($sp)
    ctx->pc = 0x2943bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2943c0: 0x26450058  addiu       $a1, $s2, 0x58
    ctx->pc = 0x2943c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 88));
    // 0x2943c4: 0xc6430020  lwc1        $f3, 0x20($s2)
    ctx->pc = 0x2943c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2943c8: 0xc6410024  lwc1        $f1, 0x24($s2)
    ctx->pc = 0x2943c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2943cc: 0xe6400028  swc1        $f0, 0x28($s2)
    ctx->pc = 0x2943ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 40), bits); }
    // 0x2943d0: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x2943d0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x2943d4: 0x46040800  add.s       $f0, $f1, $f4
    ctx->pc = 0x2943d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x2943d8: 0xe6420020  swc1        $f2, 0x20($s2)
    ctx->pc = 0x2943d8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 32), bits); }
    // 0x2943dc: 0xe6400024  swc1        $f0, 0x24($s2)
    ctx->pc = 0x2943dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 36), bits); }
    // 0x2943e0: 0xc68c0000  lwc1        $f12, 0x0($s4)
    ctx->pc = 0x2943e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2943e4: 0xc0a5174  jal         func_2945D0
    ctx->pc = 0x2943E4u;
    SET_GPR_U32(ctx, 31, 0x2943ECu);
    ctx->pc = 0x2943E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2943E4u;
    // 0x2943e8: 0xe6040000  swc1        $f4, 0x0($s0) (Delay Slot)
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2945D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2945D0u, 0x2943E4u, 0x2943ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2943ECu;
label_2943ec:
    // 0x2943ec: 0xc68c0004  lwc1        $f12, 0x4($s4)
    ctx->pc = 0x2943ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2943f0: 0x26440024  addiu       $a0, $s2, 0x24
    ctx->pc = 0x2943f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
    // 0x2943f4: 0xc0a5174  jal         func_2945D0
    ctx->pc = 0x2943F4u;
    SET_GPR_U32(ctx, 31, 0x2943FCu);
    ctx->pc = 0x2943F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2943F4u;
    // 0x2943f8: 0x26450084  addiu       $a1, $s2, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2945D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2945D0u, 0x2943F4u, 0x2943FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2943FCu;
label_2943fc:
    // 0x2943fc: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2943fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x294400: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x294400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x294404: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x294404u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x294408: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x294408u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29440c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x29440cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x294410: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x294410u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x294414: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x294414u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x294418: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x294418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29441c: 0x3e00008  jr          $ra
    ctx->pc = 0x29441Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x294420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29441Cu;
        // 0x294420: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29441Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x294424u;
    // 0x294424: 0x0  nop
    ctx->pc = 0x294424u;
    // NOP
    // 0x294428: 0x0  nop
    ctx->pc = 0x294428u;
    // NOP
    // 0x29442c: 0x0  nop
    ctx->pc = 0x29442cu;
    // NOP
    ctx->pc = 0x294430u;
}
