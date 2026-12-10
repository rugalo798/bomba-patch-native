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

// Function: sub_0019FD00
// Address: 0x19fd00 - 0x19fe70
void sub_0019FD00_0x19fd00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FD00_0x19fd00");
#endif

    switch (ctx->pc) {
        case 0x19fe3cu: goto label_19fe3c;
        case 0x19fe48u: goto label_19fe48;
        default: break;
    }

    ctx->pc = 0x19fd00u;

    // 0x19fd00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19fd00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19fd04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19fd04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19fd08: 0x8f839b9c  lw          $v1, -0x6464($gp)
    ctx->pc = 0x19fd08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941596)));
    // 0x19fd0c: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x19fd0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x19fd10: 0x14400052  bnez        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x19FD10u;
    {
        const bool branch_taken_0x19fd10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19fd10) {
            ctx->pc = 0x19FE5Cu;
            goto label_19fe5c;
        }
    }
    ctx->pc = 0x19FD18u;
    // 0x19fd18: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x19fd18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x19fd1c: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x19FD1Cu;
    {
        const bool branch_taken_0x19fd1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19fd1c) {
            ctx->pc = 0x19FE00u;
            goto label_19fe00;
        }
    }
    ctx->pc = 0x19FD24u;
    // 0x19fd24: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19fd24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19fd28: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19fd28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19fd2c: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19fd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x19fd30: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x19fd30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x19fd34: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x19fd34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x19fd38: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x19fd38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x19fd3c: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x19fd3cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x500020u));
    // 0x19fd40: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x19fd40u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x500010u));
    // 0x19fd44: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x19fd44u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x19fd48: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x19fd48u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x19fd4c: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x19fd4cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19fd50: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x19fd50u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19fd54: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x19fd54u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x19fd58: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x19fd58u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x19fd5c: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x19fd5cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x19fd60: 0x48222800  qmfc2.ni    $v0, $vf5
    ctx->pc = 0x19fd60u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x19fd64: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19fd64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fd68: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19fd68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19fd6c: 0x0  nop
    ctx->pc = 0x19fd6cu;
    // NOP
    // 0x19fd70: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x19fd70u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19fd74: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x19FD74u;
    {
        const bool branch_taken_0x19fd74 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19fd74) {
            ctx->pc = 0x19FD9Cu;
            goto label_19fd9c;
        }
    }
    ctx->pc = 0x19FD7Cu;
    // 0x19fd7c: 0x3c03461c  lui         $v1, 0x461C
    ctx->pc = 0x19fd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17948 << 16));
    // 0x19fd80: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19fd80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19fd84: 0x34644000  ori         $a0, $v1, 0x4000
    ctx->pc = 0x19fd84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x19fd88: 0xac440030  sw          $a0, 0x30($v0)
    ctx->pc = 0x19fd88u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x500030u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500030u, _value); } while (0);
    // 0x19fd8c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x19fd8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x19fd90: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19fd90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19fd94: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x19FD94u;
    {
        const bool branch_taken_0x19fd94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FD94u;
        // 0x19fd98: 0xac430048  sw          $v1, 0x48($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fd94) {
            ctx->pc = 0x19FDECu;
            goto label_19fdec;
        }
    }
    ctx->pc = 0x19FD9Cu;
label_19fd9c:
    // 0x19fd9c: 0x0  nop
    ctx->pc = 0x19fd9cu;
    // NOP
    // 0x19fda0: 0x0  nop
    ctx->pc = 0x19fda0u;
    // NOP
    // 0x19fda4: 0x460100c4  c1          0x100C4
    ctx->pc = 0x19fda4u;
    ctx->f[3] = FPU_SQRT_S(ctx->f[1]);
    // 0x19fda8: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x19fda8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x19fdac: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x19fdacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x19fdb0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19fdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19fdb4: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x19fdb4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x19fdb8: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x19fdb8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x19fdbc: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19fdbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x19fdc0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19fdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19fdc4: 0xc4e20040  lwc1        $f2, 0x40($a3)
    ctx->pc = 0x19fdc4u;
    { uint32_t bits = FAST_READ32(0x500040u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19fdc8: 0xc4a10044  lwc1        $f1, 0x44($a1)
    ctx->pc = 0x19fdc8u;
    { uint32_t bits = FAST_READ32(0x500044u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19fdcc: 0xc4600048  lwc1        $f0, 0x48($v1)
    ctx->pc = 0x19fdccu;
    { uint32_t bits = FAST_READ32(0x500048u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19fdd0: 0xe5030030  swc1        $f3, 0x30($t0)
    ctx->pc = 0x19fdd0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500030u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500030u, _value); } while (0); }
    // 0x19fdd4: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x19fdd4u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x19fdd8: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x19fdd8u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x19fddc: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x19fddcu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x19fde0: 0xe4c20040  swc1        $f2, 0x40($a2)
    ctx->pc = 0x19fde0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500040u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500040u, _value); } while (0); }
    // 0x19fde4: 0xe4810044  swc1        $f1, 0x44($a0)
    ctx->pc = 0x19fde4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500044u, _value); } while (0); }
    // 0x19fde8: 0xe4400048  swc1        $f0, 0x48($v0)
    ctx->pc = 0x19fde8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500048u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500048u, _value); } while (0); }
