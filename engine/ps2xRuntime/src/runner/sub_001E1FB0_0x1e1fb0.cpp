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

// Function: sub_001E1FB0
// Address: 0x1e1fb0 - 0x1e21b0
void sub_001E1FB0_0x1e1fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E1FB0_0x1e1fb0");
#endif

    switch (ctx->pc) {
        case 0x1e1fd8u: goto label_1e1fd8;
        case 0x1e2074u: goto label_1e2074;
        case 0x1e2100u: goto label_1e2100;
        case 0x1e211cu: goto label_1e211c;
        default: break;
    }

    ctx->pc = 0x1e1fb0u;

    // 0x1e1fb0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1e1fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1e1fb4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1e1fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e1fb8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1e1fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1e1fbc: 0x27a80070  addiu       $t0, $sp, 0x70
    ctx->pc = 0x1e1fbcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1e1fc0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e1fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1e1fc4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e1fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e1fc8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e1fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e1fcc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e1fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e1fd0: 0x11000008  beqz        $t0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E1FD0u;
    {
        const bool branch_taken_0x1e1fd0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1FD0u;
        // 0x1e1fd4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1fd0) {
            ctx->pc = 0x1E1FF4u;
            goto label_1e1ff4;
        }
    }
    ctx->pc = 0x1E1FD8u;
label_1e1fd8:
    // 0x1e1fd8: 0xa1000000  sb          $zero, 0x0($t0)
    ctx->pc = 0x1e1fd8u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e1fdc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1e1fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1e1fe0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1e1fe0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1e1fe4: 0x0  nop
    ctx->pc = 0x1e1fe4u;
    // NOP
    // 0x1e1fe8: 0x0  nop
    ctx->pc = 0x1e1fe8u;
    // NOP
    // 0x1e1fec: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E1FECu;
    {
        const bool branch_taken_0x1e1fec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1fec) {
            ctx->pc = 0x1E1FD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e1fd8;
        }
    }
    ctx->pc = 0x1E1FF4u;
label_1e1ff4:
    // 0x1e1ff4: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E1FF4u;
    {
        const bool branch_taken_0x1e1ff4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1ff4) {
            ctx->pc = 0x1E2000u;
            goto label_1e2000;
        }
    }
    ctx->pc = 0x1E1FFCu;
    // 0x1e1ffc: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x1e1ffcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_1e2000:
    // 0x1e2000: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e2000u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e2004: 0x3c080051  lui         $t0, 0x51
    ctx->pc = 0x1e2004u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)81 << 16));
    // 0x1e2008: 0xc461ab84  lwc1        $f1, -0x547C($v1)
    ctx->pc = 0x1e2008u;
    { uint32_t bits = FAST_READ32(0x50AB84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e200c: 0x7082a  slt         $at, $zero, $a3
    ctx->pc = 0x1e200cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1e2010: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1e2010u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2014: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e2014u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e2018: 0xc460ab80  lwc1        $f0, -0x5480($v1)
    ctx->pc = 0x1e2018u;
    { uint32_t bits = FAST_READ32(0x50AB80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e201c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1e201cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1e2020: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e2020u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e2024: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e2024u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e2028: 0xe501abe0  swc1        $f1, -0x5420($t0)
    ctx->pc = 0x1e2028u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 4294945760), bits); }
    // 0x1e202c: 0x10200055  beqz        $at, . + 4 + (0x55 << 2)
    ctx->pc = 0x1E202Cu;
    {
        const bool branch_taken_0x1e202c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E202Cu;
        // 0x1e2030: 0xe460abe4  swc1        $f0, -0x541C($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294945764), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e202c) {
            ctx->pc = 0x1E2184u;
            goto label_1e2184;
        }
    }
    ctx->pc = 0x1E2034u;
    // 0x1e2034: 0x3c034500  lui         $v1, 0x4500
    ctx->pc = 0x1e2034u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17664 << 16));
    // 0x1e2038: 0x27aa0094  addiu       $t2, $sp, 0x94
    ctx->pc = 0x1e2038u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x1e203c: 0x44832800  mtc1        $v1, $f5
    ctx->pc = 0x1e203cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1e2040: 0x27a90098  addiu       $t1, $sp, 0x98
    ctx->pc = 0x1e2040u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1e2044: 0x27a8009c  addiu       $t0, $sp, 0x9C
    ctx->pc = 0x1e2044u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x1e2048: 0x3c100051  lui         $s0, 0x51
    ctx->pc = 0x1e2048u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)81 << 16));
    // 0x1e204c: 0x3c180051  lui         $t8, 0x51
    ctx->pc = 0x1e204cu;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)81 << 16));
    // 0x1e2050: 0x3c190051  lui         $t9, 0x51
    ctx->pc = 0x1e2050u;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)81 << 16));
    // 0x1e2054: 0x3c0e0051  lui         $t6, 0x51
    ctx->pc = 0x1e2054u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)81 << 16));
    // 0x1e2058: 0x3c0f0051  lui         $t7, 0x51
    ctx->pc = 0x1e2058u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)81 << 16));
    // 0x1e205c: 0x3c0d0051  lui         $t5, 0x51
    ctx->pc = 0x1e205cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)81 << 16));
    // 0x1e2060: 0x3c0c0051  lui         $t4, 0x51
    ctx->pc = 0x1e2060u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)81 << 16));
    // 0x1e2064: 0x27b30090  addiu       $s3, $sp, 0x90
    ctx->pc = 0x1e2064u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1e2068: 0x27a30080  addiu       $v1, $sp, 0x80
    ctx->pc = 0x1e2068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1e206c: 0x27b50060  addiu       $s5, $sp, 0x60
    ctx->pc = 0x1e206cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e2070: 0x3c110051  lui         $s1, 0x51
    ctx->pc = 0x1e2070u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)81 << 16));
