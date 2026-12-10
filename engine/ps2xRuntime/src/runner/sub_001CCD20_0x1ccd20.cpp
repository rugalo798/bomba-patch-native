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

// Function: sub_001CCD20
// Address: 0x1ccd20 - 0x1ccf70
void sub_001CCD20_0x1ccd20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CCD20_0x1ccd20");
#endif

    switch (ctx->pc) {
        case 0x1ccd5cu: goto label_1ccd5c;
        case 0x1cce54u: goto label_1cce54;
        case 0x1ccf0cu: goto label_1ccf0c;
        case 0x1ccf10u: goto label_1ccf10;
        case 0x1ccf1cu: goto label_1ccf1c;
        case 0x1ccf30u: goto label_1ccf30;
        default: break;
    }

    ctx->pc = 0x1ccd20u;

    // 0x1ccd20: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1ccd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1ccd24: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1ccd24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ccd28: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1ccd28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1ccd2c: 0x27a300d0  addiu       $v1, $sp, 0xD0
    ctx->pc = 0x1ccd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1ccd30: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1ccd30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1ccd34: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1ccd34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1ccd38: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1ccd38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1ccd3c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ccd3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ccd40: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1ccd40u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccd44: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ccd44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ccd48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ccd48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ccd4c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1ccd4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccd50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ccd50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ccd54: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CCD54u;
    {
        const bool branch_taken_0x1ccd54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CCD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCD54u;
        // 0x1ccd58: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccd54) {
            ctx->pc = 0x1CCD78u;
            goto label_1ccd78;
        }
    }
    ctx->pc = 0x1CCD5Cu;
label_1ccd5c:
    // 0x1ccd5c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1ccd5cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ccd60: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ccd60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ccd64: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ccd64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ccd68: 0x0  nop
    ctx->pc = 0x1ccd68u;
    // NOP
    // 0x1ccd6c: 0x0  nop
    ctx->pc = 0x1ccd6cu;
    // NOP
    // 0x1ccd70: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CCD70u;
    {
        const bool branch_taken_0x1ccd70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ccd70) {
            ctx->pc = 0x1CCD5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ccd5c;
        }
    }
    ctx->pc = 0x1CCD78u;
