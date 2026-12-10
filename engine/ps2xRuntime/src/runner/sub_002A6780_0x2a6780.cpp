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

// Function: sub_002A6780
// Address: 0x2a6780 - 0x2a69e0
void sub_002A6780_0x2a6780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A6780_0x2a6780");
#endif

    switch (ctx->pc) {
        case 0x2a67d4u: goto label_2a67d4;
        case 0x2a67e0u: goto label_2a67e0;
        case 0x2a6808u: goto label_2a6808;
        case 0x2a6814u: goto label_2a6814;
        case 0x2a683cu: goto label_2a683c;
        case 0x2a6850u: goto label_2a6850;
        case 0x2a6890u: goto label_2a6890;
        case 0x2a68b0u: goto label_2a68b0;
        case 0x2a68c4u: goto label_2a68c4;
        case 0x2a691cu: goto label_2a691c;
        default: break;
    }

    ctx->pc = 0x2a6780u;

    // 0x2a6780: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x2a6780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x2a6784: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2a6784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2a6788: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2a6788u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a678c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2a678cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2a6790: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2a6790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2a6794: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2a6794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2a6798: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2a6798u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2a679c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2a679cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2a67a0: 0x8c900230  lw          $s0, 0x230($a0)
    ctx->pc = 0x2a67a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 560)));
    // 0x2a67a4: 0xc782a000  lwc1        $f2, -0x6000($gp)
    ctx->pc = 0x2a67a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2a67a8: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2a67a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2a67ac: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x2a67acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a67b0: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x2a67b0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a67b4: 0x46011501  sub.s       $f20, $f2, $f1
    ctx->pc = 0x2a67b4u;
    ctx->f[20] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2a67b8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x2a67b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a67bc: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x2A67BCu;
    {
        const bool branch_taken_0x2a67bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2A67C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A67BCu;
        // 0x2a67c0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a67bc) {
            ctx->pc = 0x2A67E0u;
            goto label_2a67e0;
        }
    }
    ctx->pc = 0x2A67C4u;
    // 0x2a67c4: 0x1200007b  beqz        $s0, . + 4 + (0x7B << 2)
    ctx->pc = 0x2A67C4u;
    {
        const bool branch_taken_0x2a67c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a67c4) {
            ctx->pc = 0x2A69B4u;
            goto label_2a69b4;
        }
    }
    ctx->pc = 0x2A67CCu;
    // 0x2a67cc: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2A67CCu;
    SET_GPR_U32(ctx, 31, 0x2A67D4u);
    ctx->pc = 0x2A67D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A67CCu;
    // 0x2a67d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2A67CCu, 0x2A67D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A67D4u;
label_2a67d4:
    // 0x2a67d4: 0xae400230  sw          $zero, 0x230($s2)
    ctx->pc = 0x2a67d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 560), GPR_U32(ctx, 0));
    // 0x2a67d8: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x2A67D8u;
    {
        const bool branch_taken_0x2a67d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A67DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A67D8u;
        // 0x2a67dc: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a67d8) {
            ctx->pc = 0x2A69B8u;
            goto label_2a69b8;
        }
    }
    ctx->pc = 0x2A67E0u;
label_2a67e0:
    // 0x2a67e0: 0x3c034320  lui         $v1, 0x4320
    ctx->pc = 0x2a67e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17184 << 16));
    // 0x2a67e4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a67e4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a67e8: 0x0  nop
    ctx->pc = 0x2a67e8u;
    // NOP
    // 0x2a67ec: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x2a67ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a67f0: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x2A67F0u;
    {
        const bool branch_taken_0x2a67f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a67f0) {
            ctx->pc = 0x2A6814u;
            goto label_2a6814;
        }
    }
    ctx->pc = 0x2A67F8u;
    // 0x2a67f8: 0x1200006e  beqz        $s0, . + 4 + (0x6E << 2)
    ctx->pc = 0x2A67F8u;
    {
        const bool branch_taken_0x2a67f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a67f8) {
            ctx->pc = 0x2A69B4u;
            goto label_2a69b4;
        }
    }
    ctx->pc = 0x2A6800u;
    // 0x2a6800: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2A6800u;
    SET_GPR_U32(ctx, 31, 0x2A6808u);
    ctx->pc = 0x2A6804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6800u;
    // 0x2a6804: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2A6800u, 0x2A6808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6808u;
label_2a6808:
    // 0x2a6808: 0xae400230  sw          $zero, 0x230($s2)
    ctx->pc = 0x2a6808u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 560), GPR_U32(ctx, 0));
    // 0x2a680c: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x2A680Cu;
    {
        const bool branch_taken_0x2a680c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a680c) {
            ctx->pc = 0x2A69B4u;
            goto label_2a69b4;
        }
    }
    ctx->pc = 0x2A6814u;
