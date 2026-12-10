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

// Function: sub_0028F9E0
// Address: 0x28f9e0 - 0x2905d0
void sub_0028F9E0_0x28f9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028F9E0_0x28f9e0");
#endif

    switch (ctx->pc) {
        case 0x28fa7cu: goto label_28fa7c;
        case 0x28fb90u: goto label_28fb90;
        case 0x28fc08u: goto label_28fc08;
        case 0x28fc44u: goto label_28fc44;
        case 0x28fc70u: goto label_28fc70;
        case 0x28fc9cu: goto label_28fc9c;
        case 0x28fca4u: goto label_28fca4;
        case 0x28fcacu: goto label_28fcac;
        case 0x28fcb4u: goto label_28fcb4;
        case 0x28fce8u: goto label_28fce8;
        case 0x28fd40u: goto label_28fd40;
        case 0x28fd7cu: goto label_28fd7c;
        case 0x28fdccu: goto label_28fdcc;
        case 0x28feb8u: goto label_28feb8;
        case 0x28ff14u: goto label_28ff14;
        case 0x28ff50u: goto label_28ff50;
        case 0x28ff9cu: goto label_28ff9c;
        case 0x28ffdcu: goto label_28ffdc;
        case 0x290030u: goto label_290030;
        case 0x2900b8u: goto label_2900b8;
        case 0x290204u: goto label_290204;
        case 0x290248u: goto label_290248;
        case 0x290250u: goto label_290250;
        case 0x290308u: goto label_290308;
        case 0x2903f4u: goto label_2903f4;
        case 0x290418u: goto label_290418;
        case 0x290424u: goto label_290424;
        case 0x290450u: goto label_290450;
        case 0x290488u: goto label_290488;
        case 0x2904fcu: goto label_2904fc;
        case 0x290504u: goto label_290504;
        case 0x29050cu: goto label_29050c;
        case 0x290514u: goto label_290514;
        case 0x290538u: goto label_290538;
        case 0x2905a4u: goto label_2905a4;
        case 0x2905acu: goto label_2905ac;
        case 0x2905b4u: goto label_2905b4;
        default: break;
    }

    ctx->pc = 0x28f9e0u;

    // 0x28f9e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x28f9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28f9e4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x28f9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x28f9e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28f9e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28f9ec: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x28f9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x28f9f0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x28f9f0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x28f9f4: 0x24631ca0  addiu       $v1, $v1, 0x1CA0
    ctx->pc = 0x28f9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7328));
    // 0x28f9f8: 0x24421c50  addiu       $v0, $v0, 0x1C50
    ctx->pc = 0x28f9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7248));
    // 0x28f9fc: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x28f9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x28fa00: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x28fa00u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1CA0u));
    // 0x28fa04: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x28fa04u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C50u));
    // 0x28fa08: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x28fa08u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x28fa0c: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x28fa0cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x28fa10: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x28fa10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x28fa14: 0x24421c20  addiu       $v0, $v0, 0x1C20
    ctx->pc = 0x28fa14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7200));
    // 0x28fa18: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x28fa18u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x28fa1c: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x28fa1cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C20u));
    // 0x28fa20: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x28fa20u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x28fa24: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x28fa24u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x28fa28: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x28fa28u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x28fa2c: 0x48242800  qmfc2.ni    $a0, $vf5
    ctx->pc = 0x28fa2cu;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x28fa30: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x28fa30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x28fa34: 0x27a2002c  addiu       $v0, $sp, 0x2C
    ctx->pc = 0x28fa34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x28fa38: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x28fa38u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28fa3c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x28fa3cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28fa40: 0x0  nop
    ctx->pc = 0x28fa40u;
    // NOP
    // 0x28fa44: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x28fa44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28fa48: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x28FA48u;
    {
        const bool branch_taken_0x28fa48 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x28FA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FA48u;
        // 0x28fa4c: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fa48) {
            ctx->pc = 0x28FA54u;
            goto label_28fa54;
        }
    }
    ctx->pc = 0x28FA50u;
    // 0x28fa50: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x28fa50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_28fa54:
    // 0x28fa54: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x28fa54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x28fa58: 0x8c6313a0  lw          $v1, 0x13A0($v1)
    ctx->pc = 0x28fa58u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C13A0u));
    // 0x28fa5c: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x28fa5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x28fa60: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x28FA60u;
    {
        const bool branch_taken_0x28fa60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x28fa60) {
            ctx->pc = 0x28FA7Cu;
            goto label_28fa7c;
        }
    }
    ctx->pc = 0x28FA68u;
    // 0x28fa68: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x28fa68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x28fa6c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x28fa6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x28fa70: 0xc4941c5c  lwc1        $f20, 0x1C5C($a0)
    ctx->pc = 0x28fa70u;
    { uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x28fa74: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x28FA74u;
    {
        const bool branch_taken_0x28fa74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28FA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FA74u;
        // 0x28fa78: 0xe4741c0c  swc1        $f20, 0x1C0C($v1) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7180), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fa74) {
            ctx->pc = 0x28FA84u;
            goto label_28fa84;
        }
    }
    ctx->pc = 0x28FA7Cu;