label_1ccd78:
    // 0x1ccd78: 0x8eb20008  lw          $s2, 0x8($s5)
    ctx->pc = 0x1ccd78u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1ccd7c: 0x27b100fa  addiu       $s1, $sp, 0xFA
    ctx->pc = 0x1ccd7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 250));
    // 0x1ccd80: 0x84eb0004  lh          $t3, 0x4($a3)
    ctx->pc = 0x1ccd80u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1ccd84: 0x27a400f8  addiu       $a0, $sp, 0xF8
    ctx->pc = 0x1ccd84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x1ccd88: 0x84e90006  lh          $t1, 0x6($a3)
    ctx->pc = 0x1ccd88u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x1ccd8c: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x1ccd8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1ccd90: 0x84e30008  lh          $v1, 0x8($a3)
    ctx->pc = 0x1ccd90u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1ccd94: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x1ccd94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1ccd98: 0x8eb4000c  lw          $s4, 0xC($s5)
    ctx->pc = 0x1ccd98u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x1ccd9c: 0x864a0004  lh          $t2, 0x4($s2)
    ctx->pc = 0x1ccd9cu;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1ccda0: 0x86420008  lh          $v0, 0x8($s2)
    ctx->pc = 0x1ccda0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1ccda4: 0x86470006  lh          $a3, 0x6($s2)
    ctx->pc = 0x1ccda4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x1ccda8: 0x16a5021  addu        $t2, $t3, $t2
    ctx->pc = 0x1ccda8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x1ccdac: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1ccdacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ccdb0: 0xa7aa00f8  sh          $t2, 0xF8($sp)
    ctx->pc = 0x1ccdb0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 248), (uint16_t)GPR_U32(ctx, 10));
    // 0x1ccdb4: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x1ccdb4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ccdb8: 0x1273821  addu        $a3, $t1, $a3
    ctx->pc = 0x1ccdb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x1ccdbc: 0xa7a200fc  sh          $v0, 0xFC($sp)
    ctx->pc = 0x1ccdbcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 252), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ccdc0: 0xa6270000  sh          $a3, 0x0($s1)
    ctx->pc = 0x1ccdc0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 7));
    // 0x1ccdc4: 0x84820002  lh          $v0, 0x2($a0)
    ctx->pc = 0x1ccdc4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x1ccdc8: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x1ccdc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
    // 0x1ccdcc: 0xafa200a4  sw          $v0, 0xA4($sp)
    ctx->pc = 0x1ccdccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
    // 0x1ccdd0: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x1ccdd0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1ccdd4: 0x4b85213d  vitof4.xy   $vf5, $vf4
    ctx->pc = 0x1ccdd4u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[4]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(0.0625f)); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1ccdd8: 0xf9050000  sqc2        $vf5, 0x0($t0)
    ctx->pc = 0x1ccdd8u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1ccddc: 0x27b000d4  addiu       $s0, $sp, 0xD4
    ctx->pc = 0x1ccddcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1ccde0: 0xc4a20074  lwc1        $f2, 0x74($a1)
    ctx->pc = 0x1ccde0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ccde4: 0x27a200d8  addiu       $v0, $sp, 0xD8
    ctx->pc = 0x1ccde4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1ccde8: 0xc4a40070  lwc1        $f4, 0x70($a1)
    ctx->pc = 0x1ccde8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1ccdec: 0x27b700c8  addiu       $s7, $sp, 0xC8
    ctx->pc = 0x1ccdecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1ccdf0: 0xc4a10078  lwc1        $f1, 0x78($a1)
    ctx->pc = 0x1ccdf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ccdf4: 0x27b600c4  addiu       $s6, $sp, 0xC4
    ctx->pc = 0x1ccdf4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x1ccdf8: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1ccdf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ccdfc: 0x84860004  lh          $a2, 0x4($a0)
    ctx->pc = 0x1ccdfcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1cce00: 0xc7a300d0  lwc1        $f3, 0xD0($sp)
    ctx->pc = 0x1cce00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1cce04: 0x84830006  lh          $v1, 0x6($a0)
    ctx->pc = 0x1cce04u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x1cce08: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x1cce08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1cce0c: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x1cce0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    // 0x1cce10: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1cce10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1cce14: 0xaec00000  sw          $zero, 0x0($s6)
    ctx->pc = 0x1cce14u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
    // 0x1cce18: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1cce18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cce1c: 0x46041880  add.s       $f2, $f3, $f4
    ctx->pc = 0x1cce1cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[4]);
    // 0x1cce20: 0xe7a200d0  swc1        $f2, 0xD0($sp)
    ctx->pc = 0x1cce20u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1cce24: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x1cce24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1cce28: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x1cce28u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1cce2c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cce2cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cce30: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1cce30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1cce34: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1cce34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1cce38: 0xe5020008  swc1        $f2, 0x8($t0)
    ctx->pc = 0x1cce38u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 8), bits); }
    // 0x1cce3c: 0xe500000c  swc1        $f0, 0xC($t0)
    ctx->pc = 0x1cce3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 12), bits); }
    // 0x1cce40: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1cce40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cce44: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1cce44u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1cce48: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1cce48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1cce4c: 0xc079014  jal         func_1E4050
    ctx->pc = 0x1CCE4Cu;
    SET_GPR_U32(ctx, 31, 0x1CCE54u);
    ctx->pc = 0x1CCE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCE4Cu;
    // 0x1cce50: 0xe6e00000  swc1        $f0, 0x0($s7) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4050u, 0x1CCE4Cu, 0x1CCE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCE54u;
