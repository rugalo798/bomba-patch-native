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

// Function: sub_0019FE70
// Address: 0x19fe70 - 0x1a0000
void sub_0019FE70_0x19fe70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FE70_0x19fe70");
#endif

    switch (ctx->pc) {
        case 0x19ffa4u: goto label_19ffa4;
        case 0x19ffccu: goto label_19ffcc;
        case 0x19ffd4u: goto label_19ffd4;
        default: break;
    }

    ctx->pc = 0x19fe70u;

    // 0x19fe70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19fe70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19fe74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19fe74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19fe78: 0x8f839b9c  lw          $v1, -0x6464($gp)
    ctx->pc = 0x19fe78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941596)));
    // 0x19fe7c: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x19fe7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x19fe80: 0x14400059  bnez        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x19FE80u;
    {
        const bool branch_taken_0x19fe80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19fe80) {
            ctx->pc = 0x19FFE8u;
            goto label_19ffe8;
        }
    }
    ctx->pc = 0x19FE88u;
    // 0x19fe88: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x19fe88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x19fe8c: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x19FE8Cu;
    {
        const bool branch_taken_0x19fe8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19fe8c) {
            ctx->pc = 0x19FF70u;
            goto label_19ff70;
        }
    }
    ctx->pc = 0x19FE94u;
    // 0x19fe94: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19fe94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19fe98: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19fe98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19fe9c: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19fe9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x19fea0: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x19fea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x19fea4: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x19fea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x19fea8: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x19fea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x19feac: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x19feacu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x500020u));
    // 0x19feb0: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x19feb0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x500010u));
    // 0x19feb4: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x19feb4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x19feb8: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x19feb8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x19febc: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x19febcu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19fec0: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x19fec0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19fec4: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x19fec4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x19fec8: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x19fec8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x19fecc: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x19feccu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x19fed0: 0x48222800  qmfc2.ni    $v0, $vf5
    ctx->pc = 0x19fed0u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x19fed4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19fed4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fed8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19fed8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19fedc: 0x0  nop
    ctx->pc = 0x19fedcu;
    // NOP
    // 0x19fee0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x19fee0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19fee4: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x19FEE4u;
    {
        const bool branch_taken_0x19fee4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19fee4) {
            ctx->pc = 0x19FF0Cu;
            goto label_19ff0c;
        }
    }
    ctx->pc = 0x19FEECu;
    // 0x19feec: 0x3c03461c  lui         $v1, 0x461C
    ctx->pc = 0x19feecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17948 << 16));
    // 0x19fef0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19fef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19fef4: 0x34644000  ori         $a0, $v1, 0x4000
    ctx->pc = 0x19fef4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x19fef8: 0xac440030  sw          $a0, 0x30($v0)
    ctx->pc = 0x19fef8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x500030u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500030u, _value); } while (0);
    // 0x19fefc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x19fefcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x19ff00: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19ff00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19ff04: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x19FF04u;
    {
        const bool branch_taken_0x19ff04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FF04u;
        // 0x19ff08: 0xac430048  sw          $v1, 0x48($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ff04) {
            ctx->pc = 0x19FF5Cu;
            goto label_19ff5c;
        }
    }
    ctx->pc = 0x19FF0Cu;
label_19ff0c:
    // 0x19ff0c: 0x0  nop
    ctx->pc = 0x19ff0cu;
    // NOP
    // 0x19ff10: 0x0  nop
    ctx->pc = 0x19ff10u;
    // NOP
    // 0x19ff14: 0x460100c4  c1          0x100C4
    ctx->pc = 0x19ff14u;
    ctx->f[3] = FPU_SQRT_S(ctx->f[1]);
    // 0x19ff18: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x19ff18u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x19ff1c: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x19ff1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x19ff20: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19ff20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19ff24: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x19ff24u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x19ff28: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x19ff28u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x19ff2c: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19ff2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x19ff30: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19ff30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19ff34: 0xc4e20040  lwc1        $f2, 0x40($a3)
    ctx->pc = 0x19ff34u;
    { uint32_t bits = FAST_READ32(0x500040u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19ff38: 0xc4a10044  lwc1        $f1, 0x44($a1)
    ctx->pc = 0x19ff38u;
    { uint32_t bits = FAST_READ32(0x500044u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19ff3c: 0xc4600048  lwc1        $f0, 0x48($v1)
    ctx->pc = 0x19ff3cu;
    { uint32_t bits = FAST_READ32(0x500048u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19ff40: 0xe5030030  swc1        $f3, 0x30($t0)
    ctx->pc = 0x19ff40u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500030u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500030u, _value); } while (0); }
    // 0x19ff44: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x19ff44u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x19ff48: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x19ff48u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x19ff4c: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x19ff4cu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x19ff50: 0xe4c20040  swc1        $f2, 0x40($a2)
    ctx->pc = 0x19ff50u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500040u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500040u, _value); } while (0); }
    // 0x19ff54: 0xe4810044  swc1        $f1, 0x44($a0)
    ctx->pc = 0x19ff54u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500044u, _value); } while (0); }
    // 0x19ff58: 0xe4400048  swc1        $f0, 0x48($v0)
    ctx->pc = 0x19ff58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500048u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500048u, _value); } while (0); }
