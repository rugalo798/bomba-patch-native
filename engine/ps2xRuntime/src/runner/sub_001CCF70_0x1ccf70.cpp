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

// Function: sub_001CCF70
// Address: 0x1ccf70 - 0x1cd0a0
void sub_001CCF70_0x1ccf70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CCF70_0x1ccf70");
#endif

    switch (ctx->pc) {
        case 0x1ccf9cu: goto label_1ccf9c;
        case 0x1cd064u: goto label_1cd064;
        case 0x1cd070u: goto label_1cd070;
        case 0x1cd078u: goto label_1cd078;
        default: break;
    }

    ctx->pc = 0x1ccf70u;

    // 0x1ccf70: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1ccf70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1ccf74: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1ccf74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1ccf78: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ccf78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ccf7c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ccf7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ccf80: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1ccf80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccf84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ccf84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ccf88: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1ccf88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccf8c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ccf8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ccf90: 0x8c900008  lw          $s0, 0x8($a0)
    ctx->pc = 0x1ccf90u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1ccf94: 0xc0771e8  jal         func_1DC7A0
    ctx->pc = 0x1CCF94u;
    SET_GPR_U32(ctx, 31, 0x1CCF9Cu);
    ctx->pc = 0x1CCF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCF94u;
    // 0x1ccf98: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC7A0u, 0x1CCF94u, 0x1CCF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCF9Cu;
label_1ccf9c:
    // 0x1ccf9c: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x1ccf9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1ccfa0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1ccfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ccfa4: 0x14620032  bne         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1CCFA4u;
    {
        const bool branch_taken_0x1ccfa4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ccfa4) {
            ctx->pc = 0x1CD070u;
            goto label_1cd070;
        }
    }
    ctx->pc = 0x1CCFACu;
    // 0x1ccfac: 0x862a0004  lh          $t2, 0x4($s1)
    ctx->pc = 0x1ccfacu;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1ccfb0: 0x27a40078  addiu       $a0, $sp, 0x78
    ctx->pc = 0x1ccfb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x1ccfb4: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x1ccfb4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1ccfb8: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1ccfb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1ccfbc: 0x86290006  lh          $t1, 0x6($s1)
    ctx->pc = 0x1ccfbcu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x1ccfc0: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1ccfc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1ccfc4: 0x86080006  lh          $t0, 0x6($s0)
    ctx->pc = 0x1ccfc4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1ccfc8: 0x86270008  lh          $a3, 0x8($s1)
    ctx->pc = 0x1ccfc8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1ccfcc: 0x86020008  lh          $v0, 0x8($s0)
    ctx->pc = 0x1ccfccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1ccfd0: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x1ccfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x1ccfd4: 0xa7a30078  sh          $v1, 0x78($sp)
    ctx->pc = 0x1ccfd4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 120), (uint16_t)GPR_U32(ctx, 3));
    // 0x1ccfd8: 0x1284021  addu        $t0, $t1, $t0
    ctx->pc = 0x1ccfd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x1ccfdc: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x1ccfdcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ccfe0: 0xa7a8007a  sh          $t0, 0x7A($sp)
    ctx->pc = 0x1ccfe0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 122), (uint16_t)GPR_U32(ctx, 8));
    // 0x1ccfe4: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x1ccfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x1ccfe8: 0xa7a2007c  sh          $v0, 0x7C($sp)
    ctx->pc = 0x1ccfe8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 124), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ccfec: 0x84820002  lh          $v0, 0x2($a0)
    ctx->pc = 0x1ccfecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x1ccff0: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x1ccff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x1ccff4: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x1ccff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x1ccff8: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x1ccff8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ccffc: 0x4b85213d  vitof4.xy   $vf5, $vf4
    ctx->pc = 0x1ccffcu;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[4]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(0.0625f)); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1cd000: 0xf8c50000  sqc2        $vf5, 0x0($a2)
    ctx->pc = 0x1cd000u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1cd004: 0x27a20064  addiu       $v0, $sp, 0x64
    ctx->pc = 0x1cd004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x1cd008: 0xc6420074  lwc1        $f2, 0x74($s2)
    ctx->pc = 0x1cd008u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1cd00c: 0x27b00068  addiu       $s0, $sp, 0x68
    ctx->pc = 0x1cd00cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1cd010: 0xc6440070  lwc1        $f4, 0x70($s2)
    ctx->pc = 0x1cd010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1cd014: 0xc6410078  lwc1        $f1, 0x78($s2)
    ctx->pc = 0x1cd014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cd018: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1cd018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cd01c: 0x84850004  lh          $a1, 0x4($a0)
    ctx->pc = 0x1cd01cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1cd020: 0x84830006  lh          $v1, 0x6($a0)
    ctx->pc = 0x1cd020u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x1cd024: 0xc7a30060  lwc1        $f3, 0x60($sp)
    ctx->pc = 0x1cd024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1cd028: 0x46020340  add.s       $f13, $f0, $f2
    ctx->pc = 0x1cd028u;
    ctx->f[13] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1cd02c: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x1cd02cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1cd030: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x1cd030u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1cd034: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cd034u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cd038: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1cd038u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1cd03c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1cd03cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1cd040: 0x46041b00  add.s       $f12, $f3, $f4
    ctx->pc = 0x1cd040u;
    ctx->f[12] = FPU_ADD_S(ctx->f[3], ctx->f[4]);
    // 0x1cd044: 0xe4c20008  swc1        $f2, 0x8($a2)
    ctx->pc = 0x1cd044u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x1cd048: 0xe4c0000c  swc1        $f0, 0xC($a2)
    ctx->pc = 0x1cd048u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 12), bits); }
    // 0x1cd04c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1cd04cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cd050: 0xe44d0000  swc1        $f13, 0x0($v0)
    ctx->pc = 0x1cd050u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1cd054: 0xe7ac0060  swc1        $f12, 0x60($sp)
    ctx->pc = 0x1cd054u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1cd058: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1cd058u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1cd05c: 0xc075710  jal         func_1D5C40
    ctx->pc = 0x1CD05Cu;
    SET_GPR_U32(ctx, 31, 0x1CD064u);
    ctx->pc = 0x1CD060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD05Cu;
    // 0x1cd060: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5C40u, 0x1CD05Cu, 0x1CD064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD064u;
