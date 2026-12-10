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

// Function: sub_00298540
// Address: 0x298540 - 0x298940
void sub_00298540_0x298540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00298540_0x298540");
#endif

    switch (ctx->pc) {
        case 0x2985a0u: goto label_2985a0;
        case 0x298610u: goto label_298610;
        case 0x2987dcu: goto label_2987dc;
        case 0x2988bcu: goto label_2988bc;
        case 0x2988e0u: goto label_2988e0;
        default: break;
    }

    ctx->pc = 0x298540u;

    // 0x298540: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x298540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x298544: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x298544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x298548: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x298548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x29854c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x29854cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x298550: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x298550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x298554: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x298554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x298558: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x298558u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29855c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x29855cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x298560: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x298560u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298564: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x298564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x298568: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x298568u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29856c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x29856cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x298570: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x298570u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298574: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x298574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x298578: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x298578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29857c: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x29857cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x298580: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x298580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298584: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x298584u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x298588: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x298588u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x29858c: 0x46007506  mov.s       $f20, $f14
    ctx->pc = 0x29858cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[14]);
    // 0x298590: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x298590u;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    // 0x298594: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x298594u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x298598: 0xc0a6428  jal         func_2990A0
    ctx->pc = 0x298598u;
    SET_GPR_U32(ctx, 31, 0x2985A0u);
    ctx->pc = 0x29859Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298598u;
    // 0x29859c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2990A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2990A0u, 0x298598u, 0x2985A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2985A0u;
label_2985a0:
    // 0x2985a0: 0x27a30120  addiu       $v1, $sp, 0x120
    ctx->pc = 0x2985a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x2985a4: 0xda640010  lqc2        $vf4, 0x10($s3)
    ctx->pc = 0x2985a4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x2985a8: 0xda650000  lqc2        $vf5, 0x0($s3)
    ctx->pc = 0x2985a8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2985ac: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x2985acu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2985b0: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x2985b0u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x2985b4: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x2985b4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2985b8: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x2985b8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2985bc: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x2985bcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2985c0: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x2985c0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2985c4: 0x4a0503bd  .word       0x4A0503BD                   # vsqrt       $Q, $vf5x # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x2985c4u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = sqrtf(std::max(0.0f, ft)); }
    // 0x2985c8: 0x4a0003bf  vwaitq
    ctx->pc = 0x2985c8u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x2985cc: 0x4b000160  vaddq.x     $vf5, $vf0, $Q
    ctx->pc = 0x2985ccu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2985d0: 0x48222800  qmfc2.ni    $v0, $vf5
    ctx->pc = 0x2985d0u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x2985d4: 0x27b1011c  addiu       $s1, $sp, 0x11C
    ctx->pc = 0x2985d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    // 0x2985d8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2985d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2985dc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2985dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2985e0: 0x0  nop
    ctx->pc = 0x2985e0u;
    // NOP
    // 0x2985e4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2985e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2985e8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x2985E8u;
    {
        const bool branch_taken_0x2985e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2985ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2985E8u;
        // 0x2985ec: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2985e8) {
            ctx->pc = 0x298610u;
            goto label_298610;
        }
    }
    ctx->pc = 0x2985F0u;
    // 0x2985f0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2985f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2985f4: 0x27b0012c  addiu       $s0, $sp, 0x12C
    ctx->pc = 0x2985f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x2985f8: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2985f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2985fc: 0xafa20124  sw          $v0, 0x124($sp)
    ctx->pc = 0x2985fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 2));
    // 0x298600: 0xe7a00120  swc1        $f0, 0x120($sp)
    ctx->pc = 0x298600u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x298604: 0xe7a00128  swc1        $f0, 0x128($sp)
    ctx->pc = 0x298604u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 296), bits); }
    // 0x298608: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x298608u;
    {
        const bool branch_taken_0x298608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29860Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298608u;
        // 0x29860c: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x298608) {
            ctx->pc = 0x298644u;
            goto label_298644;
        }
    }
    ctx->pc = 0x298610u;