label_28fa7c:
    // 0x28fa7c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x28fa7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x28fa80: 0xc4741c0c  lwc1        $f20, 0x1C0C($v1)
    ctx->pc = 0x28fa80u;
    { uint32_t bits = FAST_READ32(0x5C1C0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_28fa84:
    // 0x28fa84: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x28fa84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28fa88: 0x3c0344ab  lui         $v1, 0x44AB
    ctx->pc = 0x28fa88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17579 << 16));
    // 0x28fa8c: 0x3464e000  ori         $a0, $v1, 0xE000
    ctx->pc = 0x28fa8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57344);
    // 0x28fa90: 0x44842000  mtc1        $a0, $f4
    ctx->pc = 0x28fa90u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x28fa94: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x28fa94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x28fa98: 0xc4631d24  lwc1        $f3, 0x1D24($v1)
    ctx->pc = 0x28fa98u;
    { uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28fa9c: 0x44803800  mtc1        $zero, $f7
    ctx->pc = 0x28fa9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x28faa0: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x28faa0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x28faa4: 0x46022002  mul.s       $f0, $f4, $f2
    ctx->pc = 0x28faa4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x28faa8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x28faa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x28faac: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x28faacu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x28fab0: 0xc4681c00  lwc1        $f8, 0x1C00($v1)
    ctx->pc = 0x28fab0u;
    { uint32_t bits = FAST_READ32(0x5C1C00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x28fab4: 0x0  nop
    ctx->pc = 0x28fab4u;
    // NOP
    // 0x28fab8: 0x46074036  c.le.s      $f8, $f7
    ctx->pc = 0x28fab8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[8], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28fabc: 0x4500007d  bc1f        . + 4 + (0x7D << 2)
    ctx->pc = 0x28FABCu;
    {
        const bool branch_taken_0x28fabc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x28FAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FABCu;
        // 0x28fac0: 0xe4801c08  swc1        $f0, 0x1C08($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 7176), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fabc) {
            ctx->pc = 0x28FCB4u;
            goto label_28fcb4;
        }
    }
    ctx->pc = 0x28FAC4u;
    // 0x28fac4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x28fac4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x28fac8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x28fac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x28facc: 0xc4641d00  lwc1        $f4, 0x1D00($v1)
    ctx->pc = 0x28faccu;
    { uint32_t bits = FAST_READ32(0x5C1D00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x28fad0: 0xc4431d10  lwc1        $f3, 0x1D10($v0)
    ctx->pc = 0x28fad0u;
    { uint32_t bits = FAST_READ32(0x5C1D10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28fad4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x28fad4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x28fad8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x28fad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x28fadc: 0xc4621d08  lwc1        $f2, 0x1D08($v1)
    ctx->pc = 0x28fadcu;
    { uint32_t bits = FAST_READ32(0x5C1D08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28fae0: 0xc4411d18  lwc1        $f1, 0x1D18($v0)
    ctx->pc = 0x28fae0u;
    { uint32_t bits = FAST_READ32(0x5C1D18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28fae4: 0x460320c1  sub.s       $f3, $f4, $f3
    ctx->pc = 0x28fae4u;
    ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x28fae8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x28fae8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x28faec: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x28faecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x28faf0: 0xc4651d14  lwc1        $f5, 0x1D14($v1)
    ctx->pc = 0x28faf0u;
    { uint32_t bits = FAST_READ32(0x5C1D14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x28faf4: 0xc4401d04  lwc1        $f0, 0x1D04($v0)
    ctx->pc = 0x28faf4u;
    { uint32_t bits = FAST_READ32(0x5C1D04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28faf8: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x28faf8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x28fafc: 0x46033832  c.eq.s      $f7, $f3
    ctx->pc = 0x28fafcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[7], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28fb00: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x28FB00u;
    {
        const bool branch_taken_0x28fb00 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x28FB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FB00u;
        // 0x28fb04: 0x46050081  sub.s       $f2, $f0, $f5 (Delay Slot)
        ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[5]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fb00) {
            ctx->pc = 0x28FB14u;
            goto label_28fb14;
        }
    }
    ctx->pc = 0x28FB08u;
    // 0x28fb08: 0x46013832  c.eq.s      $f7, $f1
    ctx->pc = 0x28fb08u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[7], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28fb0c: 0x45010020  bc1t        . + 4 + (0x20 << 2)
    ctx->pc = 0x28FB0Cu;
    {
        const bool branch_taken_0x28fb0c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28fb0c) {
            ctx->pc = 0x28FB90u;
            goto label_28fb90;
        }
    }
    ctx->pc = 0x28FB14u;
label_28fb14:
    // 0x28fb14: 0x4601081a  mula.s      $f1, $f1
    ctx->pc = 0x28fb14u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x28fb18: 0x4603181c  madd.s      $f0, $f3, $f3
    ctx->pc = 0x28fb18u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[3]));
    // 0x28fb1c: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x28fb1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x28fb20: 0x46000004  c1          0x4
    ctx->pc = 0x28fb20u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x28fb24: 0x3c03c340  lui         $v1, 0xC340
    ctx->pc = 0x28fb24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49984 << 16));
    // 0x28fb28: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x28fb28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x28fb2c: 0x46001083  div.s       $f2, $f2, $f0
    ctx->pc = 0x28fb2cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x28fb30: 0xc4401d24  lwc1        $f0, 0x1D24($v0)
    ctx->pc = 0x28fb30u;
    { uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28fb34: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x28fb34u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28fb38: 0x0  nop
    ctx->pc = 0x28fb38u;
    // NOP
    // 0x28fb3c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28fb3cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28fb40: 0x0  nop
    ctx->pc = 0x28fb40u;
    // NOP
    // 0x28fb44: 0x46020041  sub.s       $f1, $f0, $f2
    ctx->pc = 0x28fb44u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x28fb48: 0x46011832  c.eq.s      $f3, $f1
    ctx->pc = 0x28fb48u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28fb4c: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x28FB4Cu;
    {
        const bool branch_taken_0x28fb4c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28fb4c) {
            ctx->pc = 0x28FB90u;
            goto label_28fb90;
        }
    }
    ctx->pc = 0x28FB54u;
    // 0x28fb54: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x28fb54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x28fb58: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28fb58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28fb5c: 0x0  nop
    ctx->pc = 0x28fb5cu;
    // NOP
    // 0x28fb60: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x28fb60u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x28fb64: 0x4602101c  madd.s      $f0, $f2, $f2
    ctx->pc = 0x28fb64u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    // 0x28fb68: 0x46000004  c1          0x4
    ctx->pc = 0x28fb68u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x28fb6c: 0x46002802  mul.s       $f0, $f5, $f0
    ctx->pc = 0x28fb6cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x28fb70: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x28fb70u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x28fb74: 0x0  nop
    ctx->pc = 0x28fb74u;
    // NOP
    // 0x28fb78: 0x0  nop
    ctx->pc = 0x28fb78u;
    // NOP
    // 0x28fb7c: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x28fb7cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28fb80: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x28FB80u;
    {
        const bool branch_taken_0x28fb80 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28fb80) {
            ctx->pc = 0x28FB90u;
            goto label_28fb90;
        }
    }
    ctx->pc = 0x28FB88u;
    // 0x28fb88: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x28FB88u;
    {
        const bool branch_taken_0x28fb88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28fb88) {
            ctx->pc = 0x28FB94u;
            goto label_28fb94;
        }
    }
    ctx->pc = 0x28FB90u;
label_28fb90:
    // 0x28fb90: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x28fb90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_28fb94:
    // 0x28fb94: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x28fb94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x28fb98: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x28fb98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x28fb9c: 0xc4421d24  lwc1        $f2, 0x1D24($v0)
    ctx->pc = 0x28fb9cu;
    { uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28fba0: 0xe4601c14  swc1        $f0, 0x1C14($v1)
    ctx->pc = 0x28fba0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C14u, _value); } while (0); }
    // 0x28fba4: 0x3c0344ab  lui         $v1, 0x44AB
    ctx->pc = 0x28fba4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17579 << 16));
    // 0x28fba8: 0x3462e000  ori         $v0, $v1, 0xE000
    ctx->pc = 0x28fba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57344);
    // 0x28fbac: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x28fbacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28fbb0: 0x0  nop
    ctx->pc = 0x28fbb0u;
    // NOP
    // 0x28fbb4: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x28fbb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28fbb8: 0x45020013  bc1fl       . + 4 + (0x13 << 2)
    ctx->pc = 0x28FBB8u;
    {
        const bool branch_taken_0x28fbb8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x28fbb8) {
            ctx->pc = 0x28FBBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28FBB8u;
            // 0x28fbbc: 0x3c024248  lui         $v0, 0x4248 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28FC08u;
            goto label_28fc08;
        }
    }
    ctx->pc = 0x28FBC0u;
    // 0x28fbc0: 0x3c024468  lui         $v0, 0x4468
    ctx->pc = 0x28fbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17512 << 16));
    // 0x28fbc4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x28fbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x28fbc8: 0x3445c000  ori         $a1, $v0, 0xC000
    ctx->pc = 0x28fbc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x28fbcc: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x28fbccu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x28fbd0: 0x3c023f4c  lui         $v0, 0x3F4C
    ctx->pc = 0x28fbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16204 << 16));
    // 0x28fbd4: 0x3444cccd  ori         $a0, $v0, 0xCCCD
    ctx->pc = 0x28fbd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x28fbd8: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x28fbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x28fbdc: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x28fbdcu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28fbe0: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x28fbe0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28fbe4: 0x46000903  div.s       $f4, $f1, $f0
    ctx->pc = 0x28fbe4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28fbe8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x28fbe8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28fbec: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x28fbecu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x28fbf0: 0x0  nop
    ctx->pc = 0x28fbf0u;
    // NOP
    // 0x28fbf4: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x28fbf4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x28fbf8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28fbf8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28fbfc: 0x4604185d  msub.s      $f1, $f3, $f4
    ctx->pc = 0x28fbfcu;
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x28fc00: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x28FC00u;
    {
        const bool branch_taken_0x28fc00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28FC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FC00u;
        // 0x28fc04: 0x46010302  mul.s       $f12, $f0, $f1 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fc00) {
            ctx->pc = 0x28FC18u;
            goto label_28fc18;
        }
    }
    ctx->pc = 0x28FC08u;
label_28fc08:
    // 0x28fc08: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28fc08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28fc0c: 0x0  nop
    ctx->pc = 0x28fc0cu;
    // NOP
    // 0x28fc10: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x28fc10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x28fc14: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x28fc14u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_28fc18:
    // 0x28fc18: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x28fc18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x28fc1c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28fc1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28fc20: 0x0  nop
    ctx->pc = 0x28fc20u;
    // NOP
    // 0x28fc24: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x28fc24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28fc28: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x28FC28u;
    {
        const bool branch_taken_0x28fc28 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x28fc28) {
            ctx->pc = 0x28FC34u;
            goto label_28fc34;
        }
    }
    ctx->pc = 0x28FC30u;
    // 0x28fc30: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x28fc30u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_28fc34:
    // 0x28fc34: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x28fc34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x28fc38: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x28fc38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x28fc3c: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x28FC3Cu;
    SET_GPR_U32(ctx, 31, 0x28FC44u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x28FC3Cu, 0x28FC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FC44u;
label_28fc44:
    // 0x28fc44: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x28fc44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x28fc48: 0x8c4213a0  lw          $v0, 0x13A0($v0)
    ctx->pc = 0x28fc48u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C13A0u));
    // 0x28fc4c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x28fc4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x28fc50: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x28FC50u;
    {
        const bool branch_taken_0x28fc50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x28fc50) {
            ctx->pc = 0x28FC70u;
            goto label_28fc70;
        }
    }
    ctx->pc = 0x28FC58u;
    // 0x28fc58: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x28fc58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x28fc5c: 0xc44d1d24  lwc1        $f13, 0x1D24($v0)
    ctx->pc = 0x28fc5cu;
    { uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x28fc60: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x28fc60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x28fc64: 0xc44e1c10  lwc1        $f14, 0x1C10($v0)
    ctx->pc = 0x28fc64u;
    { uint32_t bits = FAST_READ32(0x5C1C10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x28fc68: 0xc0a425c  jal         func_290970
    ctx->pc = 0x28FC68u;
    SET_GPR_U32(ctx, 31, 0x28FC70u);
    ctx->pc = 0x28FC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28FC68u;
    // 0x28fc6c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x290970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x290970u, 0x28FC68u, 0x28FC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FC70u;
label_28fc70:
    // 0x28fc70: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x28fc70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x28fc74: 0x2403efff  addiu       $v1, $zero, -0x1001
    ctx->pc = 0x28fc74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x28fc78: 0x8c4413a0  lw          $a0, 0x13A0($v0)
    ctx->pc = 0x28fc78u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C13A0u));
    // 0x28fc7c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x28fc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x28fc80: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x28fc80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x28fc84: 0xac4313a0  sw          $v1, 0x13A0($v0)
    ctx->pc = 0x28fc84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5024), GPR_U32(ctx, 3));
    // 0x28fc88: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x28fc88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x28fc8c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x28FC8Cu;
    {
        const bool branch_taken_0x28fc8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x28fc8c) {
            ctx->pc = 0x28FC90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28FC8Cu;
            // 0x28fc90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28FCA4u;
            goto label_28fca4;
        }
    }
    ctx->pc = 0x28FC94u;
    // 0x28fc94: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x28FC94u;
    SET_GPR_U32(ctx, 31, 0x28FC9Cu);
    ctx->pc = 0x28FC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28FC94u;
    // 0x28fc98: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x28FC94u, 0x28FC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FC9Cu;
label_28fc9c:
    // 0x28fc9c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x28FC9Cu;
    {
        const bool branch_taken_0x28fc9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28fc9c) {
            ctx->pc = 0x28FCACu;
            goto label_28fcac;
        }
    }
    ctx->pc = 0x28FCA4u;
label_28fca4:
    // 0x28fca4: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x28FCA4u;
    SET_GPR_U32(ctx, 31, 0x28FCACu);
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x28FCA4u, 0x28FCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28FCACu;
label_28fcac:
    // 0x28fcac: 0x10000242  b           . + 4 + (0x242 << 2)
    ctx->pc = 0x28FCACu;
    {
        const bool branch_taken_0x28fcac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28FCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FCACu;
        // 0x28fcb0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fcac) {
            ctx->pc = 0x2905B8u;
            goto label_2905b8;
        }
    }
    ctx->pc = 0x28FCB4u;
