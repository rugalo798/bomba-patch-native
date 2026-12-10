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

// Function: sub_0019EE40
// Address: 0x19ee40 - 0x19f010
void sub_0019EE40_0x19ee40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019EE40_0x19ee40");
#endif

    switch (ctx->pc) {
        case 0x19efd0u: goto label_19efd0;
        case 0x19efe8u: goto label_19efe8;
        case 0x19effcu: goto label_19effc;
        default: break;
    }

    ctx->pc = 0x19ee40u;

    // 0x19ee40: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x19ee40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x19ee44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19ee44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19ee48: 0x8f849b9c  lw          $a0, -0x6464($gp)
    ctx->pc = 0x19ee48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941596)));
    // 0x19ee4c: 0x30830008  andi        $v1, $a0, 0x8
    ctx->pc = 0x19ee4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
    // 0x19ee50: 0x1460006a  bnez        $v1, . + 4 + (0x6A << 2)
    ctx->pc = 0x19EE50u;
    {
        const bool branch_taken_0x19ee50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19ee50) {
            ctx->pc = 0x19EFFCu;
            goto label_19effc;
        }
    }
    ctx->pc = 0x19EE58u;
    // 0x19ee58: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x19ee58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x19ee5c: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x19EE5Cu;
    {
        const bool branch_taken_0x19ee5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19ee5c) {
            ctx->pc = 0x19EF40u;
            goto label_19ef40;
        }
    }
    ctx->pc = 0x19EE64u;
    // 0x19ee64: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19ee64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19ee68: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19ee68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19ee6c: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19ee6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x19ee70: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x19ee70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x19ee74: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x19ee74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x19ee78: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x19ee78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x19ee7c: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x19ee7cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x500020u));
    // 0x19ee80: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x19ee80u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x500010u));
    // 0x19ee84: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x19ee84u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x19ee88: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x19ee88u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x19ee8c: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x19ee8cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19ee90: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x19ee90u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19ee94: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x19ee94u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x19ee98: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x19ee98u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x19ee9c: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x19ee9cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x19eea0: 0x48222800  qmfc2.ni    $v0, $vf5
    ctx->pc = 0x19eea0u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x19eea4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19eea4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19eea8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19eea8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19eeac: 0x0  nop
    ctx->pc = 0x19eeacu;
    // NOP
    // 0x19eeb0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x19eeb0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19eeb4: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x19EEB4u;
    {
        const bool branch_taken_0x19eeb4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19eeb4) {
            ctx->pc = 0x19EEDCu;
            goto label_19eedc;
        }
    }
    ctx->pc = 0x19EEBCu;
    // 0x19eebc: 0x3c03461c  lui         $v1, 0x461C
    ctx->pc = 0x19eebcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17948 << 16));
    // 0x19eec0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19eec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19eec4: 0x34644000  ori         $a0, $v1, 0x4000
    ctx->pc = 0x19eec4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x19eec8: 0xac440030  sw          $a0, 0x30($v0)
    ctx->pc = 0x19eec8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x500030u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500030u, _value); } while (0);
    // 0x19eecc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x19eeccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x19eed0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19eed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19eed4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x19EED4u;
    {
        const bool branch_taken_0x19eed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EED4u;
        // 0x19eed8: 0xac430048  sw          $v1, 0x48($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19eed4) {
            ctx->pc = 0x19EF2Cu;
            goto label_19ef2c;
        }
    }
    ctx->pc = 0x19EEDCu;
label_19eedc:
    // 0x19eedc: 0x0  nop
    ctx->pc = 0x19eedcu;
    // NOP
    // 0x19eee0: 0x0  nop
    ctx->pc = 0x19eee0u;
    // NOP
    // 0x19eee4: 0x460100c4  c1          0x100C4
    ctx->pc = 0x19eee4u;
    ctx->f[3] = FPU_SQRT_S(ctx->f[1]);
    // 0x19eee8: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x19eee8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x19eeec: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x19eeecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x19eef0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19eef0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19eef4: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x19eef4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x19eef8: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x19eef8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x19eefc: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19eefcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x19ef00: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19ef00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19ef04: 0xc4e20040  lwc1        $f2, 0x40($a3)
    ctx->pc = 0x19ef04u;
    { uint32_t bits = FAST_READ32(0x500040u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19ef08: 0xc4a10044  lwc1        $f1, 0x44($a1)
    ctx->pc = 0x19ef08u;
    { uint32_t bits = FAST_READ32(0x500044u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19ef0c: 0xc4600048  lwc1        $f0, 0x48($v1)
    ctx->pc = 0x19ef0cu;
    { uint32_t bits = FAST_READ32(0x500048u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19ef10: 0xe5030030  swc1        $f3, 0x30($t0)
    ctx->pc = 0x19ef10u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500030u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500030u, _value); } while (0); }
    // 0x19ef14: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x19ef14u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x19ef18: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x19ef18u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x19ef1c: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x19ef1cu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x19ef20: 0xe4c20040  swc1        $f2, 0x40($a2)
    ctx->pc = 0x19ef20u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500040u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500040u, _value); } while (0); }
    // 0x19ef24: 0xe4810044  swc1        $f1, 0x44($a0)
    ctx->pc = 0x19ef24u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500044u, _value); } while (0); }
    // 0x19ef28: 0xe4400048  swc1        $f0, 0x48($v0)
    ctx->pc = 0x19ef28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500048u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500048u, _value); } while (0); }
