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

// Function: sub_001CC910
// Address: 0x1cc910 - 0x1cca60
void sub_001CC910_0x1cc910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC910_0x1cc910");
#endif

    switch (ctx->pc) {
        case 0x1cc934u: goto label_1cc934;
        case 0x1cc960u: goto label_1cc960;
        case 0x1cca30u: goto label_1cca30;
        case 0x1cca44u: goto label_1cca44;
        default: break;
    }

    ctx->pc = 0x1cc910u;

    // 0x1cc910: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1cc910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1cc914: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1cc914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1cc918: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cc918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cc91c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cc91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cc920: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1cc920u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc924: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cc924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cc928: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1cc928u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc92c: 0xc0771e8  jal         func_1DC7A0
    ctx->pc = 0x1CC92Cu;
    SET_GPR_U32(ctx, 31, 0x1CC934u);
    ctx->pc = 0x1CC930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC92Cu;
    // 0x1cc930: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC7A0u, 0x1CC92Cu, 0x1CC934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC934u;
label_1cc934:
    // 0x1cc934: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x1cc934u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1cc938: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1cc938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cc93c: 0x1462003f  bne         $v1, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x1CC93Cu;
    {
        const bool branch_taken_0x1cc93c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1cc93c) {
            ctx->pc = 0x1CCA3Cu;
            goto label_1cca3c;
        }
    }
    ctx->pc = 0x1CC944u;
    // 0x1cc944: 0x92420024  lbu         $v0, 0x24($s2)
    ctx->pc = 0x1cc944u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x1cc948: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1cc948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1cc94c: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x1CC94Cu;
    {
        const bool branch_taken_0x1cc94c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc94c) {
            ctx->pc = 0x1CCA3Cu;
            goto label_1cca3c;
        }
    }
    ctx->pc = 0x1CC954u;
    // 0x1cc954: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x1cc954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1cc958: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CC958u;
    {
        const bool branch_taken_0x1cc958 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC958u;
        // 0x1cc95c: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc958) {
            ctx->pc = 0x1CC97Cu;
            goto label_1cc97c;
        }
    }
    ctx->pc = 0x1CC960u;
label_1cc960:
    // 0x1cc960: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1cc960u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1cc964: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1cc964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1cc968: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1cc968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1cc96c: 0x0  nop
    ctx->pc = 0x1cc96cu;
    // NOP
    // 0x1cc970: 0x0  nop
    ctx->pc = 0x1cc970u;
    // NOP
    // 0x1cc974: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CC974u;
    {
        const bool branch_taken_0x1cc974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc974) {
            ctx->pc = 0x1CC960u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc960;
        }
    }
    ctx->pc = 0x1CC97Cu;