label_1e2074:
    // 0x1e2074: 0x84b40000  lh          $s4, 0x0($a1)
    ctx->pc = 0x1e2074u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e2078: 0x84b20002  lh          $s2, 0x2($a1)
    ctx->pc = 0x1e2078u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1e207c: 0xafb40060  sw          $s4, 0x60($sp)
    ctx->pc = 0x1e207cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 20));
    // 0x1e2080: 0xafb20064  sw          $s2, 0x64($sp)
    ctx->pc = 0x1e2080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 18));
    // 0x1e2084: 0xdaa40000  lqc2        $vf4, 0x0($s5)
    ctx->pc = 0x1e2084u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1e2088: 0x4b85213d  vitof4.xy   $vf5, $vf4
    ctx->pc = 0x1e2088u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[4]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(0.0625f)); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1e208c: 0xf8650000  sqc2        $vf5, 0x0($v1)
    ctx->pc = 0x1e208cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1e2090: 0x84b40004  lh          $s4, 0x4($a1)
    ctx->pc = 0x1e2090u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1e2094: 0x84b20006  lh          $s2, 0x6($a1)
    ctx->pc = 0x1e2094u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x1e2098: 0x44940800  mtc1        $s4, $f1
    ctx->pc = 0x1e2098u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e209c: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x1e209cu;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e20a0: 0x0  nop
    ctx->pc = 0x1e20a0u;
    // NOP
    // 0x1e20a4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1e20a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1e20a8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e20a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e20ac: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1e20acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1e20b0: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1e20b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x1e20b4: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x1e20b4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e20b8: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x1e20b8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e20bc: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x1e20bcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1e20c0: 0xfa660000  sqc2        $vf6, 0x0($s3)
    ctx->pc = 0x1e20c0u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1e20c4: 0xc620ab84  lwc1        $f0, -0x547C($s1)
    ctx->pc = 0x1e20c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4294945668)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e20c8: 0xc78380c0  lwc1        $f3, -0x7F40($gp)
    ctx->pc = 0x1e20c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e20cc: 0xc5440000  lwc1        $f4, 0x0($t2)
    ctx->pc = 0x1e20ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1e20d0: 0xc7a20090  lwc1        $f2, 0x90($sp)
    ctx->pc = 0x1e20d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e20d4: 0x468001a0  cvt.s.w     $f6, $f0
    ctx->pc = 0x1e20d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x1e20d8: 0x46051000  add.s       $f0, $f2, $f5
    ctx->pc = 0x1e20d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x1e20dc: 0xc5210000  lwc1        $f1, 0x0($t1)
    ctx->pc = 0x1e20dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e20e0: 0x460320c2  mul.s       $f3, $f4, $f3
    ctx->pc = 0x1e20e0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x1e20e4: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x1e20e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x1e20e8: 0x46051800  add.s       $f0, $f3, $f5
    ctx->pc = 0x1e20e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[5]);
    // 0x1e20ec: 0x46060836  c.le.s      $f1, $f6
    ctx->pc = 0x1e20ecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e20f0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1E20F0u;
    {
        const bool branch_taken_0x1e20f0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E20F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E20F0u;
        // 0x1e20f4: 0xe5400000  swc1        $f0, 0x0($t2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e20f0) {
            ctx->pc = 0x1E2100u;
            goto label_1e2100;
        }
    }
    ctx->pc = 0x1E20F8u;
    // 0x1e20f8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1E20F8u;
    {
        const bool branch_taken_0x1e20f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E20FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E20F8u;
        // 0x1e20fc: 0xc720abe0  lwc1        $f0, -0x5420($t9) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294945760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e20f8) {
            ctx->pc = 0x1E2120u;
            goto label_1e2120;
        }
    }
    ctx->pc = 0x1E2100u;