label_1cd064:
    // 0x1cd064: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x1cd064u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1cd068: 0xc075518  jal         func_1D5460
    ctx->pc = 0x1CD068u;
    SET_GPR_U32(ctx, 31, 0x1CD070u);
    ctx->pc = 0x1CD06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD068u;
    // 0x1cd06c: 0xc60c0000  lwc1        $f12, 0x0($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5460u, 0x1CD068u, 0x1CD070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD070u;
label_1cd070:
    // 0x1cd070: 0xc076034  jal         func_1D80D0
    ctx->pc = 0x1CD070u;
    SET_GPR_U32(ctx, 31, 0x1CD078u);
    ctx->pc = 0x1CD074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD070u;
    // 0x1cd074: 0x8e64000c  lw          $a0, 0xC($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D80D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D80D0u, 0x1CD070u, 0x1CD078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD078u;
label_1cd078:
    // 0x1cd078: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1cd078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cd07c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1cd07cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cd080: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cd080u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cd084: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cd084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cd088: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cd088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cd08c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CD090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD08Cu;
        // 0x1cd090: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD094u;
    // 0x1cd094: 0x0  nop
    ctx->pc = 0x1cd094u;
    // NOP
    // 0x1cd098: 0x0  nop
    ctx->pc = 0x1cd098u;
    // NOP
    // 0x1cd09c: 0x0  nop
    ctx->pc = 0x1cd09cu;
    // NOP
    ctx->pc = 0x1cd0a0u;
}