label_2a6814:
    // 0x2a6814: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x2a6814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x2a6818: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x2a6818u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x2a681c: 0x0  nop
    ctx->pc = 0x2a681cu;
    // NOP
    // 0x2a6820: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x2a6820u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a6824: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x2A6824u;
    {
        const bool branch_taken_0x2a6824 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a6824) {
            ctx->pc = 0x2A6890u;
            goto label_2a6890;
        }
    }
    ctx->pc = 0x2A682Cu;
    // 0x2a682c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2a682cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x2a6830: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x2a6830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x2a6834: 0xc04f120  jal         func_13C480
    ctx->pc = 0x2A6834u;
    SET_GPR_U32(ctx, 31, 0x2A683Cu);
    ctx->pc = 0x2A6838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6834u;
    // 0x2a6838: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C480u, 0x2A6834u, 0x2A683Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A683Cu;
label_2a683c:
    // 0x2a683c: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x2a683cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x2a6840: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x2a6840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2a6844: 0x24460400  addiu       $a2, $v0, 0x400
    ctx->pc = 0x2a6844u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1024));
    // 0x2a6848: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x2A6848u;
    SET_GPR_U32(ctx, 31, 0x2A6850u);
    ctx->pc = 0x2A684Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6848u;
    // 0x2a684c: 0x24650050  addiu       $a1, $v1, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x2A6848u, 0x2A6850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6850u;
label_2a6850:
    // 0x2a6850: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2a6850u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2a6854: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x2a6854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2a6858: 0x2463e9d0  addiu       $v1, $v1, -0x1630
    ctx->pc = 0x2a6858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961616));
    // 0x2a685c: 0xd8680000  lqc2        $vf8, 0x0($v1)
    ctx->pc = 0x2a685cu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(FAST_READ128(0x38E9D0u));
    // 0x2a6860: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x2a6860u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2a6864: 0xd8850010  lqc2        $vf5, 0x10($a0)
    ctx->pc = 0x2a6864u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2a6868: 0xd8860020  lqc2        $vf6, 0x20($a0)
    ctx->pc = 0x2a6868u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x2a686c: 0xd8870030  lqc2        $vf7, 0x30($a0)
    ctx->pc = 0x2a686cu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x2a6870: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x2a6870u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x2a6874: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x2a6874u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x2a6878: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x2a6878u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x2a687c: 0x4be83a0b  vmaddw.xyzw $vf8, $vf7, $vf8w
    ctx->pc = 0x2a687cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x2a6880: 0xfa080040  sqc2        $vf8, 0x40($s0)
    ctx->pc = 0x2a6880u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 64), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x2a6884: 0x7a030040  lq          $v1, 0x40($s0)
    ctx->pc = 0x2a6884u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x2a6888: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x2A6888u;
    {
        const bool branch_taken_0x2a6888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A688Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6888u;
        // 0x2a688c: 0x7e030030  sq          $v1, 0x30($s0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6888) {
            ctx->pc = 0x2A6980u;
            goto label_2a6980;
        }
    }
    ctx->pc = 0x2A6890u;
label_2a6890:
    // 0x2a6890: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x2a6890u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a6894: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x2a6894u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a6898: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x2A6898u;
    {
        const bool branch_taken_0x2a6898 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a6898) {
            ctx->pc = 0x2A68FCu;
            goto label_2a68fc;
        }
    }
    ctx->pc = 0x2A68A0u;
    // 0x2a68a0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x2a68a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x2a68a4: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x2a68a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x2a68a8: 0xc04f120  jal         func_13C480
    ctx->pc = 0x2A68A8u;
    SET_GPR_U32(ctx, 31, 0x2A68B0u);
    ctx->pc = 0x2A68ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A68A8u;
    // 0x2a68ac: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C480u, 0x2A68A8u, 0x2A68B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A68B0u;
label_2a68b0:
    // 0x2a68b0: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x2a68b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x2a68b4: 0x24460400  addiu       $a2, $v0, 0x400
    ctx->pc = 0x2a68b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1024));
    // 0x2a68b8: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x2a68b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2a68bc: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x2A68BCu;
    SET_GPR_U32(ctx, 31, 0x2A68C4u);
    ctx->pc = 0x2A68C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A68BCu;
    // 0x2a68c0: 0x24650050  addiu       $a1, $v1, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x2A68BCu, 0x2A68C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A68C4u;