label_1cce54:
    // 0x1cce54: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1cce54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cce58: 0xaee00000  sw          $zero, 0x0($s7)
    ctx->pc = 0x1cce58u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
    // 0x1cce5c: 0xc7a200d0  lwc1        $f2, 0xD0($sp)
    ctx->pc = 0x1cce5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1cce60: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1cce60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cce64: 0x0  nop
    ctx->pc = 0x1cce64u;
    // NOP
    // 0x1cce68: 0xe6c10000  swc1        $f1, 0x0($s6)
    ctx->pc = 0x1cce68u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x1cce6c: 0xe7a200c0  swc1        $f2, 0xC0($sp)
    ctx->pc = 0x1cce6cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x1cce70: 0x92a20025  lbu         $v0, 0x25($s5)
    ctx->pc = 0x1cce70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 37)));
    // 0x1cce74: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1cce74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1cce78: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1CCE78u;
    {
        const bool branch_taken_0x1cce78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cce78) {
            ctx->pc = 0x1CCF00u;
            goto label_1ccf00;
        }
    }
    ctx->pc = 0x1CCE80u;
    // 0x1cce80: 0x8644000a  lh          $a0, 0xA($s2)
    ctx->pc = 0x1cce80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x1cce84: 0x8643000c  lh          $v1, 0xC($s2)
    ctx->pc = 0x1cce84u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1cce88: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x1cce88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1cce8c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1CCE8Cu;
    {
        const bool branch_taken_0x1cce8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cce8c) {
            ctx->pc = 0x1CCF00u;
            goto label_1ccf00;
        }
    }
    ctx->pc = 0x1CCE94u;
    // 0x1cce94: 0xa7a400f8  sh          $a0, 0xF8($sp)
    ctx->pc = 0x1cce94u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 248), (uint16_t)GPR_U32(ctx, 4));
    // 0x1cce98: 0x27a500f8  addiu       $a1, $sp, 0xF8
    ctx->pc = 0x1cce98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x1cce9c: 0xa6230000  sh          $v1, 0x0($s1)
    ctx->pc = 0x1cce9cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1ccea0: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1ccea0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1ccea4: 0x84a30000  lh          $v1, 0x0($a1)
    ctx->pc = 0x1ccea4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ccea8: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1ccea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1cceac: 0x84a20002  lh          $v0, 0x2($a1)
    ctx->pc = 0x1cceacu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1cceb0: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x1cceb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
    // 0x1cceb4: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x1cceb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
    // 0x1cceb8: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x1cceb8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1ccebc: 0x4b85213d  vitof4.xy   $vf5, $vf4
    ctx->pc = 0x1ccebcu;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[4]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(0.0625f)); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1ccec0: 0xf8850000  sqc2        $vf5, 0x0($a0)
    ctx->pc = 0x1ccec0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1ccec4: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1ccec4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1ccec8: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x1ccec8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1ccecc: 0x64130001  daddiu      $s3, $zero, 0x1
    ctx->pc = 0x1cceccu;
    SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x1cced0: 0x84a30004  lh          $v1, 0x4($a1)
    ctx->pc = 0x1cced0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1cced4: 0xc7a100b0  lwc1        $f1, 0xB0($sp)
    ctx->pc = 0x1cced4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cced8: 0x84a20006  lh          $v0, 0x6($a1)
    ctx->pc = 0x1cced8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x1ccedc: 0xc7a000b4  lwc1        $f0, 0xB4($sp)
    ctx->pc = 0x1ccedcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ccee0: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1ccee0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1ccee4: 0xe7a100e8  swc1        $f1, 0xE8($sp)
    ctx->pc = 0x1ccee4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x1ccee8: 0x46801860  cvt.s.w     $f1, $f3
    ctx->pc = 0x1ccee8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1cceec: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1cceecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ccef0: 0xe7a000ec  swc1        $f0, 0xEC($sp)
    ctx->pc = 0x1ccef0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 236), bits); }
    // 0x1ccef4: 0x46801020  cvt.s.w     $f0, $f2
    ctx->pc = 0x1ccef4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ccef8: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x1ccef8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x1ccefc: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x1ccefcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
label_1ccf00:
    // 0x1ccf00: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1ccf00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccf04: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x1CCF04u;
    SET_GPR_U32(ctx, 31, 0x1CCF0Cu);
    ctx->pc = 0x1CCF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCF04u;
    // 0x1ccf08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x1CCF04u, 0x1CCF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCF0Cu;
label_1ccf0c:
    // 0x1ccf0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ccf0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ccf10:
    // 0x1ccf10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ccf10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccf14: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x1CCF14u;
    SET_GPR_U32(ctx, 31, 0x1CCF1Cu);
    ctx->pc = 0x1CCF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCF14u;
    // 0x1ccf18: 0x27a500c0  addiu       $a1, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x1CCF14u, 0x1CCF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCF1Cu;
label_1ccf1c:
    // 0x1ccf1c: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CCF1Cu;
    {
        const bool branch_taken_0x1ccf1c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ccf1c) {
            ctx->pc = 0x1CCF30u;
            goto label_1ccf30;
        }
    }
    ctx->pc = 0x1CCF24u;
    // 0x1ccf24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ccf24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccf28: 0xc079654  jal         func_1E5950
    ctx->pc = 0x1CCF28u;
    SET_GPR_U32(ctx, 31, 0x1CCF30u);
    ctx->pc = 0x1CCF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCF28u;
    // 0x1ccf2c: 0x27a500e0  addiu       $a1, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x1CCF28u, 0x1CCF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCF30u;
label_1ccf30:
    // 0x1ccf30: 0x8e100008  lw          $s0, 0x8($s0)
    ctx->pc = 0x1ccf30u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1ccf34: 0x1600fff6  bnez        $s0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1CCF34u;
    {
        const bool branch_taken_0x1ccf34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ccf34) {
            ctx->pc = 0x1CCF10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ccf10;
        }
    }
    ctx->pc = 0x1CCF3Cu;
    // 0x1ccf3c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1ccf3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ccf40: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1ccf40u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ccf44: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1ccf44u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ccf48: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1ccf48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ccf4c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ccf4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ccf50: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ccf50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ccf54: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ccf54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ccf58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ccf58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ccf5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ccf5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ccf60: 0x3e00008  jr          $ra
    ctx->pc = 0x1CCF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CCF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCF60u;
        // 0x1ccf64: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CCF60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CCF68u;
    // 0x1ccf68: 0x0  nop
    ctx->pc = 0x1ccf68u;
    // NOP
    // 0x1ccf6c: 0x0  nop
    ctx->pc = 0x1ccf6cu;
    // NOP
    ctx->pc = 0x1ccf70u;
}