label_1cc97c:
    // 0x1cc97c: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x1cc97cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1cc980: 0x27a60068  addiu       $a2, $sp, 0x68
    ctx->pc = 0x1cc980u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1cc984: 0x860b0004  lh          $t3, 0x4($s0)
    ctx->pc = 0x1cc984u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1cc988: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x1cc988u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1cc98c: 0x86090006  lh          $t1, 0x6($s0)
    ctx->pc = 0x1cc98cu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1cc990: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1cc990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1cc994: 0x86030008  lh          $v1, 0x8($s0)
    ctx->pc = 0x1cc994u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1cc998: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x1cc998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1cc99c: 0x844a0004  lh          $t2, 0x4($v0)
    ctx->pc = 0x1cc99cu;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1cc9a0: 0x84480006  lh          $t0, 0x6($v0)
    ctx->pc = 0x1cc9a0u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1cc9a4: 0x16a5021  addu        $t2, $t3, $t2
    ctx->pc = 0x1cc9a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x1cc9a8: 0x84420008  lh          $v0, 0x8($v0)
    ctx->pc = 0x1cc9a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1cc9ac: 0x1284021  addu        $t0, $t1, $t0
    ctx->pc = 0x1cc9acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x1cc9b0: 0xa7aa0068  sh          $t2, 0x68($sp)
    ctx->pc = 0x1cc9b0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 104), (uint16_t)GPR_U32(ctx, 10));
    // 0x1cc9b4: 0xa7a8006a  sh          $t0, 0x6A($sp)
    ctx->pc = 0x1cc9b4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 106), (uint16_t)GPR_U32(ctx, 8));
    // 0x1cc9b8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1cc9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1cc9bc: 0xa7a2006c  sh          $v0, 0x6C($sp)
    ctx->pc = 0x1cc9bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 108), (uint16_t)GPR_U32(ctx, 2));
    // 0x1cc9c0: 0x84c30000  lh          $v1, 0x0($a2)
    ctx->pc = 0x1cc9c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1cc9c4: 0x84c20002  lh          $v0, 0x2($a2)
    ctx->pc = 0x1cc9c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x1cc9c8: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x1cc9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x1cc9cc: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x1cc9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x1cc9d0: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->pc = 0x1cc9d0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1cc9d4: 0x4b85213d  vitof4.xy   $vf5, $vf4
    ctx->pc = 0x1cc9d4u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[4]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(0.0625f)); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1cc9d8: 0xf8a50000  sqc2        $vf5, 0x0($a1)
    ctx->pc = 0x1cc9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1cc9dc: 0x84c30004  lh          $v1, 0x4($a2)
    ctx->pc = 0x1cc9dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1cc9e0: 0xc7a20050  lwc1        $f2, 0x50($sp)
    ctx->pc = 0x1cc9e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1cc9e4: 0x84c20006  lh          $v0, 0x6($a2)
    ctx->pc = 0x1cc9e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x1cc9e8: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x1cc9e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cc9ec: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1cc9ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1cc9f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cc9f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cc9f4: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1cc9f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1cc9f8: 0xe4a30008  swc1        $f3, 0x8($a1)
    ctx->pc = 0x1cc9f8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x1cc9fc: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x1cc9fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1cca00: 0xe4a3000c  swc1        $f3, 0xC($a1)
    ctx->pc = 0x1cca00u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
    // 0x1cca04: 0xc6230070  lwc1        $f3, 0x70($s1)
    ctx->pc = 0x1cca04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1cca08: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x1cca08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cca0c: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x1cca0cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x1cca10: 0xe7a20050  swc1        $f2, 0x50($sp)
    ctx->pc = 0x1cca10u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1cca14: 0xc6220074  lwc1        $f2, 0x74($s1)
    ctx->pc = 0x1cca14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1cca18: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x1cca18u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x1cca1c: 0xe7a10054  swc1        $f1, 0x54($sp)
    ctx->pc = 0x1cca1cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1cca20: 0xc6210078  lwc1        $f1, 0x78($s1)
    ctx->pc = 0x1cca20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cca24: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1cca24u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1cca28: 0xc073850  jal         func_1CE140
    ctx->pc = 0x1CCA28u;
    SET_GPR_U32(ctx, 31, 0x1CCA30u);
    ctx->pc = 0x1CCA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCA28u;
    // 0x1cca2c: 0xe7a00058  swc1        $f0, 0x58($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE140u, 0x1CCA28u, 0x1CCA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCA30u;
label_1cca30:
    // 0x1cca30: 0x92420024  lbu         $v0, 0x24($s2)
    ctx->pc = 0x1cca30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x1cca34: 0x304200fe  andi        $v0, $v0, 0xFE
    ctx->pc = 0x1cca34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)254);
    // 0x1cca38: 0xa2420024  sb          $v0, 0x24($s2)
    ctx->pc = 0x1cca38u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 36), (uint8_t)GPR_U32(ctx, 2));
label_1cca3c:
    // 0x1cca3c: 0xc073e20  jal         func_1CF880
    ctx->pc = 0x1CCA3Cu;
    SET_GPR_U32(ctx, 31, 0x1CCA44u);
    ctx->pc = 0x1CCA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCA3Cu;
    // 0x1cca40: 0x8e44000c  lw          $a0, 0xC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CF880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF880u, 0x1CCA3Cu, 0x1CCA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCA44u;
label_1cca44:
    // 0x1cca44: 0xa2400024  sb          $zero, 0x24($s2)
    ctx->pc = 0x1cca44u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 36), (uint8_t)GPR_U32(ctx, 0));
    // 0x1cca48: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1cca48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cca4c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cca4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cca50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cca50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cca54: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cca54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cca58: 0x3e00008  jr          $ra
    ctx->pc = 0x1CCA58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CCA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCA58u;
        // 0x1cca5c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CCA58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CCA60u;
}
