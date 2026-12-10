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

// Function: sub_001CDE80
// Address: 0x1cde80 - 0x1cdfe0
void sub_001CDE80_0x1cde80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CDE80_0x1cde80");
#endif

    switch (ctx->pc) {
        case 0x1cde98u: goto label_1cde98;
        case 0x1cdef8u: goto label_1cdef8;
        case 0x1cdfc0u: goto label_1cdfc0;
        default: break;
    }

    ctx->pc = 0x1cde80u;

    // 0x1cde80: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CDE80u;
    {
        const bool branch_taken_0x1cde80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDE80u;
        // 0x1cde84: 0x27bdffb0  addiu       $sp, $sp, -0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cde80) {
            ctx->pc = 0x1CDE90u;
            goto label_1cde90;
        }
    }
    ctx->pc = 0x1CDE88u;
    // 0x1cde88: 0x54a00003  bnel        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CDE88u;
    {
        const bool branch_taken_0x1cde88 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cde88) {
            ctx->pc = 0x1CDE8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CDE88u;
            // 0x1cde8c: 0x8c89001c  lw          $t1, 0x1C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CDE98u;
            goto label_1cde98;
        }
    }
    ctx->pc = 0x1CDE90u;
label_1cde90:
    // 0x1cde90: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x1CDE90u;
    {
        const bool branch_taken_0x1cde90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDE90u;
        // 0x1cde94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cde90) {
            ctx->pc = 0x1CDFD4u;
            goto label_1cdfd4;
        }
    }
    ctx->pc = 0x1CDE98u;