label_19ff5c:
    // 0x19ff5c: 0x8f839b9c  lw          $v1, -0x6464($gp)
    ctx->pc = 0x19ff5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941596)));
    // 0x19ff60: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19ff60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19ff64: 0xac40004c  sw          $zero, 0x4C($v0)
    ctx->pc = 0x19ff64u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50004Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50004Cu, _value); } while (0);
    // 0x19ff68: 0x34620001  ori         $v0, $v1, 0x1
    ctx->pc = 0x19ff68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x19ff6c: 0xaf829b9c  sw          $v0, -0x6464($gp)
    ctx->pc = 0x19ff6cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941596), GPR_U32(ctx, 2));
label_19ff70:
    // 0x19ff70: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19ff70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19ff74: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x19ff74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x19ff78: 0xc4410044  lwc1        $f1, 0x44($v0)
    ctx->pc = 0x19ff78u;
    { uint32_t bits = FAST_READ32(0x500044u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19ff7c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x19ff7cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ff80: 0x0  nop
    ctx->pc = 0x19ff80u;
    // NOP
    // 0x19ff84: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x19ff84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19ff88: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x19FF88u;
    {
        const bool branch_taken_0x19ff88 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19ff88) {
            ctx->pc = 0x19FF8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19FF88u;
            // 0x19ff8c: 0x3c02bf80  lui         $v0, 0xBF80 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19FFA4u;
            goto label_19ffa4;
        }
    }
    ctx->pc = 0x19FF90u;
    // 0x19ff90: 0x3c03bfc9  lui         $v1, 0xBFC9
    ctx->pc = 0x19ff90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49097 << 16));
    // 0x19ff94: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19ff94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19ff98: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x19ff98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x19ff9c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x19FF9Cu;
    {
        const bool branch_taken_0x19ff9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FF9Cu;
        // 0x19ffa0: 0xac430050  sw          $v1, 0x50($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ff9c) {
            ctx->pc = 0x19FFDCu;
            goto label_19ffdc;
        }
    }
    ctx->pc = 0x19FFA4u;
label_19ffa4:
    // 0x19ffa4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19ffa4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19ffa8: 0x0  nop
    ctx->pc = 0x19ffa8u;
    // NOP
    // 0x19ffac: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x19ffacu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19ffb0: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x19FFB0u;
    {
        const bool branch_taken_0x19ffb0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19ffb0) {
            ctx->pc = 0x19FFB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19FFB0u;
            // 0x19ffb4: 0x46000b07  neg.s       $f12, $f1 (Delay Slot)
            ctx->f[12] = FPU_NEG_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x19FFCCu;
            goto label_19ffcc;
        }
    }
    ctx->pc = 0x19FFB8u;
    // 0x19ffb8: 0x3c033fc9  lui         $v1, 0x3FC9
    ctx->pc = 0x19ffb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16329 << 16));
    // 0x19ffbc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19ffbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19ffc0: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x19ffc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x19ffc4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19FFC4u;
    {
        const bool branch_taken_0x19ffc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FFC4u;
        // 0x19ffc8: 0xac430050  sw          $v1, 0x50($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ffc4) {
            ctx->pc = 0x19FFDCu;
            goto label_19ffdc;
        }
    }
    ctx->pc = 0x19FFCCu;
label_19ffcc:
    // 0x19ffcc: 0xc0474ca  jal         func_11D328
    ctx->pc = 0x19FFCCu;
    SET_GPR_U32(ctx, 31, 0x19FFD4u);
    ctx->pc = 0x11D328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D328u, 0x19FFCCu, 0x19FFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FFD4u;
label_19ffd4:
    // 0x19ffd4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19ffd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19ffd8: 0xe4400050  swc1        $f0, 0x50($v0)
    ctx->pc = 0x19ffd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500050u, _value); } while (0); }
label_19ffdc:
    // 0x19ffdc: 0x8f829b9c  lw          $v0, -0x6464($gp)
    ctx->pc = 0x19ffdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941596)));
    // 0x19ffe0: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x19ffe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x19ffe4: 0xaf829b9c  sw          $v0, -0x6464($gp)
    ctx->pc = 0x19ffe4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941596), GPR_U32(ctx, 2));
label_19ffe8:
    // 0x19ffe8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19ffe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19ffec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19ffecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19fff0: 0xc4400050  lwc1        $f0, 0x50($v0)
    ctx->pc = 0x19fff0u;
    { uint32_t bits = FAST_READ32(0x500050u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19fff4: 0x3e00008  jr          $ra
    ctx->pc = 0x19FFF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FFF4u;
        // 0x19fff8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FFF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FFFCu;
    // 0x19fffc: 0x0  nop
    ctx->pc = 0x19fffcu;
    // NOP
    ctx->pc = 0x1a0000u;
}