label_298610:
    // 0x298610: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x298610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x298614: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x298614u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x298618: 0x0  nop
    ctx->pc = 0x298618u;
    // NOP
    // 0x29861c: 0x46011803  div.s       $f0, $f3, $f1
    ctx->pc = 0x29861cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[3], ctx->f[1]); }
    // 0x298620: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x298620u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x298624: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x298624u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x298628: 0x0  nop
    ctx->pc = 0x298628u;
    // NOP
    // 0x29862c: 0x48a22800  qmtc2.ni    $v0, $vf5
    ctx->pc = 0x29862cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x298630: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x298630u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x298634: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x298634u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x298638: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x298638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29863c: 0x27b0012c  addiu       $s0, $sp, 0x12C
    ctx->pc = 0x29863cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x298640: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x298640u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_298644:
    // 0x298644: 0xc7a20120  lwc1        $f2, 0x120($sp)
    ctx->pc = 0x298644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x298648: 0x3c0a005c  lui         $t2, 0x5C
    ctx->pc = 0x298648u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)92 << 16));
    // 0x29864c: 0xc7a10124  lwc1        $f1, 0x124($sp)
    ctx->pc = 0x29864cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298650: 0x27a30114  addiu       $v1, $sp, 0x114
    ctx->pc = 0x298650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x298654: 0xc7a00128  lwc1        $f0, 0x128($sp)
    ctx->pc = 0x298654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x298658: 0x27b70118  addiu       $s7, $sp, 0x118
    ctx->pc = 0x298658u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x29865c: 0x254a1c50  addiu       $t2, $t2, 0x1C50
    ctx->pc = 0x29865cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 7248));
    // 0x298660: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x298660u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x298664: 0x27a200b0  addiu       $v0, $sp, 0xB0
    ctx->pc = 0x298664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x298668: 0xe7a20110  swc1        $f2, 0x110($sp)
    ctx->pc = 0x298668u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x29866c: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x29866cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x298670: 0xe6e00000  swc1        $f0, 0x0($s7)
    ctx->pc = 0x298670u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x298674: 0xd9440000  lqc2        $vf4, 0x0($t2)
    ctx->pc = 0x298674u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1C50u));
    // 0x298678: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x298678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29867c: 0x0  nop
    ctx->pc = 0x29867cu;
    // NOP
    // 0x298680: 0x48a42800  qmtc2.ni    $a0, $vf5
    ctx->pc = 0x298680u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x298684: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x298684u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x298688: 0xf8460000  sqc2        $vf6, 0x0($v0)
    ctx->pc = 0x298688u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x29868c: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x29868cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x298690: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x298690u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x298694: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x298694u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x298698: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x298698u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x29869c: 0xf8460000  sqc2        $vf6, 0x0($v0)
    ctx->pc = 0x29869cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x2986a0: 0x3c09005c  lui         $t1, 0x5C
    ctx->pc = 0x2986a0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)92 << 16));
    // 0x2986a4: 0x25291c30  addiu       $t1, $t1, 0x1C30
    ctx->pc = 0x2986a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 7216));
    // 0x2986a8: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x2986a8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2986ac: 0xd9250000  lqc2        $vf5, 0x0($t1)
    ctx->pc = 0x2986acu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C30u));
    // 0x2986b0: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x2986b0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2986b4: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x2986b4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2986b8: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x2986b8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2986bc: 0x48242800  qmfc2.ni    $a0, $vf5
    ctx->pc = 0x2986bcu;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x2986c0: 0x3c08005c  lui         $t0, 0x5C
    ctx->pc = 0x2986c0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
    // 0x2986c4: 0x25081c40  addiu       $t0, $t0, 0x1C40
    ctx->pc = 0x2986c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 7232));
    // 0x2986c8: 0xafa40110  sw          $a0, 0x110($sp)
    ctx->pc = 0x2986c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 4));
    // 0x2986cc: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x2986ccu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2986d0: 0xd9050000  lqc2        $vf5, 0x0($t0)
    ctx->pc = 0x2986d0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C40u));
    // 0x2986d4: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x2986d4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2986d8: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x2986d8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2986dc: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x2986dcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2986e0: 0x48242800  qmfc2.ni    $a0, $vf5
    ctx->pc = 0x2986e0u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x2986e4: 0x3c07005c  lui         $a3, 0x5C
    ctx->pc = 0x2986e4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)92 << 16));
    // 0x2986e8: 0x24e71c20  addiu       $a3, $a3, 0x1C20
    ctx->pc = 0x2986e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7200));
    // 0x2986ec: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2986ecu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2986f0: 0x0  nop
    ctx->pc = 0x2986f0u;
    // NOP
    // 0x2986f4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x2986f4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x2986f8: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x2986f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x2986fc: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x2986fcu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x298700: 0xd8e50000  lqc2        $vf5, 0x0($a3)
    ctx->pc = 0x298700u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1C20u));
    // 0x298704: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x298704u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x298708: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x298708u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x29870c: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x29870cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x298710: 0x48242800  qmfc2.ni    $a0, $vf5
    ctx->pc = 0x298710u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x298714: 0xc7a000bc  lwc1        $f0, 0xBC($sp)
    ctx->pc = 0x298714u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x298718: 0x27a3010c  addiu       $v1, $sp, 0x10C
    ctx->pc = 0x298718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x29871c: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x29871cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x298720: 0x27a200a0  addiu       $v0, $sp, 0xA0
    ctx->pc = 0x298720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x298724: 0xaee40000  sw          $a0, 0x0($s7)
    ctx->pc = 0x298724u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 4));
    // 0x298728: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x298728u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x29872c: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x29872cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x298730: 0x7a640000  lq          $a0, 0x0($s3)
    ctx->pc = 0x298730u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x298734: 0x7fa40100  sq          $a0, 0x100($sp)
    ctx->pc = 0x298734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 4));
    // 0x298738: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x298738u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x29873c: 0xd9440000  lqc2        $vf4, 0x0($t2)
    ctx->pc = 0x29873cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x298740: 0x44041800  mfc1        $a0, $f3
    ctx->pc = 0x298740u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x298744: 0x0  nop
    ctx->pc = 0x298744u;
    // NOP
    // 0x298748: 0x48a42800  qmtc2.ni    $a0, $vf5
    ctx->pc = 0x298748u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x29874c: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x29874cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x298750: 0xf8460000  sqc2        $vf6, 0x0($v0)
    ctx->pc = 0x298750u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x298754: 0xd8c40000  lqc2        $vf4, 0x0($a2)
    ctx->pc = 0x298754u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x298758: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x298758u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x29875c: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x29875cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x298760: 0xf8460000  sqc2        $vf6, 0x0($v0)
    ctx->pc = 0x298760u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x298764: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x298764u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x298768: 0xd9250000  lqc2        $vf5, 0x0($t1)
    ctx->pc = 0x298768u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x29876c: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x29876cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x298770: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x298770u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x298774: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x298774u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x298778: 0x48242800  qmfc2.ni    $a0, $vf5
    ctx->pc = 0x298778u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x29877c: 0xafa40100  sw          $a0, 0x100($sp)
    ctx->pc = 0x29877cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 4));
    // 0x298780: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x298780u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x298784: 0xd9050000  lqc2        $vf5, 0x0($t0)
    ctx->pc = 0x298784u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x298788: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x298788u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x29878c: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x29878cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x298790: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x298790u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x298794: 0x48242800  qmfc2.ni    $a0, $vf5
    ctx->pc = 0x298794u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x298798: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x298798u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29879c: 0x0  nop
    ctx->pc = 0x29879cu;
    // NOP
    // 0x2987a0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x2987a0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x2987a4: 0xe7a00104  swc1        $f0, 0x104($sp)
    ctx->pc = 0x2987a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 260), bits); }
    // 0x2987a8: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x2987a8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2987ac: 0xd8e50000  lqc2        $vf5, 0x0($a3)
    ctx->pc = 0x2987acu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2987b0: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x2987b0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2987b4: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x2987b4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2987b8: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x2987b8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x2987bc: 0x48222800  qmfc2.ni    $v0, $vf5
    ctx->pc = 0x2987bcu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x2987c0: 0xc7a000ac  lwc1        $f0, 0xAC($sp)
    ctx->pc = 0x2987c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2987c4: 0x27b60108  addiu       $s6, $sp, 0x108
    ctx->pc = 0x2987c4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x2987c8: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x2987c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x2987cc: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x2987ccu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
    // 0x2987d0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x2987d0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x2987d4: 0xc0a5450  jal         func_295140
    ctx->pc = 0x2987D4u;
    SET_GPR_U32(ctx, 31, 0x2987DCu);
    ctx->pc = 0x2987D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2987D4u;
    // 0x2987d8: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x295140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295140u, 0x2987D4u, 0x2987DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2987DCu;