label_28fcb4:
    // 0x28fcb4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x28fcb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x28fcb8: 0x8c6413a0  lw          $a0, 0x13A0($v1)
    ctx->pc = 0x28fcb8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C13A0u));
    // 0x28fcbc: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x28fcbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x28fcc0: 0x10600163  beqz        $v1, . + 4 + (0x163 << 2)
    ctx->pc = 0x28FCC0u;
    {
        const bool branch_taken_0x28fcc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x28fcc0) {
            ctx->pc = 0x290250u;
            goto label_290250;
        }
    }
    ctx->pc = 0x28FCC8u;
    // 0x28fcc8: 0x93849fd8  lbu         $a0, -0x6028($gp)
    ctx->pc = 0x28fcc8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942680)));
    // 0x28fccc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x28fcccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28fcd0: 0x50830071  beql        $a0, $v1, . + 4 + (0x71 << 2)
    ctx->pc = 0x28FCD0u;
    {
        const bool branch_taken_0x28fcd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x28fcd0) {
            ctx->pc = 0x28FCD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28FCD0u;
            // 0x28fcd4: 0xe7a70024  swc1        $f7, 0x24($sp) (Delay Slot)
            { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x28FE98u;
            goto label_28fe98;
        }
    }
    ctx->pc = 0x28FCD8u;
    // 0x28fcd8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28FCD8u;
    {
        const bool branch_taken_0x28fcd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x28fcd8) {
            ctx->pc = 0x28FCE8u;
            goto label_28fce8;
        }
    }
    ctx->pc = 0x28FCE0u;
    // 0x28fce0: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x28FCE0u;
    {
        const bool branch_taken_0x28fce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28fce0) {
            ctx->pc = 0x28FE98u;
            goto label_28fe98;
        }
    }
    ctx->pc = 0x28FCE8u;
label_28fce8:
    // 0x28fce8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x28fce8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x28fcec: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x28fcecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x28fcf0: 0xc4601c5c  lwc1        $f0, 0x1C5C($v1)
    ctx->pc = 0x28fcf0u;
    { uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28fcf4: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x28fcf4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x28fcf8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x28fcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x28fcfc: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x28fcfcu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x28fd00: 0xc4621c24  lwc1        $f2, 0x1C24($v1)
    ctx->pc = 0x28fd00u;
    { uint32_t bits = FAST_READ32(0x5C1C24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28fd04: 0x0  nop
    ctx->pc = 0x28fd04u;
    // NOP
    // 0x28fd08: 0x46071036  c.le.s      $f2, $f7
    ctx->pc = 0x28fd08u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28fd0c: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x28FD0Cu;
    {
        const bool branch_taken_0x28fd0c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x28FD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FD0Cu;
        // 0x28fd10: 0xe4801c08  swc1        $f0, 0x1C08($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 7176), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fd0c) {
            ctx->pc = 0x28FD40u;
            goto label_28fd40;
        }
    }
    ctx->pc = 0x28FD14u;
    // 0x28fd14: 0x3c03457a  lui         $v1, 0x457A
    ctx->pc = 0x28fd14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17786 << 16));
    // 0x28fd18: 0x27a50024  addiu       $a1, $sp, 0x24
    ctx->pc = 0x28fd18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x28fd1c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x28fd1cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28fd20: 0x3c03460b  lui         $v1, 0x460B
    ctx->pc = 0x28fd20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17931 << 16));
    // 0x28fd24: 0x34631000  ori         $v1, $v1, 0x1000
    ctx->pc = 0x28fd24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
    // 0x28fd28: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x28fd28u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28fd2c: 0x0  nop
    ctx->pc = 0x28fd2cu;
    // NOP
    // 0x28fd30: 0x46003818  adda.s      $f7, $f0
    ctx->pc = 0x28fd30u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[7], ctx->f[0]));
    // 0x28fd34: 0x4602081d  msub.s      $f0, $f1, $f2
    ctx->pc = 0x28fd34u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[2]));
    // 0x28fd38: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x28FD38u;
    {
        const bool branch_taken_0x28fd38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28FD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FD38u;
        // 0x28fd3c: 0xe4a00000  swc1        $f0, 0x0($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fd38) {
            ctx->pc = 0x28FD50u;
            goto label_28fd50;
        }
    }
    ctx->pc = 0x28FD40u;
label_28fd40:
    // 0x28fd40: 0x3c03460b  lui         $v1, 0x460B
    ctx->pc = 0x28fd40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17931 << 16));
    // 0x28fd44: 0x27a50024  addiu       $a1, $sp, 0x24
    ctx->pc = 0x28fd44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x28fd48: 0x34631000  ori         $v1, $v1, 0x1000
    ctx->pc = 0x28fd48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
    // 0x28fd4c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x28fd4cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_28fd50:
    // 0x28fd50: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x28fd50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x28fd54: 0x3c04462b  lui         $a0, 0x462B
    ctx->pc = 0x28fd54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17963 << 16));
    // 0x28fd58: 0xc4621c08  lwc1        $f2, 0x1C08($v1)
    ctx->pc = 0x28fd58u;
    { uint32_t bits = FAST_READ32(0x5C1C08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28fd5c: 0x3483e000  ori         $v1, $a0, 0xE000
    ctx->pc = 0x28fd5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)57344);
    // 0x28fd60: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x28fd60u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28fd64: 0x0  nop
    ctx->pc = 0x28fd64u;
    // NOP
    // 0x28fd68: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x28fd68u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28fd6c: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x28FD6Cu;
    {
        const bool branch_taken_0x28fd6c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28fd6c) {
            ctx->pc = 0x28FD70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28FD6Cu;
            // 0x28fd70: 0x3c03447a  lui         $v1, 0x447A (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17530 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28FD7Cu;
            goto label_28fd7c;
        }
    }
    ctx->pc = 0x28FD74u;
    // 0x28fd74: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x28FD74u;
    {
        const bool branch_taken_0x28fd74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28FD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FD74u;
        // 0x28fd78: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fd74) {
            ctx->pc = 0x28FDE0u;
            goto label_28fde0;
        }
    }
    ctx->pc = 0x28FD7Cu;
label_28fd7c:
    // 0x28fd7c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x28fd7cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28fd80: 0x0  nop
    ctx->pc = 0x28fd80u;
    // NOP
    // 0x28fd84: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x28fd84u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28fd88: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x28FD88u;
    {
        const bool branch_taken_0x28fd88 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28fd88) {
            ctx->pc = 0x28FDCCu;
            goto label_28fdcc;
        }
    }
    ctx->pc = 0x28FD90u;
    // 0x28fd90: 0x460208c1  sub.s       $f3, $f1, $f2
    ctx->pc = 0x28fd90u;
    ctx->f[3] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x28fd94: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x28fd94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x28fd98: 0x3c04461c  lui         $a0, 0x461C
    ctx->pc = 0x28fd98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17948 << 16));
    // 0x28fd9c: 0x34844000  ori         $a0, $a0, 0x4000
    ctx->pc = 0x28fd9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
    // 0x28fda0: 0xc4621c5c  lwc1        $f2, 0x1C5C($v1)
    ctx->pc = 0x28fda0u;
    { uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28fda4: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x28fda4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28fda8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x28fda8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28fdac: 0x0  nop
    ctx->pc = 0x28fdacu;
    // NOP
    // 0x28fdb0: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x28fdb0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x28fdb4: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x28fdb4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x28fdb8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28fdb8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28fdbc: 0x0  nop
    ctx->pc = 0x28fdbcu;
    // NOP
    // 0x28fdc0: 0x0  nop
    ctx->pc = 0x28fdc0u;
    // NOP
    // 0x28fdc4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x28FDC4u;
    {
        const bool branch_taken_0x28fdc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28FDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FDC4u;
        // 0x28fdc8: 0xe4a00000  swc1        $f0, 0x0($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28fdc4) {
            ctx->pc = 0x28FDE0u;
            goto label_28fde0;
        }
    }
    ctx->pc = 0x28FDCCu;