label_19ef2c:
    // 0x19ef2c: 0x8f839b9c  lw          $v1, -0x6464($gp)
    ctx->pc = 0x19ef2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941596)));
    // 0x19ef30: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19ef30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19ef34: 0xac40004c  sw          $zero, 0x4C($v0)
    ctx->pc = 0x19ef34u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50004Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50004Cu, _value); } while (0);
    // 0x19ef38: 0x34620001  ori         $v0, $v1, 0x1
    ctx->pc = 0x19ef38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x19ef3c: 0xaf829b9c  sw          $v0, -0x6464($gp)
    ctx->pc = 0x19ef3cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941596), GPR_U32(ctx, 2));
label_19ef40:
    // 0x19ef40: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x19ef40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x19ef44: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19ef44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x19ef48: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x19ef48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x19ef4c: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x19ef4cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x19ef50: 0x44832800  mtc1        $v1, $f5
    ctx->pc = 0x19ef50u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x19ef54: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19ef54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19ef58: 0xc4440010  lwc1        $f4, 0x10($v0)
    ctx->pc = 0x19ef58u;
    { uint32_t bits = FAST_READ32(0x500010u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x19ef5c: 0x24840060  addiu       $a0, $a0, 0x60
    ctx->pc = 0x19ef5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
    // 0x19ef60: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19ef60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19ef64: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x19ef64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x19ef68: 0xc4630014  lwc1        $f3, 0x14($v1)
    ctx->pc = 0x19ef68u;
    { uint32_t bits = FAST_READ32(0x500014u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x19ef6c: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x19ef6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x19ef70: 0x24e7a070  addiu       $a3, $a3, -0x5F90
    ctx->pc = 0x19ef70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942832));
    // 0x19ef74: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x19ef74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x19ef78: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19ef78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19ef7c: 0xc4420018  lwc1        $f2, 0x18($v0)
    ctx->pc = 0x19ef7cu;
    { uint32_t bits = FAST_READ32(0x500018u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19ef80: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x19ef80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x19ef84: 0xafa3006c  sw          $v1, 0x6C($sp)
    ctx->pc = 0x19ef84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 3));
    // 0x19ef88: 0x46002107  neg.s       $f4, $f4
    ctx->pc = 0x19ef88u;
    ctx->f[4] = FPU_NEG_S(ctx->f[4]);
    // 0x19ef8c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19ef8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19ef90: 0xc4600044  lwc1        $f0, 0x44($v1)
    ctx->pc = 0x19ef90u;
    { uint32_t bits = FAST_READ32(0x500044u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19ef94: 0x46042902  mul.s       $f4, $f5, $f4
    ctx->pc = 0x19ef94u;
    ctx->f[4] = FPU_MUL_S(ctx->f[5], ctx->f[4]);
    // 0x19ef98: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19ef98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19ef9c: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x19ef9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x19efa0: 0xc4410040  lwc1        $f1, 0x40($v0)
    ctx->pc = 0x19efa0u;
    { uint32_t bits = FAST_READ32(0x500040u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19efa4: 0x46022802  mul.s       $f0, $f5, $f2
    ctx->pc = 0x19efa4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[2]);
    // 0x19efa8: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x19efa8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x19efac: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19efacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19efb0: 0x46000807  neg.s       $f0, $f1
    ctx->pc = 0x19efb0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[1]);
    // 0x19efb4: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x19efb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x19efb8: 0xc4400048  lwc1        $f0, 0x48($v0)
    ctx->pc = 0x19efb8u;
    { uint32_t bits = FAST_READ32(0x500048u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19efbc: 0x460328c2  mul.s       $f3, $f5, $f3
    ctx->pc = 0x19efbcu;
    ctx->f[3] = FPU_MUL_S(ctx->f[5], ctx->f[3]);
    // 0x19efc0: 0xe7a40060  swc1        $f4, 0x60($sp)
    ctx->pc = 0x19efc0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x19efc4: 0xe7a30064  swc1        $f3, 0x64($sp)
    ctx->pc = 0x19efc4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x19efc8: 0xc041070  jal         func_1041C0
    ctx->pc = 0x19EFC8u;
    SET_GPR_U32(ctx, 31, 0x19EFD0u);
    ctx->pc = 0x19EFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EFC8u;
    // 0x19efcc: 0xe7a00058  swc1        $f0, 0x58($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1041C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1041C0u, 0x19EFC8u, 0x19EFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EFD0u;
label_19efd0:
    // 0x19efd0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19efd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19efd4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x19efd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x19efd8: 0xc44c0058  lwc1        $f12, 0x58($v0)
    ctx->pc = 0x19efd8u;
    { uint32_t bits = FAST_READ32(0x500058u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x19efdc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x19efdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19efe0: 0xc040fd4  jal         func_103F50
    ctx->pc = 0x19EFE0u;
    SET_GPR_U32(ctx, 31, 0x19EFE8u);
    ctx->pc = 0x19EFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EFE0u;
    // 0x19efe4: 0x24a58250  addiu       $a1, $a1, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103F50u, 0x19EFE0u, 0x19EFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EFE8u;
label_19efe8:
    // 0x19efe8: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19efe8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x19efec: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x19efecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19eff0: 0x24840060  addiu       $a0, $a0, 0x60
    ctx->pc = 0x19eff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
    // 0x19eff4: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x19EFF4u;
    SET_GPR_U32(ctx, 31, 0x19EFFCu);
    ctx->pc = 0x19EFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EFF4u;
    // 0x19eff8: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x19EFF4u, 0x19EFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EFFCu;
label_19effc:
    // 0x19effc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19effcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f000: 0x3e00008  jr          $ra
    ctx->pc = 0x19F000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F000u;
        // 0x19f004: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F008u;
    // 0x19f008: 0x0  nop
    ctx->pc = 0x19f008u;
    // NOP
    // 0x19f00c: 0x0  nop
    ctx->pc = 0x19f00cu;
    // NOP
    ctx->pc = 0x19f010u;
}