label_2987dc:
    // 0x2987dc: 0xc6e20000  lwc1        $f2, 0x0($s7)
    ctx->pc = 0x2987dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2987e0: 0x27ab014c  addiu       $t3, $sp, 0x14C
    ctx->pc = 0x2987e0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 332));
    // 0x2987e4: 0xc6600020  lwc1        $f0, 0x20($s3)
    ctx->pc = 0x2987e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2987e8: 0x27a3013c  addiu       $v1, $sp, 0x13C
    ctx->pc = 0x2987e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 316));
    // 0x2987ec: 0xc6030000  lwc1        $f3, 0x0($s0)
    ctx->pc = 0x2987ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2987f0: 0x27aa015c  addiu       $t2, $sp, 0x15C
    ctx->pc = 0x2987f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 348));
    // 0x2987f4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2987f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2987f8: 0x0  nop
    ctx->pc = 0x2987f8u;
    // NOP
    // 0x2987fc: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x2987fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x298800: 0xe5600000  swc1        $f0, 0x0($t3)
    ctx->pc = 0x298800u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 0), bits); }
    // 0x298804: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x298804u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x298808: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x298808u;
    {
        const bool branch_taken_0x298808 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x29880Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298808u;
        // 0x29880c: 0xe5430000  swc1        $f3, 0x0($t2) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x298808) {
            ctx->pc = 0x298820u;
            goto label_298820;
        }
    }
    ctx->pc = 0x298810u;
    // 0x298810: 0xc6c00000  lwc1        $f0, 0x0($s6)
    ctx->pc = 0x298810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x298814: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x298814u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x298818: 0x4603101c  madd.s      $f0, $f2, $f3
    ctx->pc = 0x298818u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
    // 0x29881c: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x29881cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