label_28fdcc:
    // 0x28fdcc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x28fdccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x28fdd0: 0xc4611c5c  lwc1        $f1, 0x1C5C($v1)
    ctx->pc = 0x28fdd0u;
    { uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28fdd4: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x28fdd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28fdd8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x28fdd8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x28fddc: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x28fddcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_28fde0:
    // 0x28fde0: 0xc4a70000  lwc1        $f7, 0x0($a1)
    ctx->pc = 0x28fde0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x28fde4: 0x44803000  mtc1        $zero, $f6
    ctx->pc = 0x28fde4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x28fde8: 0x0  nop
    ctx->pc = 0x28fde8u;
    // NOP
    // 0x28fdec: 0x46063836  c.le.s      $f7, $f6
    ctx->pc = 0x28fdecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[7], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28fdf0: 0x45010029  bc1t        . + 4 + (0x29 << 2)
    ctx->pc = 0x28FDF0u;
    {
        const bool branch_taken_0x28fdf0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28fdf0) {
            ctx->pc = 0x28FE98u;
            goto label_28fe98;
        }
    }
    ctx->pc = 0x28FDF8u;
    // 0x28fdf8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x28fdf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x28fdfc: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x28fdfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x28fe00: 0xc4651c20  lwc1        $f5, 0x1C20($v1)
    ctx->pc = 0x28fe00u;
    { uint32_t bits = FAST_READ32(0x5C1C20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x28fe04: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x28fe04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
    // 0x28fe08: 0xc4831c24  lwc1        $f3, 0x1C24($a0)
    ctx->pc = 0x28fe08u;
    { uint32_t bits = FAST_READ32(0x5C1C24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28fe0c: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x28fe0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x28fe10: 0x3c08005c  lui         $t0, 0x5C
    ctx->pc = 0x28fe10u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
    // 0x28fe14: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x28fe14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x28fe18: 0x4607a501  sub.s       $f20, $f20, $f7
    ctx->pc = 0x28fe18u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[7]);
    // 0x28fe1c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x28fe1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x28fe20: 0xc4641d10  lwc1        $f4, 0x1D10($v1)
    ctx->pc = 0x28fe20u;
    { uint32_t bits = FAST_READ32(0x5C1D10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x28fe24: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x28fe24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x28fe28: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x28fe28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x28fe2c: 0xc4621d14  lwc1        $f2, 0x1D14($v1)
    ctx->pc = 0x28fe2cu;
    { uint32_t bits = FAST_READ32(0x5C1D14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28fe30: 0x46043018  adda.s      $f6, $f4
    ctx->pc = 0x28fe30u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[6], ctx->f[4]));
    // 0x28fe34: 0x4607291c  madd.s      $f4, $f5, $f7
    ctx->pc = 0x28fe34u;
    ctx->f[4] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[7]));
    // 0x28fe38: 0xe5041d10  swc1        $f4, 0x1D10($t0)
    ctx->pc = 0x28fe38u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D10u, _value); } while (0); }
    // 0x28fe3c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x28fe3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x28fe40: 0xc4611c28  lwc1        $f1, 0x1C28($v1)
    ctx->pc = 0x28fe40u;
    { uint32_t bits = FAST_READ32(0x5C1C28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28fe44: 0x46023018  adda.s      $f6, $f2
    ctx->pc = 0x28fe44u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[6], ctx->f[2]));
    // 0x28fe48: 0x4607189c  madd.s      $f2, $f3, $f7
    ctx->pc = 0x28fe48u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[7]));
    // 0x28fe4c: 0xe4e21d14  swc1        $f2, 0x1D14($a3)
    ctx->pc = 0x28fe4cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D14u, _value); } while (0); }
    // 0x28fe50: 0xc4a21c5c  lwc1        $f2, 0x1C5C($a1)
    ctx->pc = 0x28fe50u;
    { uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28fe54: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x28fe54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x28fe58: 0xc4601d18  lwc1        $f0, 0x1D18($v1)
    ctx->pc = 0x28fe58u;
    { uint32_t bits = FAST_READ32(0x5C1D18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28fe5c: 0x46071081  sub.s       $f2, $f2, $f7
    ctx->pc = 0x28fe5cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[7]);
    // 0x28fe60: 0x3c0344ab  lui         $v1, 0x44AB
    ctx->pc = 0x28fe60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17579 << 16));
    // 0x28fe64: 0x46003018  adda.s      $f6, $f0
    ctx->pc = 0x28fe64u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[6], ctx->f[0]));
    // 0x28fe68: 0x3468e000  ori         $t0, $v1, 0xE000
    ctx->pc = 0x28fe68u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57344);
    // 0x28fe6c: 0x4607081c  madd.s      $f0, $f1, $f7
    ctx->pc = 0x28fe6cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[7]));
    // 0x28fe70: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x28fe70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x28fe74: 0xe4c01d18  swc1        $f0, 0x1D18($a2)
    ctx->pc = 0x28fe74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D18u, _value); } while (0); }
    // 0x28fe78: 0x44880800  mtc1        $t0, $f1
    ctx->pc = 0x28fe78u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28fe7c: 0xc4801c08  lwc1        $f0, 0x1C08($a0)
    ctx->pc = 0x28fe7cu;
    { uint32_t bits = FAST_READ32(0x5C1C08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28fe80: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x28fe80u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x28fe84: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28fe84u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28fe88: 0xe4601d24  swc1        $f0, 0x1D24($v1)
    ctx->pc = 0x28fe88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D24u, _value); } while (0); }
    // 0x28fe8c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28fe8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28fe90: 0x46070001  sub.s       $f0, $f0, $f7
    ctx->pc = 0x28fe90u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[7]);
    // 0x28fe94: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x28fe94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_28fe98:
    // 0x28fe98: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x28fe98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x28fe9c: 0x8c6313a0  lw          $v1, 0x13A0($v1)
    ctx->pc = 0x28fe9cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C13A0u));
    // 0x28fea0: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x28fea0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x28fea4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x28FEA4u;
    {
        const bool branch_taken_0x28fea4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x28fea4) {
            ctx->pc = 0x28FEB8u;
            goto label_28feb8;
        }
    }
    ctx->pc = 0x28FEACu;
    // 0x28feac: 0x27a30028  addiu       $v1, $sp, 0x28
    ctx->pc = 0x28feacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x28feb0: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x28FEB0u;
    {
        const bool branch_taken_0x28feb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28FEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FEB0u;
        // 0x28feb4: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28feb0) {
            ctx->pc = 0x29004Cu;
            goto label_29004c;
        }
    }
    ctx->pc = 0x28FEB8u;
label_28feb8:
    // 0x28feb8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x28feb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x28febc: 0x3c0445bb  lui         $a0, 0x45BB
    ctx->pc = 0x28febcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17851 << 16));
    // 0x28fec0: 0xc4611c08  lwc1        $f1, 0x1C08($v1)
    ctx->pc = 0x28fec0u;
    { uint32_t bits = FAST_READ32(0x5C1C08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28fec4: 0x34838000  ori         $v1, $a0, 0x8000
    ctx->pc = 0x28fec4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32768);
    // 0x28fec8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x28fec8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28fecc: 0x0  nop
    ctx->pc = 0x28feccu;
    // NOP
    // 0x28fed0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x28fed0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28fed4: 0x4503000f  bc1tl       . + 4 + (0xF << 2)
    ctx->pc = 0x28FED4u;
    {
        const bool branch_taken_0x28fed4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28fed4) {
            ctx->pc = 0x28FED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28FED4u;
            // 0x28fed8: 0x3c03453b  lui         $v1, 0x453B (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17723 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28FF14u;
            goto label_28ff14;
        }
    }
    ctx->pc = 0x28FEDCu;
    // 0x28fedc: 0x46000881  sub.s       $f2, $f1, $f0
    ctx->pc = 0x28fedcu;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x28fee0: 0x3c044600  lui         $a0, 0x4600
    ctx->pc = 0x28fee0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17920 << 16));
    // 0x28fee4: 0x34842000  ori         $a0, $a0, 0x2000
    ctx->pc = 0x28fee4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8192);
    // 0x28fee8: 0x3c054170  lui         $a1, 0x4170
    ctx->pc = 0x28fee8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16752 << 16));
    // 0x28feec: 0x27a30028  addiu       $v1, $sp, 0x28
    ctx->pc = 0x28feecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x28fef0: 0xc4440000  lwc1        $f4, 0x0($v0)
    ctx->pc = 0x28fef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x28fef4: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x28fef4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28fef8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x28fef8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28fefc: 0x44851800  mtc1        $a1, $f3
    ctx->pc = 0x28fefcu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x28ff00: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x28ff00u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x28ff04: 0x4602181c  madd.s      $f0, $f3, $f2
    ctx->pc = 0x28ff04u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x28ff08: 0x46002001  sub.s       $f0, $f4, $f0
    ctx->pc = 0x28ff08u;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
    // 0x28ff0c: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x28FF0Cu;
    {
        const bool branch_taken_0x28ff0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28FF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FF0Cu;
        // 0x28ff10: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ff0c) {
            ctx->pc = 0x29004Cu;
            goto label_29004c;
        }
    }
    ctx->pc = 0x28FF14u;
label_28ff14:
    // 0x28ff14: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x28ff14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x28ff18: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x28ff18u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x28ff1c: 0x0  nop
    ctx->pc = 0x28ff1cu;
    // NOP
    // 0x28ff20: 0x46040836  c.le.s      $f1, $f4
    ctx->pc = 0x28ff20u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28ff24: 0x4503000a  bc1tl       . + 4 + (0xA << 2)
    ctx->pc = 0x28FF24u;
    {
        const bool branch_taken_0x28ff24 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28ff24) {
            ctx->pc = 0x28FF28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28FF24u;
            // 0x28ff28: 0x3c0344fa  lui         $v1, 0x44FA (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17658 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28FF50u;
            goto label_28ff50;
        }
    }
    ctx->pc = 0x28FF2Cu;
    // 0x28ff2c: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x28ff2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28ff30: 0x3c044600  lui         $a0, 0x4600
    ctx->pc = 0x28ff30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17920 << 16));
    // 0x28ff34: 0x34842000  ori         $a0, $a0, 0x2000
    ctx->pc = 0x28ff34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8192);
    // 0x28ff38: 0x27a30028  addiu       $v1, $sp, 0x28
    ctx->pc = 0x28ff38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x28ff3c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x28ff3cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28ff40: 0x0  nop
    ctx->pc = 0x28ff40u;
    // NOP
    // 0x28ff44: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x28ff44u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x28ff48: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x28FF48u;
    {
        const bool branch_taken_0x28ff48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28FF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FF48u;
        // 0x28ff4c: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ff48) {
            ctx->pc = 0x29004Cu;
            goto label_29004c;
        }
    }
    ctx->pc = 0x28FF50u;
label_28ff50:
    // 0x28ff50: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x28ff50u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28ff54: 0x0  nop
    ctx->pc = 0x28ff54u;
    // NOP
    // 0x28ff58: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x28ff58u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28ff5c: 0x4503000f  bc1tl       . + 4 + (0xF << 2)
    ctx->pc = 0x28FF5Cu;
    {
        const bool branch_taken_0x28ff5c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28ff5c) {
            ctx->pc = 0x28FF60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28FF5Cu;
            // 0x28ff60: 0x3c03447a  lui         $v1, 0x447A (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17530 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28FF9Cu;
            goto label_28ff9c;
        }
    }
    ctx->pc = 0x28FF64u;
    // 0x28ff64: 0x46000881  sub.s       $f2, $f1, $f0
    ctx->pc = 0x28ff64u;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x28ff68: 0x3c053e4c  lui         $a1, 0x3E4C
    ctx->pc = 0x28ff68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15948 << 16));
    // 0x28ff6c: 0x3c0445fa  lui         $a0, 0x45FA
    ctx->pc = 0x28ff6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17914 << 16));
    // 0x28ff70: 0x34a5cccd  ori         $a1, $a1, 0xCCCD
    ctx->pc = 0x28ff70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52429);
    // 0x28ff74: 0x27a30028  addiu       $v1, $sp, 0x28
    ctx->pc = 0x28ff74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x28ff78: 0xc4440000  lwc1        $f4, 0x0($v0)
    ctx->pc = 0x28ff78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x28ff7c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x28ff7cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28ff80: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x28ff80u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28ff84: 0x44851800  mtc1        $a1, $f3
    ctx->pc = 0x28ff84u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x28ff88: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x28ff88u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x28ff8c: 0x4602181c  madd.s      $f0, $f3, $f2
    ctx->pc = 0x28ff8cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x28ff90: 0x46002001  sub.s       $f0, $f4, $f0
    ctx->pc = 0x28ff90u;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
    // 0x28ff94: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x28FF94u;
    {
        const bool branch_taken_0x28ff94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28FF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FF94u;
        // 0x28ff98: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ff94) {
            ctx->pc = 0x29004Cu;
            goto label_29004c;
        }
    }
    ctx->pc = 0x28FF9Cu;