label_2a68c4:
    // 0x2a68c4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2a68c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2a68c8: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x2a68c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2a68cc: 0x2442e9d0  addiu       $v0, $v0, -0x1630
    ctx->pc = 0x2a68ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961616));
    // 0x2a68d0: 0xd8480000  lqc2        $vf8, 0x0($v0)
    ctx->pc = 0x2a68d0u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(FAST_READ128(0x38E9D0u));
    // 0x2a68d4: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x2a68d4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a68d8: 0xd8650010  lqc2        $vf5, 0x10($v1)
    ctx->pc = 0x2a68d8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x2a68dc: 0xd8660020  lqc2        $vf6, 0x20($v1)
    ctx->pc = 0x2a68dcu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x2a68e0: 0xd8670030  lqc2        $vf7, 0x30($v1)
    ctx->pc = 0x2a68e0u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x2a68e4: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x2a68e4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x2a68e8: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x2a68e8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x2a68ec: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x2a68ecu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x2a68f0: 0x4be83a0b  vmaddw.xyzw $vf8, $vf7, $vf8w
    ctx->pc = 0x2a68f0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x2a68f4: 0xfa080020  sqc2        $vf8, 0x20($s0)
    ctx->pc = 0x2a68f4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x2a68f8: 0xe6140004  swc1        $f20, 0x4($s0)
    ctx->pc = 0x2a68f8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_2a68fc:
    // 0x2a68fc: 0x3c023f73  lui         $v0, 0x3F73
    ctx->pc = 0x2a68fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16243 << 16));
    // 0x2a6900: 0x34433333  ori         $v1, $v0, 0x3333
    ctx->pc = 0x2a6900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x2a6904: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2a6904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2a6908: 0x4615a041  sub.s       $f1, $f20, $f21
    ctx->pc = 0x2a6908u;
    ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x2a690c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a690cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a6910: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x2a6910u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2a6914: 0xc0474e8  jal         func_11D3A0
    ctx->pc = 0x2A6914u;
    SET_GPR_U32(ctx, 31, 0x2A691Cu);
    ctx->pc = 0x2A6918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6914u;
    // 0x2a6918: 0x46010340  add.s       $f13, $f0, $f1 (Delay Slot)
    ctx->f[13] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D3A0u, 0x2A6914u, 0x2A691Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A691Cu;
label_2a691c:
    // 0x2a691c: 0x3c043f73  lui         $a0, 0x3F73
    ctx->pc = 0x2a691cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16243 << 16));
    // 0x2a6920: 0x3c033d4c  lui         $v1, 0x3D4C
    ctx->pc = 0x2a6920u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15692 << 16));
    // 0x2a6924: 0x34853333  ori         $a1, $a0, 0x3333
    ctx->pc = 0x2a6924u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)13107);
    // 0x2a6928: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x2a6928u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a692c: 0x3464ccd0  ori         $a0, $v1, 0xCCD0
    ctx->pc = 0x2a692cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52432);
    // 0x2a6930: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x2a6930u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a6934: 0x27a300d0  addiu       $v1, $sp, 0xD0
    ctx->pc = 0x2a6934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2a6938: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x2a6938u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x2a693c: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x2a693cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x2a6940: 0xda040020  lqc2        $vf4, 0x20($s0)
    ctx->pc = 0x2a6940u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2a6944: 0xda050010  lqc2        $vf5, 0x10($s0)
    ctx->pc = 0x2a6944u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2a6948: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x2a6948u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2a694c: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x2a694cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x2a6950: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x2a6950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a6954: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x2a6954u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2a6958: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x2a6958u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a695c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x2a695cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x2a6960: 0x0  nop
    ctx->pc = 0x2a6960u;
    // NOP
    // 0x2a6964: 0x48a42800  qmtc2.ni    $a0, $vf5
    ctx->pc = 0x2a6964u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x2a6968: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x2a6968u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2a696c: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x2a696cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x2a6970: 0xda040030  lqc2        $vf4, 0x30($s0)
    ctx->pc = 0x2a6970u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x2a6974: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x2a6974u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a6978: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x2a6978u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2a697c: 0xfa060040  sqc2        $vf6, 0x40($s0)
    ctx->pc = 0x2a697cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 64), _mm_castps_si128(ctx->vu0_vf[6]));
label_2a6980:
    // 0x2a6980: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2a6980u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2a6984: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x2a6984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2a6988: 0x2463e9e0  addiu       $v1, $v1, -0x1620
    ctx->pc = 0x2a6988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961632));
    // 0x2a698c: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x2a698cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x38E9E0u));
    // 0x2a6990: 0x4403a000  mfc1        $v1, $f20
    ctx->pc = 0x2a6990u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2a6994: 0x0  nop
    ctx->pc = 0x2a6994u;
    // NOP
    // 0x2a6998: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x2a6998u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x2a699c: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x2a699cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2a69a0: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x2a69a0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x2a69a4: 0xda040040  lqc2        $vf4, 0x40($s0)
    ctx->pc = 0x2a69a4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x2a69a8: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x2a69a8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2a69ac: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x2a69acu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2a69b0: 0xfa060040  sqc2        $vf6, 0x40($s0)
    ctx->pc = 0x2a69b0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 64), _mm_castps_si128(ctx->vu0_vf[6]));
label_2a69b4:
    // 0x2a69b4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2a69b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2a69b8:
    // 0x2a69b8: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2a69b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2a69bc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2a69bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a69c0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2a69c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2a69c4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2a69c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a69c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2a69c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a69cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2A69CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A69D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A69CCu;
        // 0x2a69d0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A69CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A69D4u;
    // 0x2a69d4: 0x0  nop
    ctx->pc = 0x2a69d4u;
    // NOP
    // 0x2a69d8: 0x0  nop
    ctx->pc = 0x2a69d8u;
    // NOP
    // 0x2a69dc: 0x0  nop
    ctx->pc = 0x2a69dcu;
    // NOP
    ctx->pc = 0x2a69e0u;
}