label_298820:
    // 0x298820: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x298820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x298824: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x298824u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298828: 0xc6c30000  lwc1        $f3, 0x0($s6)
    ctx->pc = 0x298828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x29882c: 0x27b20160  addiu       $s2, $sp, 0x160
    ctx->pc = 0x29882cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x298830: 0xc4441c5c  lwc1        $f4, 0x1C5C($v0)
    ctx->pc = 0x298830u;
    { uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x298834: 0x27b00164  addiu       $s0, $sp, 0x164
    ctx->pc = 0x298834u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    // 0x298838: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x298838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29883c: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x29883cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x298840: 0xc5610000  lwc1        $f1, 0x0($t3)
    ctx->pc = 0x298840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298844: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x298844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x298848: 0xc5400000  lwc1        $f0, 0x0($t2)
    ctx->pc = 0x298848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29884c: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x29884cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x298850: 0x27a700c0  addiu       $a3, $sp, 0xC0
    ctx->pc = 0x298850u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x298854: 0x460320c3  div.s       $f3, $f4, $f3
    ctx->pc = 0x298854u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[4], ctx->f[3]); }
    // 0x298858: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x298858u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x29885c: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x29885cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x298860: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x298860u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x298864: 0xe4620000  swc1        $f2, 0x0($v1)
    ctx->pc = 0x298864u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x298868: 0xe5610000  swc1        $f1, 0x0($t3)
    ctx->pc = 0x298868u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 0), bits); }
    // 0x29886c: 0xe5400000  swc1        $f0, 0x0($t2)
    ctx->pc = 0x29886cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x298870: 0xe6230000  swc1        $f3, 0x0($s1)
    ctx->pc = 0x298870u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x298874: 0xc660000c  lwc1        $f0, 0xC($s3)
    ctx->pc = 0x298874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x298878: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x298878u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x29887c: 0xe660000c  swc1        $f0, 0xC($s3)
    ctx->pc = 0x29887cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 12), bits); }
    // 0x298880: 0xc661001c  lwc1        $f1, 0x1C($s3)
    ctx->pc = 0x298880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298884: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x298884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x298888: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x298888u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x29888c: 0xe660001c  swc1        $f0, 0x1C($s3)
    ctx->pc = 0x29888cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 28), bits); }
    // 0x298890: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x298890u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x298894: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x298894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x298898: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x298898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29889c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x29889cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2988a0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x2988a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x2988a4: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x2988a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2988a8: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x2988a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x2988ac: 0xc66c001c  lwc1        $f12, 0x1C($s3)
    ctx->pc = 0x2988acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2988b0: 0xc66d000c  lwc1        $f13, 0xC($s3)
    ctx->pc = 0x2988b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2988b4: 0xc0a6318  jal         func_298C60
    ctx->pc = 0x2988B4u;
    SET_GPR_U32(ctx, 31, 0x2988BCu);
    ctx->pc = 0x2988B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2988B4u;
    // 0x2988b8: 0x27a80130  addiu       $t0, $sp, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x298C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x298C60u, 0x2988B4u, 0x2988BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2988BCu;