label_28ff9c:
    // 0x28ff9c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x28ff9cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28ffa0: 0x0  nop
    ctx->pc = 0x28ffa0u;
    // NOP
    // 0x28ffa4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x28ffa4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28ffa8: 0x4503000c  bc1tl       . + 4 + (0xC << 2)
    ctx->pc = 0x28FFA8u;
    {
        const bool branch_taken_0x28ffa8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28ffa8) {
            ctx->pc = 0x28FFACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28FFA8u;
            // 0x28ffac: 0x3c03443b  lui         $v1, 0x443B (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17467 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28FFDCu;
            goto label_28ffdc;
        }
    }
    ctx->pc = 0x28FFB0u;
    // 0x28ffb0: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x28ffb0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x28ffb4: 0x3c0440a0  lui         $a0, 0x40A0
    ctx->pc = 0x28ffb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16544 << 16));
    // 0x28ffb8: 0x27a30028  addiu       $v1, $sp, 0x28
    ctx->pc = 0x28ffb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x28ffbc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x28ffbcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28ffc0: 0xc4430000  lwc1        $f3, 0x0($v0)
    ctx->pc = 0x28ffc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28ffc4: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x28ffc4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28ffc8: 0x46040018  adda.s      $f0, $f4
    ctx->pc = 0x28ffc8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[4]));
    // 0x28ffcc: 0x4601101c  madd.s      $f0, $f2, $f1
    ctx->pc = 0x28ffccu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[1]));
    // 0x28ffd0: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->pc = 0x28ffd0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x28ffd4: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x28FFD4u;
    {
        const bool branch_taken_0x28ffd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28FFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28FFD4u;
        // 0x28ffd8: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ffd4) {
            ctx->pc = 0x29004Cu;
            goto label_29004c;
        }
    }
    ctx->pc = 0x28FFDCu;
label_28ffdc:
    // 0x28ffdc: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x28ffdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x28ffe0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x28ffe0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28ffe4: 0x0  nop
    ctx->pc = 0x28ffe4u;
    // NOP
    // 0x28ffe8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x28ffe8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x28ffec: 0x45030010  bc1tl       . + 4 + (0x10 << 2)
    ctx->pc = 0x28FFECu;
    {
        const bool branch_taken_0x28ffec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x28ffec) {
            ctx->pc = 0x28FFF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28FFECu;
            // 0x28fff0: 0xc4410000  lwc1        $f1, 0x0($v0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x290030u;
            goto label_290030;
        }
    }
    ctx->pc = 0x28FFF4u;
    // 0x28fff4: 0x46000881  sub.s       $f2, $f1, $f0
    ctx->pc = 0x28fff4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x28fff8: 0x3c044522  lui         $a0, 0x4522
    ctx->pc = 0x28fff8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17698 << 16));
    // 0x28fffc: 0x3c053fcc  lui         $a1, 0x3FCC
    ctx->pc = 0x28fffcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16332 << 16));
    // 0x290000: 0x34848000  ori         $a0, $a0, 0x8000
    ctx->pc = 0x290000u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32768);
    // 0x290004: 0x34a5cccd  ori         $a1, $a1, 0xCCCD
    ctx->pc = 0x290004u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52429);
    // 0x290008: 0x27a30028  addiu       $v1, $sp, 0x28
    ctx->pc = 0x290008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x29000c: 0xc4440000  lwc1        $f4, 0x0($v0)
    ctx->pc = 0x29000cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x290010: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x290010u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x290014: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x290014u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x290018: 0x44851800  mtc1        $a1, $f3
    ctx->pc = 0x290018u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x29001c: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x29001cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x290020: 0x4602181c  madd.s      $f0, $f3, $f2
    ctx->pc = 0x290020u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x290024: 0x46002001  sub.s       $f0, $f4, $f0
    ctx->pc = 0x290024u;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
    // 0x290028: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x290028u;
    {
        const bool branch_taken_0x290028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290028u;
        // 0x29002c: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x290028) {
            ctx->pc = 0x29004Cu;
            goto label_29004c;
        }
    }
    ctx->pc = 0x290030u;
label_290030:
    // 0x290030: 0x3c044522  lui         $a0, 0x4522
    ctx->pc = 0x290030u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17698 << 16));
    // 0x290034: 0x34848000  ori         $a0, $a0, 0x8000
    ctx->pc = 0x290034u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32768);
    // 0x290038: 0x27a30028  addiu       $v1, $sp, 0x28
    ctx->pc = 0x290038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x29003c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x29003cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x290040: 0x0  nop
    ctx->pc = 0x290040u;
    // NOP
    // 0x290044: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x290044u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x290048: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x290048u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_29004c:
    // 0x29004c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29004cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x290050: 0x3c0544ab  lui         $a1, 0x44AB
    ctx->pc = 0x290050u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17579 << 16));
    // 0x290054: 0xc4801d24  lwc1        $f0, 0x1D24($a0)
    ctx->pc = 0x290054u;
    { uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x290058: 0x34a4e000  ori         $a0, $a1, 0xE000
    ctx->pc = 0x290058u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)57344);
    // 0x29005c: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x29005cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x290060: 0x0  nop
    ctx->pc = 0x290060u;
    // NOP
    // 0x290064: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x290064u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290068: 0x45020013  bc1fl       . + 4 + (0x13 << 2)
    ctx->pc = 0x290068u;
    {
        const bool branch_taken_0x290068 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x290068) {
            ctx->pc = 0x29006Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x290068u;
            // 0x29006c: 0x3c044248  lui         $a0, 0x4248 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16968 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2900B8u;
            goto label_2900b8;
        }
    }
    ctx->pc = 0x290070u;
    // 0x290070: 0x3c044468  lui         $a0, 0x4468
    ctx->pc = 0x290070u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17512 << 16));
    // 0x290074: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x290074u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x290078: 0x3487c000  ori         $a3, $a0, 0xC000
    ctx->pc = 0x290078u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)49152);
    // 0x29007c: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x29007cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x290080: 0x3c043f4c  lui         $a0, 0x3F4C
    ctx->pc = 0x290080u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16204 << 16));
    // 0x290084: 0x3486cccd  ori         $a2, $a0, 0xCCCD
    ctx->pc = 0x290084u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)52429);
    // 0x290088: 0x3c044248  lui         $a0, 0x4248
    ctx->pc = 0x290088u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16968 << 16));
    // 0x29008c: 0x44870800  mtc1        $a3, $f1
    ctx->pc = 0x29008cu;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x290090: 0x44851800  mtc1        $a1, $f3
    ctx->pc = 0x290090u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x290094: 0x0  nop
    ctx->pc = 0x290094u;
    // NOP
    // 0x290098: 0x46011143  div.s       $f5, $f2, $f1
    ctx->pc = 0x290098u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x29009c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x29009cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2900a0: 0x44862000  mtc1        $a2, $f4
    ctx->pc = 0x2900a0u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2900a4: 0x46031018  adda.s      $f2, $f3
    ctx->pc = 0x2900a4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[3]));
    // 0x2900a8: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x2900a8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2900ac: 0x4605209d  msub.s      $f2, $f4, $f5
    ctx->pc = 0x2900acu;
    ctx->f[2] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[5]));
    // 0x2900b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2900B0u;
    {
        const bool branch_taken_0x2900b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2900B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2900B0u;
        // 0x2900b4: 0x460209c2  mul.s       $f7, $f1, $f2 (Delay Slot)
        ctx->f[7] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2900b0) {
            ctx->pc = 0x2900C8u;
            goto label_2900c8;
        }
    }
    ctx->pc = 0x2900B8u;
label_2900b8:
    // 0x2900b8: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x2900b8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2900bc: 0x0  nop
    ctx->pc = 0x2900bcu;
    // NOP
    // 0x2900c0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x2900c0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2900c4: 0x460209c3  div.s       $f7, $f1, $f2
    ctx->pc = 0x2900c4u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[7] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
label_2900c8:
    // 0x2900c8: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x2900c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2900cc: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2900ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2900d0: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2900d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2900d4: 0x0  nop
    ctx->pc = 0x2900d4u;
    // NOP
    // 0x2900d8: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x2900d8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x2900dc: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x2900dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x2900e0: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x2900e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x2900e4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2900e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2900e8: 0x0  nop
    ctx->pc = 0x2900e8u;
    // NOP
    // 0x2900ec: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2900ecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2900f0: 0x46013836  c.le.s      $f7, $f1
    ctx->pc = 0x2900f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[7], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2900f4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x2900F4u;
    {
        const bool branch_taken_0x2900f4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2900f4) {
            ctx->pc = 0x290100u;
            goto label_290100;
        }
    }
    ctx->pc = 0x2900FCu;
    // 0x2900fc: 0x460009c6  mov.s       $f7, $f1
    ctx->pc = 0x2900fcu;
    ctx->f[7] = FPU_MOV_S(ctx->f[1]);
label_290100:
    // 0x290100: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x290100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x290104: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x290104u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x290108: 0x0  nop
    ctx->pc = 0x290108u;
    // NOP
    // 0x29010c: 0x46013834  c.lt.s      $f7, $f1
    ctx->pc = 0x29010cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[7], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290110: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x290110u;
    {
        const bool branch_taken_0x290110 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x290110) {
            ctx->pc = 0x29011Cu;
            goto label_29011c;
        }
    }
    ctx->pc = 0x290118u;
    // 0x290118: 0x460009c6  mov.s       $f7, $f1
    ctx->pc = 0x290118u;
    ctx->f[7] = FPU_MOV_S(ctx->f[1]);