label_1cde98:
    // 0x1cde98: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1cde98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cde9c: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x1cde9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cdea0: 0x85230004  lh          $v1, 0x4($t1)
    ctx->pc = 0x1cdea0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x1cdea4: 0x85220006  lh          $v0, 0x6($t1)
    ctx->pc = 0x1cdea4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 6)));
    // 0x1cdea8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x1cdea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x1cdeac: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1cdeacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x1cdeb0: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->pc = 0x1cdeb0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1cdeb4: 0x4b85213d  vitof4.xy   $vf5, $vf4
    ctx->pc = 0x1cdeb4u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[4]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(0.0625f)); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1cdeb8: 0xf9050000  sqc2        $vf5, 0x0($t0)
    ctx->pc = 0x1cdeb8u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1cdebc: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1cdebcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdec0: 0x85230008  lh          $v1, 0x8($t1)
    ctx->pc = 0x1cdec0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x1cdec4: 0x8522000a  lh          $v0, 0xA($t1)
    ctx->pc = 0x1cdec4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 10)));
    // 0x1cdec8: 0x91270002  lbu         $a3, 0x2($t1)
    ctx->pc = 0x1cdec8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x1cdecc: 0x8d2a0014  lw          $t2, 0x14($t1)
    ctx->pc = 0x1cdeccu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
    // 0x1cded0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1cded0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cded4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cded4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cded8: 0x0  nop
    ctx->pc = 0x1cded8u;
    // NOP
    // 0x1cdedc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1cdedcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1cdee0: 0x7082a  slt         $at, $zero, $a3
    ctx->pc = 0x1cdee0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1cdee4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1cdee4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1cdee8: 0xe5010008  swc1        $f1, 0x8($t0)
    ctx->pc = 0x1cdee8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 8), bits); }
    // 0x1cdeec: 0x10200038  beqz        $at, . + 4 + (0x38 << 2)
    ctx->pc = 0x1CDEECu;
    {
        const bool branch_taken_0x1cdeec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDEECu;
        // 0x1cdef0: 0xe500000c  swc1        $f0, 0xC($t0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdeec) {
            ctx->pc = 0x1CDFD0u;
            goto label_1cdfd0;
        }
    }
    ctx->pc = 0x1CDEF4u;
    // 0x1cdef4: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x1cdef4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_1cdef8:
    // 0x1cdef8: 0x95420002  lhu         $v0, 0x2($t2)
    ctx->pc = 0x1cdef8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x1cdefc: 0x54620030  bnel        $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1CDEFCu;
    {
        const bool branch_taken_0x1cdefc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1cdefc) {
            ctx->pc = 0x1CDF00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CDEFCu;
            // 0x1cdf00: 0x256b0001  addiu       $t3, $t3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CDFC0u;
            goto label_1cdfc0;
        }
    }
    ctx->pc = 0x1CDF04u;
    // 0x1cdf04: 0x8546000a  lh          $a2, 0xA($t2)
    ctx->pc = 0x1cdf04u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 10)));
    // 0x1cdf08: 0x27ad004a  addiu       $t5, $sp, 0x4A
    ctx->pc = 0x1cdf08u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 74));
    // 0x1cdf0c: 0x8543000c  lh          $v1, 0xC($t2)
    ctx->pc = 0x1cdf0cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x1cdf10: 0x27a80048  addiu       $t0, $sp, 0x48
    ctx->pc = 0x1cdf10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1cdf14: 0x854c0004  lh          $t4, 0x4($t2)
    ctx->pc = 0x1cdf14u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x1cdf18: 0x27a90000  addiu       $t1, $sp, 0x0
    ctx->pc = 0x1cdf18u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 0));
    // 0x1cdf1c: 0x85470006  lh          $a3, 0x6($t2)
    ctx->pc = 0x1cdf1cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 6)));
    // 0x1cdf20: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x1cdf20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cdf24: 0xa7a00048  sh          $zero, 0x48($sp)
    ctx->pc = 0x1cdf24u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 0));
    // 0x1cdf28: 0xa5a00000  sh          $zero, 0x0($t5)
    ctx->pc = 0x1cdf28u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x1cdf2c: 0x87ab0048  lh          $t3, 0x48($sp)
    ctx->pc = 0x1cdf2cu;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1cdf30: 0xa7a3004e  sh          $v1, 0x4E($sp)
    ctx->pc = 0x1cdf30u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 78), (uint16_t)GPR_U32(ctx, 3));
    // 0x1cdf34: 0x85030006  lh          $v1, 0x6($t0)
    ctx->pc = 0x1cdf34u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 6)));
    // 0x1cdf38: 0x85aa0000  lh          $t2, 0x0($t5)
    ctx->pc = 0x1cdf38u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1cdf3c: 0xa7a6004c  sh          $a2, 0x4C($sp)
    ctx->pc = 0x1cdf3cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 76), (uint16_t)GPR_U32(ctx, 6));
    // 0x1cdf40: 0x85060004  lh          $a2, 0x4($t0)
    ctx->pc = 0x1cdf40u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x1cdf44: 0x16c5821  addu        $t3, $t3, $t4
    ctx->pc = 0x1cdf44u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
    // 0x1cdf48: 0xa7ab0048  sh          $t3, 0x48($sp)
    ctx->pc = 0x1cdf48u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 11));
    // 0x1cdf4c: 0xad23000c  sw          $v1, 0xC($t1)
    ctx->pc = 0x1cdf4cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 3));
    // 0x1cdf50: 0x1473821  addu        $a3, $t2, $a3
    ctx->pc = 0x1cdf50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 7)));
    // 0x1cdf54: 0xa5a70000  sh          $a3, 0x0($t5)
    ctx->pc = 0x1cdf54u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 0), (uint16_t)GPR_U32(ctx, 7));
    // 0x1cdf58: 0x85070000  lh          $a3, 0x0($t0)
    ctx->pc = 0x1cdf58u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1cdf5c: 0x85030002  lh          $v1, 0x2($t0)
    ctx->pc = 0x1cdf5cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x1cdf60: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x1cdf60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x1cdf64: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x1cdf64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x1cdf68: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x1cdf68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x1cdf6c: 0xd9240000  lqc2        $vf4, 0x0($t1)
    ctx->pc = 0x1cdf6cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1cdf70: 0x4be5213d  vitof4.xyzw $vf5, $vf4
    ctx->pc = 0x1cdf70u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[4]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(0.0625f)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1cdf74: 0xf8450000  sqc2        $vf5, 0x0($v0)
    ctx->pc = 0x1cdf74u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1cdf78: 0xc4860070  lwc1        $f6, 0x70($a0)
    ctx->pc = 0x1cdf78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1cdf7c: 0xc7a50030  lwc1        $f5, 0x30($sp)
    ctx->pc = 0x1cdf7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1cdf80: 0xc7a30034  lwc1        $f3, 0x34($sp)
    ctx->pc = 0x1cdf80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1cdf84: 0xc7a40020  lwc1        $f4, 0x20($sp)
    ctx->pc = 0x1cdf84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1cdf88: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1cdf88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cdf8c: 0xc7a20024  lwc1        $f2, 0x24($sp)
    ctx->pc = 0x1cdf8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1cdf90: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x1cdf90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cdf94: 0x46053140  add.s       $f5, $f6, $f5
    ctx->pc = 0x1cdf94u;
    ctx->f[5] = FPU_ADD_S(ctx->f[6], ctx->f[5]);
    // 0x1cdf98: 0x46052100  add.s       $f4, $f4, $f5
    ctx->pc = 0x1cdf98u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[5]);
    // 0x1cdf9c: 0xe4a40000  swc1        $f4, 0x0($a1)
    ctx->pc = 0x1cdf9cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1cdfa0: 0xc4840074  lwc1        $f4, 0x74($a0)
    ctx->pc = 0x1cdfa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1cdfa4: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
    ctx->pc = 0x1cdfa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cdfa8: 0x460320c0  add.s       $f3, $f4, $f3
    ctx->pc = 0x1cdfa8u;
    ctx->f[3] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x1cdfac: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x1cdfacu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x1cdfb0: 0xe4a20004  swc1        $f2, 0x4($a1)
    ctx->pc = 0x1cdfb0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x1cdfb4: 0xe4a10008  swc1        $f1, 0x8($a1)
    ctx->pc = 0x1cdfb4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x1cdfb8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1CDFB8u;
    {
        const bool branch_taken_0x1cdfb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDFB8u;
        // 0x1cdfbc: 0xe4a0000c  swc1        $f0, 0xC($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdfb8) {
            ctx->pc = 0x1CDFD4u;
            goto label_1cdfd4;
        }
    }
    ctx->pc = 0x1CDFC0u;
label_1cdfc0:
    // 0x1cdfc0: 0x167102a  slt         $v0, $t3, $a3
    ctx->pc = 0x1cdfc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1cdfc4: 0x1440ffcc  bnez        $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x1CDFC4u;
    {
        const bool branch_taken_0x1cdfc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CDFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDFC4u;
        // 0x1cdfc8: 0x254a000e  addiu       $t2, $t2, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdfc4) {
            ctx->pc = 0x1CDEF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cdef8;
        }
    }
    ctx->pc = 0x1CDFCCu;
    // 0x1cdfcc: 0x0  nop
    ctx->pc = 0x1cdfccu;
    // NOP
label_1cdfd0:
    // 0x1cdfd0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1cdfd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cdfd4:
    // 0x1cdfd4: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDFD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CDFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDFD4u;
        // 0x1cdfd8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDFD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDFDCu;
    // 0x1cdfdc: 0x0  nop
    ctx->pc = 0x1cdfdcu;
    // NOP
    ctx->pc = 0x1cdfe0u;
}