label_2988bc:
    // 0x2988bc: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x2988bcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x2988c0: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x2988c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x2988c4: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x2988c4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x2988c8: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x2988c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x2988cc: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x2988ccu;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x2988d0: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x2988d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x2988d4: 0x27a700d0  addiu       $a3, $sp, 0xD0
    ctx->pc = 0x2988d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2988d8: 0xc0a6250  jal         func_298940
    ctx->pc = 0x2988D8u;
    SET_GPR_U32(ctx, 31, 0x2988E0u);
    ctx->pc = 0x2988DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2988D8u;
    // 0x2988dc: 0x27a800c0  addiu       $t0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x298940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x298940u, 0x2988D8u, 0x2988E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2988E0u;
label_2988e0:
    // 0x2988e0: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x2988e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2988e4: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x2988e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x2988e8: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x2988e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2988ec: 0xe6a00004  swc1        $f0, 0x4($s5)
    ctx->pc = 0x2988ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 4), bits); }
    // 0x2988f0: 0xc7a00168  lwc1        $f0, 0x168($sp)
    ctx->pc = 0x2988f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2988f4: 0xe6a00008  swc1        $f0, 0x8($s5)
    ctx->pc = 0x2988f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8), bits); }
    // 0x2988f8: 0xc7a000f0  lwc1        $f0, 0xF0($sp)
    ctx->pc = 0x2988f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2988fc: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x2988fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x298900: 0xc7a000f4  lwc1        $f0, 0xF4($sp)
    ctx->pc = 0x298900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x298904: 0xe6800004  swc1        $f0, 0x4($s4)
    ctx->pc = 0x298904u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    // 0x298908: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x298908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x29890c: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x29890cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x298910: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x298910u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x298914: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x298914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x298918: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x298918u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x29891c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x29891cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x298920: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x298920u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x298924: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x298924u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x298928: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x298928u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29892c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x29892cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x298930: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x298930u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x298934: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x298934u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x298938: 0x3e00008  jr          $ra
    ctx->pc = 0x298938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298938u;
        // 0x29893c: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x298938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x298940u;
}