label_29011c:
    // 0x29011c: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x29011cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x290120: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x290120u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x290124: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x290124u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x290128: 0x460239c2  mul.s       $f7, $f7, $f2
    ctx->pc = 0x290128u;
    ctx->f[7] = FPU_MUL_S(ctx->f[7], ctx->f[2]);
    // 0x29012c: 0x46070836  c.le.s      $f1, $f7
    ctx->pc = 0x29012cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290130: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x290130u;
    {
        const bool branch_taken_0x290130 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x290130) {
            ctx->pc = 0x29013Cu;
            goto label_29013c;
        }
    }
    ctx->pc = 0x290138u;
    // 0x290138: 0x460009c6  mov.s       $f7, $f1
    ctx->pc = 0x290138u;
    ctx->f[7] = FPU_MOV_S(ctx->f[1]);
label_29013c:
    // 0x29013c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29013cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x290140: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x290140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x290144: 0xc4661d00  lwc1        $f6, 0x1D00($v1)
    ctx->pc = 0x290144u;
    { uint32_t bits = FAST_READ32(0x5C1D00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x290148: 0xc4451d10  lwc1        $f5, 0x1D10($v0)
    ctx->pc = 0x290148u;
    { uint32_t bits = FAST_READ32(0x5C1D10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x29014c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x29014cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x290150: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x290150u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x290154: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x290154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x290158: 0xc4641d08  lwc1        $f4, 0x1D08($v1)
    ctx->pc = 0x290158u;
    { uint32_t bits = FAST_READ32(0x5C1D08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x29015c: 0xc4431d18  lwc1        $f3, 0x1D18($v0)
    ctx->pc = 0x29015cu;
    { uint32_t bits = FAST_READ32(0x5C1D18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x290160: 0x46053141  sub.s       $f5, $f6, $f5
    ctx->pc = 0x290160u;
    ctx->f[5] = FPU_SUB_S(ctx->f[6], ctx->f[5]);
    // 0x290164: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x290164u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x290168: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x290168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29016c: 0xc4681d14  lwc1        $f8, 0x1D14($v1)
    ctx->pc = 0x29016cu;
    { uint32_t bits = FAST_READ32(0x5C1D14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x290170: 0xc4421d04  lwc1        $f2, 0x1D04($v0)
    ctx->pc = 0x290170u;
    { uint32_t bits = FAST_READ32(0x5C1D04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x290174: 0x460320c1  sub.s       $f3, $f4, $f3
    ctx->pc = 0x290174u;
    ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x290178: 0x46050832  c.eq.s      $f1, $f5
    ctx->pc = 0x290178u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29017c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x29017Cu;
    {
        const bool branch_taken_0x29017c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x290180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29017Cu;
        // 0x290180: 0x46081081  sub.s       $f2, $f2, $f8 (Delay Slot)
        ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[8]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29017c) {
            ctx->pc = 0x290190u;
            goto label_290190;
        }
    }
    ctx->pc = 0x290184u;
    // 0x290184: 0x46030832  c.eq.s      $f1, $f3
    ctx->pc = 0x290184u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290188: 0x4501001e  bc1t        . + 4 + (0x1E << 2)
    ctx->pc = 0x290188u;
    {
        const bool branch_taken_0x290188 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x290188) {
            ctx->pc = 0x290204u;
            goto label_290204;
        }
    }
    ctx->pc = 0x290190u;
label_290190:
    // 0x290190: 0x4603181a  mula.s      $f3, $f3
    ctx->pc = 0x290190u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[3], ctx->f[3]));
    // 0x290194: 0x4605285c  madd.s      $f1, $f5, $f5
    ctx->pc = 0x290194u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[5]));
    // 0x290198: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x290198u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x29019c: 0x46010044  c1          0x10044
    ctx->pc = 0x29019cu;
    ctx->f[1] = FPU_SQRT_S(ctx->f[1]);
    // 0x2901a0: 0x3c02c340  lui         $v0, 0xC340
    ctx->pc = 0x2901a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49984 << 16));
    // 0x2901a4: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x2901a4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x2901a8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2901a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2901ac: 0x0  nop
    ctx->pc = 0x2901acu;
    // NOP
    // 0x2901b0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x2901b0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2901b4: 0x0  nop
    ctx->pc = 0x2901b4u;
    // NOP
    // 0x2901b8: 0x46020041  sub.s       $f1, $f0, $f2
    ctx->pc = 0x2901b8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x2901bc: 0x46011832  c.eq.s      $f3, $f1
    ctx->pc = 0x2901bcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2901c0: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x2901C0u;
    {
        const bool branch_taken_0x2901c0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2901c0) {
            ctx->pc = 0x290204u;
            goto label_290204;
        }
    }
    ctx->pc = 0x2901C8u;
    // 0x2901c8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2901c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2901cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2901ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2901d0: 0x0  nop
    ctx->pc = 0x2901d0u;
    // NOP
    // 0x2901d4: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x2901d4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x2901d8: 0x4602101c  madd.s      $f0, $f2, $f2
    ctx->pc = 0x2901d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    // 0x2901dc: 0x46000004  c1          0x4
    ctx->pc = 0x2901dcu;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x2901e0: 0x46004002  mul.s       $f0, $f8, $f0
    ctx->pc = 0x2901e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[8], ctx->f[0]);
    // 0x2901e4: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x2901e4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x2901e8: 0x0  nop
    ctx->pc = 0x2901e8u;
    // NOP
    // 0x2901ec: 0x0  nop
    ctx->pc = 0x2901ecu;
    // NOP
    // 0x2901f0: 0x46030836  c.le.s      $f1, $f3
    ctx->pc = 0x2901f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2901f4: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2901F4u;
    {
        const bool branch_taken_0x2901f4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2901f4) {
            ctx->pc = 0x290204u;
            goto label_290204;
        }
    }
    ctx->pc = 0x2901FCu;
    // 0x2901fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2901FCu;
    {
        const bool branch_taken_0x2901fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2901fc) {
            ctx->pc = 0x290208u;
            goto label_290208;
        }
    }
    ctx->pc = 0x290204u;
label_290204:
    // 0x290204: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x290204u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_290208:
    // 0x290208: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x290208u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29020c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29020cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x290210: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x290210u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290214: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x290214u;
    {
        const bool branch_taken_0x290214 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x290218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290214u;
        // 0x290218: 0xe4411c14  swc1        $f1, 0x1C14($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 7188), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x290214) {
            ctx->pc = 0x29022Cu;
            goto label_29022c;
        }
    }
    ctx->pc = 0x29021Cu;
    // 0x29021c: 0x46013836  c.le.s      $f7, $f1
    ctx->pc = 0x29021cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[7], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290220: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x290220u;
    {
        const bool branch_taken_0x290220 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x290220) {
            ctx->pc = 0x29022Cu;
            goto label_29022c;
        }
    }
    ctx->pc = 0x290228u;
    // 0x290228: 0x460009c6  mov.s       $f7, $f1
    ctx->pc = 0x290228u;
    ctx->f[7] = FPU_MOV_S(ctx->f[1]);
label_29022c:
    // 0x29022c: 0x3c033e4c  lui         $v1, 0x3E4C
    ctx->pc = 0x29022cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
    // 0x290230: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x290230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x290234: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x290234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x290238: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x290238u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29023c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x29023cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x290240: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x290240u;
    SET_GPR_U32(ctx, 31, 0x290248u);
    ctx->pc = 0x290244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290240u;
    // 0x290244: 0x46070302  mul.s       $f12, $f0, $f7 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[7]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x290240u, 0x290248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290248u;
label_290248:
    // 0x290248: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x290248u;
    {
        const bool branch_taken_0x290248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29024Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290248u;
        // 0x29024c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290248) {
            ctx->pc = 0x29041Cu;
            goto label_29041c;
        }
    }
    ctx->pc = 0x290250u;
label_290250:
    // 0x290250: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x290250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x290254: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x290254u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x290258: 0xc4411c5c  lwc1        $f1, 0x1C5C($v0)
    ctx->pc = 0x290258u;
    { uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29025c: 0x46012042  mul.s       $f1, $f4, $f1
    ctx->pc = 0x29025cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x290260: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x290260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x290264: 0x46030a43  div.s       $f9, $f1, $f3
    ctx->pc = 0x290264u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[9] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x290268: 0xc44017c0  lwc1        $f0, 0x17C0($v0)
    ctx->pc = 0x290268u;
    { uint32_t bits = FAST_READ32(0x5C17C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29026c: 0xe4691c08  swc1        $f9, 0x1C08($v1)
    ctx->pc = 0x29026cu;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C08u, _value); } while (0); }
    // 0x290270: 0x46004802  mul.s       $f0, $f9, $f0
    ctx->pc = 0x290270u;
    ctx->f[0] = FPU_MUL_S(ctx->f[9], ctx->f[0]);
    // 0x290274: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x290274u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
    // 0x290278: 0x0  nop
    ctx->pc = 0x290278u;
    // NOP
    // 0x29027c: 0x46001181  sub.s       $f6, $f2, $f0
    ctx->pc = 0x29027cu;
    ctx->f[6] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x290280: 0x46073036  c.le.s      $f6, $f7
    ctx->pc = 0x290280u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[6], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290284: 0x45010027  bc1t        . + 4 + (0x27 << 2)
    ctx->pc = 0x290284u;
    {
        const bool branch_taken_0x290284 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x290284) {
            ctx->pc = 0x290324u;
            goto label_290324;
        }
    }
    ctx->pc = 0x29028Cu;
    // 0x29028c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29028cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x290290: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x290290u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x290294: 0xc4451c20  lwc1        $f5, 0x1C20($v0)
    ctx->pc = 0x290294u;
    { uint32_t bits = FAST_READ32(0x5C1C20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x290298: 0x30850004  andi        $a1, $a0, 0x4
    ctx->pc = 0x290298u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x29029c: 0xc4631c24  lwc1        $f3, 0x1C24($v1)
    ctx->pc = 0x29029cu;
    { uint32_t bits = FAST_READ32(0x5C1C24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2902a0: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2902a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2902a4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2902a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2902a8: 0xc4441d10  lwc1        $f4, 0x1D10($v0)
    ctx->pc = 0x2902a8u;
    { uint32_t bits = FAST_READ32(0x5C1D10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2902ac: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2902acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2902b0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2902b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2902b4: 0xc4421d14  lwc1        $f2, 0x1D14($v0)
    ctx->pc = 0x2902b4u;
    { uint32_t bits = FAST_READ32(0x5C1D14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2902b8: 0x46043818  adda.s      $f7, $f4
    ctx->pc = 0x2902b8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[7], ctx->f[4]));
    // 0x2902bc: 0x4606291c  madd.s      $f4, $f5, $f6
    ctx->pc = 0x2902bcu;
    ctx->f[4] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[6]));
    // 0x2902c0: 0xe4841d10  swc1        $f4, 0x1D10($a0)
    ctx->pc = 0x2902c0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D10u, _value); } while (0); }
    // 0x2902c4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2902c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2902c8: 0xc4411c28  lwc1        $f1, 0x1C28($v0)
    ctx->pc = 0x2902c8u;
    { uint32_t bits = FAST_READ32(0x5C1C28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2902cc: 0x46023818  adda.s      $f7, $f2
    ctx->pc = 0x2902ccu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[7], ctx->f[2]));
    // 0x2902d0: 0x4606189c  madd.s      $f2, $f3, $f6
    ctx->pc = 0x2902d0u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[6]));
    // 0x2902d4: 0xe4621d14  swc1        $f2, 0x1D14($v1)
    ctx->pc = 0x2902d4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D14u, _value); } while (0); }
    // 0x2902d8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2902d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2902dc: 0xc4401d18  lwc1        $f0, 0x1D18($v0)
    ctx->pc = 0x2902dcu;
    { uint32_t bits = FAST_READ32(0x5C1D18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2902e0: 0x46003818  adda.s      $f7, $f0
    ctx->pc = 0x2902e0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[7], ctx->f[0]));
    // 0x2902e4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2902e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2902e8: 0x4606081c  madd.s      $f0, $f1, $f6
    ctx->pc = 0x2902e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[6]));
    // 0x2902ec: 0x14a0000d  bnez        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x2902ECu;
    {
        const bool branch_taken_0x2902ec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2902F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2902ECu;
        // 0x2902f0: 0xe4401d18  swc1        $f0, 0x1D18($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 7448), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2902ec) {
            ctx->pc = 0x290324u;
            goto label_290324;
        }
    }
    ctx->pc = 0x2902F4u;
    // 0x2902f4: 0x46074836  c.le.s      $f9, $f7
    ctx->pc = 0x2902f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[9], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2902f8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2902F8u;
    {
        const bool branch_taken_0x2902f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2902f8) {
            ctx->pc = 0x290308u;
            goto label_290308;
        }
    }
    ctx->pc = 0x290300u;
    // 0x290300: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x290300u;
    {
        const bool branch_taken_0x290300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x290300) {
            ctx->pc = 0x290318u;
            goto label_290318;
        }
    }
    ctx->pc = 0x290308u;