label_19fdec:
    // 0x19fdec: 0x8f839b9c  lw          $v1, -0x6464($gp)
    ctx->pc = 0x19fdecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941596)));
    // 0x19fdf0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19fdf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19fdf4: 0xac40004c  sw          $zero, 0x4C($v0)
    ctx->pc = 0x19fdf4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50004Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50004Cu, _value); } while (0);
    // 0x19fdf8: 0x34620001  ori         $v0, $v1, 0x1
    ctx->pc = 0x19fdf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x19fdfc: 0xaf829b9c  sw          $v0, -0x6464($gp)
    ctx->pc = 0x19fdfcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941596), GPR_U32(ctx, 2));
label_19fe00:
    // 0x19fe00: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19fe00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19fe04: 0xc44c0040  lwc1        $f12, 0x40($v0)
    ctx->pc = 0x19fe04u;
    { uint32_t bits = FAST_READ32(0x500040u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x19fe08: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x19fe08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19fe0c: 0x0  nop
    ctx->pc = 0x19fe0cu;
    // NOP
    // 0x19fe10: 0x460c0832  c.eq.s      $f1, $f12
    ctx->pc = 0x19fe10u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19fe14: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x19FE14u;
    {
        const bool branch_taken_0x19fe14 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19fe14) {
            ctx->pc = 0x19FE3Cu;
            goto label_19fe3c;
        }
    }
    ctx->pc = 0x19FE1Cu;
    // 0x19fe1c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19fe1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19fe20: 0xc4400048  lwc1        $f0, 0x48($v0)
    ctx->pc = 0x19fe20u;
    { uint32_t bits = FAST_READ32(0x500048u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19fe24: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x19fe24u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19fe28: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x19FE28u;
    {
        const bool branch_taken_0x19fe28 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19fe28) {
            ctx->pc = 0x19FE3Cu;
            goto label_19fe3c;
        }
    }
    ctx->pc = 0x19FE30u;
    // 0x19fe30: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19fe30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19fe34: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x19FE34u;
    {
        const bool branch_taken_0x19fe34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FE34u;
        // 0x19fe38: 0xe4410054  swc1        $f1, 0x54($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fe34) {
            ctx->pc = 0x19FE50u;
            goto label_19fe50;
        }
    }
    ctx->pc = 0x19FE3Cu;
label_19fe3c:
    // 0x19fe3c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19fe3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19fe40: 0xc0474d0  jal         func_11D340
    ctx->pc = 0x19FE40u;
    SET_GPR_U32(ctx, 31, 0x19FE48u);
    ctx->pc = 0x19FE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FE40u;
    // 0x19fe44: 0xc44d0048  lwc1        $f13, 0x48($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D340u, 0x19FE40u, 0x19FE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FE48u;
label_19fe48:
    // 0x19fe48: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19fe48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19fe4c: 0xe4400054  swc1        $f0, 0x54($v0)
    ctx->pc = 0x19fe4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500054u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500054u, _value); } while (0); }
label_19fe50:
    // 0x19fe50: 0x8f829b9c  lw          $v0, -0x6464($gp)
    ctx->pc = 0x19fe50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941596)));
    // 0x19fe54: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x19fe54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x19fe58: 0xaf829b9c  sw          $v0, -0x6464($gp)
    ctx->pc = 0x19fe58u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941596), GPR_U32(ctx, 2));
label_19fe5c:
    // 0x19fe5c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19fe5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19fe60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19fe60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19fe64: 0xc4400054  lwc1        $f0, 0x54($v0)
    ctx->pc = 0x19fe64u;
    { uint32_t bits = FAST_READ32(0x500054u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19fe68: 0x3e00008  jr          $ra
    ctx->pc = 0x19FE68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FE68u;
        // 0x19fe6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FE68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FE70u;
}
