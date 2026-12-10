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

// Function: sub_00197340
// Address: 0x197340 - 0x197560
void sub_00197340_0x197340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197340_0x197340");
#endif

    switch (ctx->pc) {
        case 0x1973a0u: goto label_1973a0;
        case 0x1973c0u: goto label_1973c0;
        case 0x1973e4u: goto label_1973e4;
        case 0x197420u: goto label_197420;
        case 0x197428u: goto label_197428;
        default: break;
    }

    ctx->pc = 0x197340u;

    // 0x197340: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x197340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x197344: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x197344u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x197348: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x197348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x19734c: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x19734cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x197350: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x197350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x197354: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x197354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x197358: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x197358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x19735c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x19735cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x197360: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x197360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x197364: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x197364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x197368: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x197368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x19736c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19736cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x197370: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x197370u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x197374: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x197374u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x197378: 0x8c73fd50  lw          $s3, -0x2B0($v1)
    ctx->pc = 0x197378u;
    SET_GPR_S32(ctx, 19, (int32_t)FAST_READ32(0x4FFD50u));
    // 0x19737c: 0x12600068  beqz        $s3, . + 4 + (0x68 << 2)
    ctx->pc = 0x19737Cu;
    {
        const bool branch_taken_0x19737c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x19737c) {
            ctx->pc = 0x197520u;
            goto label_197520;
        }
    }
    ctx->pc = 0x197384u;
    // 0x197384: 0x3c033c23  lui         $v1, 0x3C23
    ctx->pc = 0x197384u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15395 << 16));
    // 0x197388: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x197388u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19738c: 0x3463d70a  ori         $v1, $v1, 0xD70A
    ctx->pc = 0x19738cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)55050);
    // 0x197390: 0x27b700b4  addiu       $s7, $sp, 0xB4
    ctx->pc = 0x197390u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x197394: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x197394u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x197398: 0x27be00b8  addiu       $fp, $sp, 0xB8
    ctx->pc = 0x197398u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x19739c: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x19739cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1973a0:
    // 0x1973a0: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1973a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1973a4: 0x1060005a  beqz        $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x1973A4u;
    {
        const bool branch_taken_0x1973a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1973a4) {
            ctx->pc = 0x197510u;
            goto label_197510;
        }
    }
    ctx->pc = 0x1973ACu;
    // 0x1973ac: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1973acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1973b0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1973b0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1973b4: 0x26720060  addiu       $s2, $s3, 0x60
    ctx->pc = 0x1973b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
    // 0x1973b8: 0x26710510  addiu       $s1, $s3, 0x510
    ctx->pc = 0x1973b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 1296));
    // 0x1973bc: 0x267009c0  addiu       $s0, $s3, 0x9C0
    ctx->pc = 0x1973bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 2496));
label_1973c0:
    // 0x1973c0: 0x8e63000c  lw          $v1, 0xC($s3)
    ctx->pc = 0x1973c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1973c4: 0x283182b  sltu        $v1, $s4, $v1
    ctx->pc = 0x1973c4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1973c8: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1973C8u;
    {
        const bool branch_taken_0x1973c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1973c8) {
            ctx->pc = 0x1973F8u;
            goto label_1973f8;
        }
    }
    ctx->pc = 0x1973D0u;
    // 0x1973d0: 0x16c0004f  bnez        $s6, . + 4 + (0x4F << 2)
    ctx->pc = 0x1973D0u;
    {
        const bool branch_taken_0x1973d0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x1973d0) {
            ctx->pc = 0x197510u;
            goto label_197510;
        }
    }
    ctx->pc = 0x1973D8u;
    // 0x1973d8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1973d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1973dc: 0xc065c18  jal         func_197060
    ctx->pc = 0x1973DCu;
    SET_GPR_U32(ctx, 31, 0x1973E4u);
    ctx->pc = 0x1973E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1973DCu;
    // 0x1973e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197060u, 0x1973DCu, 0x1973E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1973E4u;
label_1973e4:
    // 0x1973e4: 0x8e63000c  lw          $v1, 0xC($s3)
    ctx->pc = 0x1973e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1973e8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1973e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1973ec: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x1973ECu;
    {
        const bool branch_taken_0x1973ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1973F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1973ECu;
        // 0x1973f0: 0xae63000c  sw          $v1, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1973ec) {
            ctx->pc = 0x197510u;
            goto label_197510;
        }
    }
    ctx->pc = 0x1973F4u;
    // 0x1973f4: 0x0  nop
    ctx->pc = 0x1973f4u;
    // NOP
label_1973f8:
    // 0x1973f8: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1973f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1973fc: 0x4600a832  c.eq.s      $f21, $f0
    ctx->pc = 0x1973fcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x197400: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x197400u;
    {
        const bool branch_taken_0x197400 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x197400) {
            ctx->pc = 0x197428u;
            goto label_197428;
        }
    }
    ctx->pc = 0x197408u;
    // 0x197408: 0x16c0003b  bnez        $s6, . + 4 + (0x3B << 2)
    ctx->pc = 0x197408u;
    {
        const bool branch_taken_0x197408 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x197408) {
            ctx->pc = 0x1974F8u;
            goto label_1974f8;
        }
    }
    ctx->pc = 0x197410u;
    // 0x197410: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x197410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197414: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x197414u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197418: 0xc065c18  jal         func_197060
    ctx->pc = 0x197418u;
    SET_GPR_U32(ctx, 31, 0x197420u);
    ctx->pc = 0x19741Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197418u;
    // 0x19741c: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197060u, 0x197418u, 0x197420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197420u;
label_197420:
    // 0x197420: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x197420u;
    {
        const bool branch_taken_0x197420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x197420) {
            ctx->pc = 0x1974F8u;
            goto label_1974f8;
        }
    }
    ctx->pc = 0x197428u;