label_290308:
    // 0x290308: 0x46093832  c.eq.s      $f7, $f9
    ctx->pc = 0x290308u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[7], ctx->f[9])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29030c: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x29030Cu;
    {
        const bool branch_taken_0x29030c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29030c) {
            ctx->pc = 0x290310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29030Cu;
            // 0x290310: 0x46004a47  neg.s       $f9, $f9 (Delay Slot)
            ctx->f[9] = FPU_NEG_S(ctx->f[9]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x290318u;
            goto label_290318;
        }
    }
    ctx->pc = 0x290314u;
    // 0x290314: 0x46004246  mov.s       $f9, $f8
    ctx->pc = 0x290314u;
    ctx->f[9] = FPU_MOV_S(ctx->f[8]);
label_290318:
    // 0x290318: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x290318u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29031c: 0x46004d06  mov.s       $f20, $f9
    ctx->pc = 0x29031cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[9]);
    // 0x290320: 0xe4491c0c  swc1        $f9, 0x1C0C($v0)
    ctx->pc = 0x290320u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C0Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C0Cu, _value); } while (0); }
label_290324:
    // 0x290324: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x290324u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x290328: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x290328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29032c: 0xc4651d00  lwc1        $f5, 0x1D00($v1)
    ctx->pc = 0x29032cu;
    { uint32_t bits = FAST_READ32(0x5C1D00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x290330: 0xc4441d10  lwc1        $f4, 0x1D10($v0)
    ctx->pc = 0x290330u;
    { uint32_t bits = FAST_READ32(0x5C1D10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x290334: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x290334u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x290338: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x290338u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29033c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29033cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x290340: 0xc4631d08  lwc1        $f3, 0x1D08($v1)
    ctx->pc = 0x290340u;
    { uint32_t bits = FAST_READ32(0x5C1D08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x290344: 0xc4421d18  lwc1        $f2, 0x1D18($v0)
    ctx->pc = 0x290344u;
    { uint32_t bits = FAST_READ32(0x5C1D18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x290348: 0x46042901  sub.s       $f4, $f5, $f4
    ctx->pc = 0x290348u;
    ctx->f[4] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x29034c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29034cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x290350: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x290350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x290354: 0xc4661d14  lwc1        $f6, 0x1D14($v1)
    ctx->pc = 0x290354u;
    { uint32_t bits = FAST_READ32(0x5C1D14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x290358: 0xc4411d04  lwc1        $f1, 0x1D04($v0)
    ctx->pc = 0x290358u;
    { uint32_t bits = FAST_READ32(0x5C1D04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29035c: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x29035cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x290360: 0x46040032  c.eq.s      $f0, $f4
    ctx->pc = 0x290360u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290364: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x290364u;
    {
        const bool branch_taken_0x290364 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x290368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290364u;
        // 0x290368: 0x46060841  sub.s       $f1, $f1, $f6 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[6]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x290364) {
            ctx->pc = 0x290378u;
            goto label_290378;
        }
    }
    ctx->pc = 0x29036Cu;
    // 0x29036c: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x29036cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290370: 0x45010020  bc1t        . + 4 + (0x20 << 2)
    ctx->pc = 0x290370u;
    {
        const bool branch_taken_0x290370 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x290370) {
            ctx->pc = 0x2903F4u;
            goto label_2903f4;
        }
    }
    ctx->pc = 0x290378u;
label_290378:
    // 0x290378: 0x4602101a  mula.s      $f2, $f2
    ctx->pc = 0x290378u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    // 0x29037c: 0x4604201c  madd.s      $f0, $f4, $f4
    ctx->pc = 0x29037cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x290380: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x290380u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x290384: 0x46000004  c1          0x4
    ctx->pc = 0x290384u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x290388: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x290388u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29038c: 0x3c03c340  lui         $v1, 0xC340
    ctx->pc = 0x29038cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49984 << 16));
    // 0x290390: 0x46000883  div.s       $f2, $f1, $f0
    ctx->pc = 0x290390u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x290394: 0xc4401d24  lwc1        $f0, 0x1D24($v0)
    ctx->pc = 0x290394u;
    { uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x290398: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x290398u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29039c: 0x0  nop
    ctx->pc = 0x29039cu;
    // NOP
    // 0x2903a0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x2903a0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2903a4: 0x0  nop
    ctx->pc = 0x2903a4u;
    // NOP
    // 0x2903a8: 0x46020041  sub.s       $f1, $f0, $f2
    ctx->pc = 0x2903a8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x2903ac: 0x46011832  c.eq.s      $f3, $f1
    ctx->pc = 0x2903acu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2903b0: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x2903B0u;
    {
        const bool branch_taken_0x2903b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2903b0) {
            ctx->pc = 0x2903F4u;
            goto label_2903f4;
        }
    }
    ctx->pc = 0x2903B8u;
    // 0x2903b8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2903b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2903bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2903bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2903c0: 0x0  nop
    ctx->pc = 0x2903c0u;
    // NOP
    // 0x2903c4: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x2903c4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
    // 0x2903c8: 0x4602101c  madd.s      $f0, $f2, $f2
    ctx->pc = 0x2903c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    // 0x2903cc: 0x46000004  c1          0x4
    ctx->pc = 0x2903ccu;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x2903d0: 0x46003002  mul.s       $f0, $f6, $f0
    ctx->pc = 0x2903d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x2903d4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x2903d4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x2903d8: 0x0  nop
    ctx->pc = 0x2903d8u;
    // NOP
    // 0x2903dc: 0x0  nop
    ctx->pc = 0x2903dcu;
    // NOP
    // 0x2903e0: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x2903e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2903e4: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2903E4u;
    {
        const bool branch_taken_0x2903e4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2903e4) {
            ctx->pc = 0x2903F4u;
            goto label_2903f4;
        }
    }
    ctx->pc = 0x2903ECu;
    // 0x2903ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2903ECu;
    {
        const bool branch_taken_0x2903ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2903ec) {
            ctx->pc = 0x2903F8u;
            goto label_2903f8;
        }
    }
    ctx->pc = 0x2903F4u;
label_2903f4:
    // 0x2903f4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2903f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2903f8:
    // 0x2903f8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2903f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2903fc: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x2903fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x290400: 0xe4401c14  swc1        $f0, 0x1C14($v0)
    ctx->pc = 0x290400u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C14u, _value); } while (0); }
    // 0x290404: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x290404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x290408: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x290408u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29040c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x29040cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x290410: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x290410u;
    SET_GPR_U32(ctx, 31, 0x290418u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x290410u, 0x290418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290418u;
label_290418:
    // 0x290418: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x290418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_29041c:
    // 0x29041c: 0xc06828c  jal         func_1A0A30
    ctx->pc = 0x29041Cu;
    SET_GPR_U32(ctx, 31, 0x290424u);
    ctx->pc = 0x290420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29041Cu;
    // 0x290420: 0x27a50024  addiu       $a1, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A30u, 0x29041Cu, 0x290424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290424u;
label_290424:
    // 0x290424: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x290424u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x290428: 0x8c6313a0  lw          $v1, 0x13A0($v1)
    ctx->pc = 0x290428u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C13A0u));
    // 0x29042c: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x29042cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x290430: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x290430u;
    {
        const bool branch_taken_0x290430 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x290430) {
            ctx->pc = 0x290450u;
            goto label_290450;
        }
    }
    ctx->pc = 0x290438u;
    // 0x290438: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x290438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29043c: 0xc44d1d24  lwc1        $f13, 0x1D24($v0)
    ctx->pc = 0x29043cu;
    { uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x290440: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x290440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x290444: 0xc44e1c10  lwc1        $f14, 0x1C10($v0)
    ctx->pc = 0x290444u;
    { uint32_t bits = FAST_READ32(0x5C1C10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x290448: 0xc0a425c  jal         func_290970
    ctx->pc = 0x290448u;
    SET_GPR_U32(ctx, 31, 0x290450u);
    ctx->pc = 0x29044Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290448u;
    // 0x29044c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x290970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x290970u, 0x290448u, 0x290450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290450u;
label_290450:
    // 0x290450: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x290450u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x290454: 0x8c6613a0  lw          $a2, 0x13A0($v1)
    ctx->pc = 0x290454u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x5C13A0u));
    // 0x290458: 0x30c31000  andi        $v1, $a2, 0x1000
    ctx->pc = 0x290458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)4096);
    // 0x29045c: 0x1060002d  beqz        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x29045Cu;
    {
        const bool branch_taken_0x29045c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x29045c) {
            ctx->pc = 0x290514u;
            goto label_290514;
        }
    }
    ctx->pc = 0x290464u;
    // 0x290464: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x290464u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x290468: 0xc4631c08  lwc1        $f3, 0x1C08($v1)
    ctx->pc = 0x290468u;
    { uint32_t bits = FAST_READ32(0x5C1C08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x29046c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x29046cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x290470: 0x0  nop
    ctx->pc = 0x290470u;
    // NOP
    // 0x290474: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x290474u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290478: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x290478u;
    {
        const bool branch_taken_0x290478 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x290478) {
            ctx->pc = 0x290488u;
            goto label_290488;
        }
    }
    ctx->pc = 0x290480u;
    // 0x290480: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x290480u;
    {
        const bool branch_taken_0x290480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x290480) {
            ctx->pc = 0x29049Cu;
            goto label_29049c;
        }
    }
    ctx->pc = 0x290488u;