label_1e2100:
    // 0x1e2100: 0xc600ab80  lwc1        $f0, -0x5480($s0)
    ctx->pc = 0x1e2100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4294945664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e2104: 0x468001a0  cvt.s.w     $f6, $f0
    ctx->pc = 0x1e2104u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x1e2108: 0x46060834  c.lt.s      $f1, $f6
    ctx->pc = 0x1e2108u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e210c: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x1E210Cu;
    {
        const bool branch_taken_0x1e210c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e210c) {
            ctx->pc = 0x1E2110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E210Cu;
            // 0x1e2110: 0x46000986  mov.s       $f6, $f1 (Delay Slot)
            ctx->f[6] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E211Cu;
            goto label_1e211c;
        }
    }
    ctx->pc = 0x1E2114u;
    // 0x1e2114: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x1E2114u;
    {
        const bool branch_taken_0x1e2114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2114) {
            ctx->pc = 0x1E211Cu;
            goto label_1e211c;
        }
    }
    ctx->pc = 0x1E211Cu;
label_1e211c:
    // 0x1e211c: 0xc720abe0  lwc1        $f0, -0x5420($t9)
    ctx->pc = 0x1e211cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 4294945760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1e2120:
    // 0x1e2120: 0xe5260000  swc1        $f6, 0x0($t1)
    ctx->pc = 0x1e2120u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x1e2124: 0x46003034  c.lt.s      $f6, $f0
    ctx->pc = 0x1e2124u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[6], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e2128: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1E2128u;
    {
        const bool branch_taken_0x1e2128 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E212Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2128u;
        // 0x1e212c: 0xe5060000  swc1        $f6, 0x0($t0) (Delay Slot)
        { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2128) {
            ctx->pc = 0x1E2134u;
            goto label_1e2134;
        }
    }
    ctx->pc = 0x1E2130u;
    // 0x1e2130: 0xe706abe0  swc1        $f6, -0x5420($t8)
    ctx->pc = 0x1e2130u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 24), 4294945760), bits); }
label_1e2134:
    // 0x1e2134: 0xc5e0abe4  lwc1        $f0, -0x541C($t7)
    ctx->pc = 0x1e2134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4294945764)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e2138: 0x46003036  c.le.s      $f6, $f0
    ctx->pc = 0x1e2138u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[6], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e213c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1E213Cu;
    {
        const bool branch_taken_0x1e213c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e213c) {
            ctx->pc = 0x1E2148u;
            goto label_1e2148;
        }
    }
    ctx->pc = 0x1E2144u;
    // 0x1e2144: 0xe5c6abe4  swc1        $f6, -0x541C($t6)
    ctx->pc = 0x1e2144u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 4294945764), bits); }
label_1e2148:
    // 0x1e2148: 0xc5a2ab8c  lwc1        $f2, -0x5474($t5)
    ctx->pc = 0x1e2148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 4294945676)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e214c: 0xc5210000  lwc1        $f1, 0x0($t1)
    ctx->pc = 0x1e214cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e2150: 0xc580ab88  lwc1        $f0, -0x5478($t4)
    ctx->pc = 0x1e2150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 4294945672)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e2154: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x1e2154u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x1e2158: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1e2158u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e215c: 0xe5200000  swc1        $f0, 0x0($t1)
    ctx->pc = 0x1e215cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x1e2160: 0xda640000  lqc2        $vf4, 0x0($s3)
    ctx->pc = 0x1e2160u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e2164: 0x4b85217d  vftoi4.xy   $vf5, $vf4
    ctx->pc = 0x1e2164u;
    { __m128 src = ctx->vu0_vf[4]; src = _mm_mul_ps(src, _mm_set1_ps(16.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1e2168: 0x4a65217c  vftoi0.zw   $vf5, $vf4
    ctx->pc = 0x1e2168u;
    { __m128 src = ctx->vu0_vf[4]; src = _mm_mul_ps(src, _mm_set1_ps(1.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, 0, 0); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1e216c: 0xf8850000  sqc2        $vf5, 0x0($a0)
    ctx->pc = 0x1e216cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1e2170: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1e2170u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1e2174: 0x167902a  slt         $s2, $t3, $a3
    ctx->pc = 0x1e2174u;
    SET_GPR_U64(ctx, 18, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1e2178: 0x24a50006  addiu       $a1, $a1, 0x6
    ctx->pc = 0x1e2178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
    // 0x1e217c: 0x1640ffbd  bnez        $s2, . + 4 + (-0x43 << 2)
    ctx->pc = 0x1E217Cu;
    {
        const bool branch_taken_0x1e217c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E217Cu;
        // 0x1e2180: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e217c) {
            ctx->pc = 0x1E2074u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2074;
        }
    }
    ctx->pc = 0x1E2184u;
label_1e2184:
    // 0x1e2184: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1e2184u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e2188: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e2188u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e218c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e218cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e2190: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e2190u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e2194: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e2194u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e2198: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e2198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e219c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E219Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E21A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E219Cu;
        // 0x1e21a0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E219Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E21A4u;
    // 0x1e21a4: 0x0  nop
    ctx->pc = 0x1e21a4u;
    // NOP
    // 0x1e21a8: 0x0  nop
    ctx->pc = 0x1e21a8u;
    // NOP
    // 0x1e21ac: 0x0  nop
    ctx->pc = 0x1e21acu;
    // NOP
    ctx->pc = 0x1e21b0u;
}