label_197428:
    // 0x197428: 0x27a300b0  addiu       $v1, $sp, 0xB0
    ctx->pc = 0x197428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x19742c: 0xc6230000  lwc1        $f3, 0x0($s1)
    ctx->pc = 0x19742cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x197430: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x197430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x197434: 0xc6220004  lwc1        $f2, 0x4($s1)
    ctx->pc = 0x197434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x197438: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x197438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19743c: 0xe7a300b0  swc1        $f3, 0xB0($sp)
    ctx->pc = 0x19743cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x197440: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x197440u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x197444: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x197444u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x197448: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x197448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19744c: 0xe6e20000  swc1        $f2, 0x0($s7)
    ctx->pc = 0x19744cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x197450: 0xe7c10000  swc1        $f1, 0x0($fp)
    ctx->pc = 0x197450u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x197454: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x197454u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x197458: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x197458u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x19745c: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x19745cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x197460: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x197460u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x197464: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x197464u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x197468: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x197468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x19746c: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x19746cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x197470: 0x0  nop
    ctx->pc = 0x197470u;
    // NOP
    // 0x197474: 0x48a42800  qmtc2.ni    $a0, $vf5
    ctx->pc = 0x197474u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x197478: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x197478u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x19747c: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x19747cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x197480: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x197480u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x197484: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x197484u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x197488: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x197488u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x19748c: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x19748cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x197490: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x197490u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x197494: 0x48232800  qmfc2.ni    $v1, $vf5
    ctx->pc = 0x197494u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x197498: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x197498u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19749c: 0x0  nop
    ctx->pc = 0x19749cu;
    // NOP
    // 0x1974a0: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x1974a0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1974a4: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x1974A4u;
    {
        const bool branch_taken_0x1974a4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1974A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1974A4u;
        // 0x1974a8: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1974a4) {
            ctx->pc = 0x1974C8u;
            goto label_1974c8;
        }
    }
    ctx->pc = 0x1974ACu;
    // 0x1974ac: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1974acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1974b0: 0x0  nop
    ctx->pc = 0x1974b0u;
    // NOP
    // 0x1974b4: 0x46000044  c1          0x44
    ctx->pc = 0x1974b4u;
    ctx->f[1] = FPU_SQRT_S(ctx->f[0]);
    // 0x1974b8: 0xc6600010  lwc1        $f0, 0x10($s3)
    ctx->pc = 0x1974b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1974bc: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1974bcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1974c0: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x1974c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1974c4: 0x0  nop
    ctx->pc = 0x1974c4u;
    // NOP
label_1974c8:
    // 0x1974c8: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1974c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1974cc: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x1974ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1974d0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1974D0u;
    {
        const bool branch_taken_0x1974d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1974d0) {
            ctx->pc = 0x1974E0u;
            goto label_1974e0;
        }
    }
    ctx->pc = 0x1974D8u;
    // 0x1974d8: 0xe6150000  swc1        $f21, 0x0($s0)
    ctx->pc = 0x1974d8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1974dc: 0x0  nop
    ctx->pc = 0x1974dcu;
    // NOP
label_1974e0:
    // 0x1974e0: 0xc7a200b0  lwc1        $f2, 0xB0($sp)
    ctx->pc = 0x1974e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1974e4: 0xc6e10000  lwc1        $f1, 0x0($s7)
    ctx->pc = 0x1974e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1974e8: 0xc7c00000  lwc1        $f0, 0x0($fp)
    ctx->pc = 0x1974e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1974ec: 0xe6220000  swc1        $f2, 0x0($s1)
    ctx->pc = 0x1974ecu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1974f0: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x1974f0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x1974f4: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x1974f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_1974f8:
    // 0x1974f8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1974f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1974fc: 0x2e830064  sltiu       $v1, $s4, 0x64
    ctx->pc = 0x1974fcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x197500: 0x2652000c  addiu       $s2, $s2, 0xC
    ctx->pc = 0x197500u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x197504: 0x2631000c  addiu       $s1, $s1, 0xC
    ctx->pc = 0x197504u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x197508: 0x1460ffad  bnez        $v1, . + 4 + (-0x53 << 2)
    ctx->pc = 0x197508u;
    {
        const bool branch_taken_0x197508 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19750Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197508u;
        // 0x19750c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197508) {
            ctx->pc = 0x1973C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1973c0;
        }
    }
    ctx->pc = 0x197510u;
label_197510:
    // 0x197510: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x197510u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x197514: 0x2ea30003  sltiu       $v1, $s5, 0x3
    ctx->pc = 0x197514u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x197518: 0x1460ffa1  bnez        $v1, . + 4 + (-0x5F << 2)
    ctx->pc = 0x197518u;
    {
        const bool branch_taken_0x197518 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19751Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197518u;
        // 0x19751c: 0x26730b50  addiu       $s3, $s3, 0xB50 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2896));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197518) {
            ctx->pc = 0x1973A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1973a0;
        }
    }
    ctx->pc = 0x197520u;
label_197520:
    // 0x197520: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x197520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x197524: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x197524u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x197528: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x197528u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x19752c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x19752cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x197530: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x197530u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x197534: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x197534u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x197538: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x197538u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19753c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x19753cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x197540: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x197540u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x197544: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x197544u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x197548: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x197548u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19754c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19754cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x197550: 0x3e00008  jr          $ra
    ctx->pc = 0x197550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197550u;
        // 0x197554: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197558u;
    // 0x197558: 0x0  nop
    ctx->pc = 0x197558u;
    // NOP
    // 0x19755c: 0x0  nop
    ctx->pc = 0x19755cu;
    // NOP
    ctx->pc = 0x197560u;
}