label_290488:
    // 0x290488: 0x46030032  c.eq.s      $f0, $f3
    ctx->pc = 0x290488u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29048c: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x29048Cu;
    {
        const bool branch_taken_0x29048c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29048c) {
            ctx->pc = 0x290490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29048Cu;
            // 0x290490: 0x460018c7  neg.s       $f3, $f3 (Delay Slot)
            ctx->f[3] = FPU_NEG_S(ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x29049Cu;
            goto label_29049c;
        }
    }
    ctx->pc = 0x290494u;
    // 0x290494: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x290494u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x290498: 0xc4631c00  lwc1        $f3, 0x1C00($v1)
    ctx->pc = 0x290498u;
    { uint32_t bits = FAST_READ32(0x5C1C00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_29049c:
    // 0x29049c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29049cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2904a0: 0x3c0449ab  lui         $a0, 0x49AB
    ctx->pc = 0x2904a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18859 << 16));
    // 0x2904a4: 0xc4611d24  lwc1        $f1, 0x1D24($v1)
    ctx->pc = 0x2904a4u;
    { uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2904a8: 0x3485e000  ori         $a1, $a0, 0xE000
    ctx->pc = 0x2904a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)57344);
    // 0x2904ac: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x2904acu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2904b0: 0x3c04459c  lui         $a0, 0x459C
    ctx->pc = 0x2904b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17820 << 16));
    // 0x2904b4: 0x34844000  ori         $a0, $a0, 0x4000
    ctx->pc = 0x2904b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
    // 0x2904b8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2904b8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2904bc: 0x0  nop
    ctx->pc = 0x2904bcu;
    // NOP
    // 0x2904c0: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x2904c0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x2904c4: 0x0  nop
    ctx->pc = 0x2904c4u;
    // NOP
    // 0x2904c8: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x2904c8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x2904cc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2904ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2904d0: 0x45010038  bc1t        . + 4 + (0x38 << 2)
    ctx->pc = 0x2904D0u;
    {
        const bool branch_taken_0x2904d0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2904d0) {
            ctx->pc = 0x2905B4u;
            goto label_2905b4;
        }
    }
    ctx->pc = 0x2904D8u;
    // 0x2904d8: 0x2403efff  addiu       $v1, $zero, -0x1001
    ctx->pc = 0x2904d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x2904dc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2904dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2904e0: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x2904e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x2904e4: 0xac4313a0  sw          $v1, 0x13A0($v0)
    ctx->pc = 0x2904e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5024), GPR_U32(ctx, 3));
    // 0x2904e8: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x2904e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x2904ec: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2904ECu;
    {
        const bool branch_taken_0x2904ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2904ec) {
            ctx->pc = 0x2904F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2904ECu;
            // 0x2904f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x290504u;
            goto label_290504;
        }
    }
    ctx->pc = 0x2904F4u;
    // 0x2904f4: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x2904F4u;
    SET_GPR_U32(ctx, 31, 0x2904FCu);
    ctx->pc = 0x2904F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2904F4u;
    // 0x2904f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x2904F4u, 0x2904FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2904FCu;
label_2904fc:
    // 0x2904fc: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2904FCu;
    {
        const bool branch_taken_0x2904fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2904fc) {
            ctx->pc = 0x2905B4u;
            goto label_2905b4;
        }
    }
    ctx->pc = 0x290504u;
label_290504:
    // 0x290504: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x290504u;
    SET_GPR_U32(ctx, 31, 0x29050Cu);
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x290504u, 0x29050Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29050Cu;
label_29050c:
    // 0x29050c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x29050Cu;
    {
        const bool branch_taken_0x29050c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29050c) {
            ctx->pc = 0x2905B4u;
            goto label_2905b4;
        }
    }
    ctx->pc = 0x290514u;
label_290514:
    // 0x290514: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x290514u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x290518: 0xc4631c08  lwc1        $f3, 0x1C08($v1)
    ctx->pc = 0x290518u;
    { uint32_t bits = FAST_READ32(0x5C1C08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x29051c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x29051cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x290520: 0x0  nop
    ctx->pc = 0x290520u;
    // NOP
    // 0x290524: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x290524u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290528: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x290528u;
    {
        const bool branch_taken_0x290528 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x290528) {
            ctx->pc = 0x290538u;
            goto label_290538;
        }
    }
    ctx->pc = 0x290530u;
    // 0x290530: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x290530u;
    {
        const bool branch_taken_0x290530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x290530) {
            ctx->pc = 0x29054Cu;
            goto label_29054c;
        }
    }
    ctx->pc = 0x290538u;
label_290538:
    // 0x290538: 0x46030032  c.eq.s      $f0, $f3
    ctx->pc = 0x290538u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29053c: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x29053Cu;
    {
        const bool branch_taken_0x29053c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29053c) {
            ctx->pc = 0x290540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29053Cu;
            // 0x290540: 0x460018c7  neg.s       $f3, $f3 (Delay Slot)
            ctx->f[3] = FPU_NEG_S(ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x29054Cu;
            goto label_29054c;
        }
    }
    ctx->pc = 0x290544u;
    // 0x290544: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x290544u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x290548: 0xc4631c00  lwc1        $f3, 0x1C00($v1)
    ctx->pc = 0x290548u;
    { uint32_t bits = FAST_READ32(0x5C1C00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_29054c:
    // 0x29054c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29054cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x290550: 0x3c0449ab  lui         $a0, 0x49AB
    ctx->pc = 0x290550u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18859 << 16));
    // 0x290554: 0xc4611d24  lwc1        $f1, 0x1D24($v1)
    ctx->pc = 0x290554u;
    { uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x290558: 0x3485e000  ori         $a1, $a0, 0xE000
    ctx->pc = 0x290558u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)57344);
    // 0x29055c: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x29055cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x290560: 0x3c04457a  lui         $a0, 0x457A
    ctx->pc = 0x290560u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17786 << 16));
    // 0x290564: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x290564u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x290568: 0x0  nop
    ctx->pc = 0x290568u;
    // NOP
    // 0x29056c: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x29056cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x290570: 0x0  nop
    ctx->pc = 0x290570u;
    // NOP
    // 0x290574: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x290574u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x290578: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x290578u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29057c: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x29057Cu;
    {
        const bool branch_taken_0x29057c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29057c) {
            ctx->pc = 0x2905B4u;
            goto label_2905b4;
        }
    }
    ctx->pc = 0x290584u;
    // 0x290584: 0x34c31000  ori         $v1, $a2, 0x1000
    ctx->pc = 0x290584u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4096);
    // 0x290588: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x290588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29058c: 0xac4313a0  sw          $v1, 0x13A0($v0)
    ctx->pc = 0x29058cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C13A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13A0u, _value); } while (0);
    // 0x290590: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x290590u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x290594: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x290594u;
    {
        const bool branch_taken_0x290594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x290594) {
            ctx->pc = 0x290598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x290594u;
            // 0x290598: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2905ACu;
            goto label_2905ac;
        }
    }
    ctx->pc = 0x29059Cu;
    // 0x29059c: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29059Cu;
    SET_GPR_U32(ctx, 31, 0x2905A4u);
    ctx->pc = 0x2905A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29059Cu;
    // 0x2905a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29059Cu, 0x2905A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2905A4u;
label_2905a4:
    // 0x2905a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2905A4u;
    {
        const bool branch_taken_0x2905a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2905a4) {
            ctx->pc = 0x2905B4u;
            goto label_2905b4;
        }
    }
    ctx->pc = 0x2905ACu;
label_2905ac:
    // 0x2905ac: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x2905ACu;
    SET_GPR_U32(ctx, 31, 0x2905B4u);
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x2905ACu, 0x2905B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2905B4u;
label_2905b4:
    // 0x2905b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2905b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2905b8:
    // 0x2905b8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2905b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2905bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2905BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2905C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2905BCu;
        // 0x2905c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2905BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2905C4u;
    // 0x2905c4: 0x0  nop
    ctx->pc = 0x2905c4u;
    // NOP
    // 0x2905c8: 0x0  nop
    ctx->pc = 0x2905c8u;
    // NOP
    // 0x2905cc: 0x0  nop
    ctx->pc = 0x2905ccu;
    // NOP
    ctx->pc = 0x2905d0u;
}
