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

// Function: sub_0026E3D0
// Address: 0x26e3d0 - 0x26e690
void sub_0026E3D0_0x26e3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026E3D0_0x26e3d0");
#endif

    switch (ctx->pc) {
        case 0x26e410u: goto label_26e410;
        case 0x26e470u: goto label_26e470;
        case 0x26e4d0u: goto label_26e4d0;
        case 0x26e520u: goto label_26e520;
        case 0x26e564u: goto label_26e564;
        case 0x26e58cu: goto label_26e58c;
        case 0x26e5a0u: goto label_26e5a0;
        case 0x26e5b0u: goto label_26e5b0;
        case 0x26e5c4u: goto label_26e5c4;
        case 0x26e5d0u: goto label_26e5d0;
        case 0x26e5fcu: goto label_26e5fc;
        case 0x26e664u: goto label_26e664;
        default: break;
    }

    ctx->pc = 0x26e3d0u;

    // 0x26e3d0: 0x27bdfe10  addiu       $sp, $sp, -0x1F0
    ctx->pc = 0x26e3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966800));
    // 0x26e3d4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x26e3d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x26e3d8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x26e3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x26e3dc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x26e3dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x26e3e0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x26e3e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e3e4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x26e3e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x26e3e8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x26e3e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e3ec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x26e3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x26e3f0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x26e3f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e3f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x26e3f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x26e3f8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x26e3f8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x26e3fc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x26e3fcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x26e400: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x26e400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x26e404: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x26e404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x26e408: 0xc04f120  jal         func_13C480
    ctx->pc = 0x26E408u;
    SET_GPR_U32(ctx, 31, 0x26E410u);
    ctx->pc = 0x26E40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E408u;
    // 0x26e40c: 0x26910050  addiu       $s1, $s4, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C480u, 0x26E408u, 0x26E410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E410u;
label_26e410:
    // 0x26e410: 0x8e870028  lw          $a3, 0x28($s4)
    ctx->pc = 0x26e410u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x26e414: 0x27a401b0  addiu       $a0, $sp, 0x1B0
    ctx->pc = 0x26e414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x26e418: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x26e418u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x26e41c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26e41cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e420: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26e420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e424: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x26e424u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e428: 0x8ce70004  lw          $a3, 0x4($a3)
    ctx->pc = 0x26e428u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x26e42c: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x26e42cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x26e430: 0x78ea0660  lq          $t2, 0x660($a3)
    ctx->pc = 0x26e430u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 7), 1632)));
    // 0x26e434: 0x78e90670  lq          $t1, 0x670($a3)
    ctx->pc = 0x26e434u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 7), 1648)));
    // 0x26e438: 0x78e80680  lq          $t0, 0x680($a3)
    ctx->pc = 0x26e438u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 7), 1664)));
    // 0x26e43c: 0x78e70690  lq          $a3, 0x690($a3)
    ctx->pc = 0x26e43cu;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 7), 1680)));
    // 0x26e440: 0x7faa01b0  sq          $t2, 0x1B0($sp)
    ctx->pc = 0x26e440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 10));
    // 0x26e444: 0x7fa901c0  sq          $t1, 0x1C0($sp)
    ctx->pc = 0x26e444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 9));
    // 0x26e448: 0x7fa801d0  sq          $t0, 0x1D0($sp)
    ctx->pc = 0x26e448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 8));
    // 0x26e44c: 0x7fa701e0  sq          $a3, 0x1E0($sp)
    ctx->pc = 0x26e44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 7));
    // 0x26e450: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x26e450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26e454: 0xe7a001e0  swc1        $f0, 0x1E0($sp)
    ctx->pc = 0x26e454u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 480), bits); }
    // 0x26e458: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x26e458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26e45c: 0xe7a001e4  swc1        $f0, 0x1E4($sp)
    ctx->pc = 0x26e45cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 484), bits); }
    // 0x26e460: 0xc44001b8  lwc1        $f0, 0x1B8($v0)
    ctx->pc = 0x26e460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26e464: 0xe7a001e8  swc1        $f0, 0x1E8($sp)
    ctx->pc = 0x26e464u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 488), bits); }
    // 0x26e468: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x26E468u;
    SET_GPR_U32(ctx, 31, 0x26E470u);
    ctx->pc = 0x26E46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E468u;
    // 0x26e46c: 0xafa301ec  sw          $v1, 0x1EC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x26E468u, 0x26E470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E470u;
label_26e470:
    // 0x26e470: 0x8e830028  lw          $v1, 0x28($s4)
    ctx->pc = 0x26e470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x26e474: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26e474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e478: 0x27a40170  addiu       $a0, $sp, 0x170
    ctx->pc = 0x26e478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x26e47c: 0x27b101a0  addiu       $s1, $sp, 0x1A0
    ctx->pc = 0x26e47cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x26e480: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x26e480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x26e484: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x26e484u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e488: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x26e488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x26e48c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x26e48cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26e490: 0x78691100  lq          $t1, 0x1100($v1)
    ctx->pc = 0x26e490u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 3), 4352)));
    // 0x26e494: 0x78681110  lq          $t0, 0x1110($v1)
    ctx->pc = 0x26e494u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 3), 4368)));
    // 0x26e498: 0x78671120  lq          $a3, 0x1120($v1)
    ctx->pc = 0x26e498u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 3), 4384)));
    // 0x26e49c: 0x78631130  lq          $v1, 0x1130($v1)
    ctx->pc = 0x26e49cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 4400)));
    // 0x26e4a0: 0x7fa90170  sq          $t1, 0x170($sp)
    ctx->pc = 0x26e4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 9));
    // 0x26e4a4: 0x7fa80180  sq          $t0, 0x180($sp)
    ctx->pc = 0x26e4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 8));
    // 0x26e4a8: 0x7fa70190  sq          $a3, 0x190($sp)
    ctx->pc = 0x26e4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 7));
    // 0x26e4ac: 0x7fa301a0  sq          $v1, 0x1A0($sp)
    ctx->pc = 0x26e4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 3));
    // 0x26e4b0: 0xc6000430  lwc1        $f0, 0x430($s0)
    ctx->pc = 0x26e4b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1072)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26e4b4: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x26e4b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x26e4b8: 0xc6000434  lwc1        $f0, 0x434($s0)
    ctx->pc = 0x26e4b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1076)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26e4bc: 0xe7a001a4  swc1        $f0, 0x1A4($sp)
    ctx->pc = 0x26e4bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 420), bits); }
    // 0x26e4c0: 0xc6000438  lwc1        $f0, 0x438($s0)
    ctx->pc = 0x26e4c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1080)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26e4c4: 0xe7a001a8  swc1        $f0, 0x1A8($sp)
    ctx->pc = 0x26e4c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 424), bits); }
    // 0x26e4c8: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x26E4C8u;
    SET_GPR_U32(ctx, 31, 0x26E4D0u);
    ctx->pc = 0x26E4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E4C8u;
    // 0x26e4cc: 0xafa201ac  sw          $v0, 0x1AC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 428), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x26E4C8u, 0x26E4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E4D0u;
label_26e4d0:
    // 0x26e4d0: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x26e4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x26e4d4: 0x27a30170  addiu       $v1, $sp, 0x170
    ctx->pc = 0x26e4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x26e4d8: 0x27a40160  addiu       $a0, $sp, 0x160
    ctx->pc = 0x26e4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x26e4dc: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x26e4dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x26e4e0: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x26e4e0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26e4e4: 0x48a22800  qmtc2.ni    $v0, $vf5
    ctx->pc = 0x26e4e4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x26e4e8: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x26e4e8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x26e4ec: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x26e4ecu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x26e4f0: 0xda240000  lqc2        $vf4, 0x0($s1)
    ctx->pc = 0x26e4f0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x26e4f4: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x26e4f4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26e4f8: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x26e4f8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x26e4fc: 0xfa660000  sqc2        $vf6, 0x0($s3)
    ctx->pc = 0x26e4fcu;
    WRITE128(ADD32(GPR_U32(ctx, 19), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x26e500: 0x27a200c0  addiu       $v0, $sp, 0xC0
    ctx->pc = 0x26e500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x26e504: 0xda640000  lqc2        $vf4, 0x0($s3)
    ctx->pc = 0x26e504u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x26e508: 0xda250000  lqc2        $vf5, 0x0($s1)
    ctx->pc = 0x26e508u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x26e50c: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x26e50cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x26e510: 0xf8460000  sqc2        $vf6, 0x0($v0)
    ctx->pc = 0x26e510u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x26e514: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x26e514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x26e518: 0xc040f22  jal         func_103C88
    ctx->pc = 0x26E518u;
    SET_GPR_U32(ctx, 31, 0x26E520u);
    ctx->pc = 0x26E51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E518u;
    // 0x26e51c: 0x27a501b0  addiu       $a1, $sp, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C88u, 0x26E518u, 0x26E520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E520u;
label_26e520:
    // 0x26e520: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x26e520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x26e524: 0x27a200c0  addiu       $v0, $sp, 0xC0
    ctx->pc = 0x26e524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x26e528: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x26e528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x26e52c: 0xd8480000  lqc2        $vf8, 0x0($v0)
    ctx->pc = 0x26e52cu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26e530: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x26e530u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26e534: 0xd8650010  lqc2        $vf5, 0x10($v1)
    ctx->pc = 0x26e534u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x26e538: 0xd8660020  lqc2        $vf6, 0x20($v1)
    ctx->pc = 0x26e538u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x26e53c: 0xd8670030  lqc2        $vf7, 0x30($v1)
    ctx->pc = 0x26e53cu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x26e540: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x26e540u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x26e544: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x26e544u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x26e548: 0x4be8320a  vmaddz.xyzw $vf8, $vf6, $vf8z
    ctx->pc = 0x26e548u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x26e54c: 0xf8880000  sqc2        $vf8, 0x0($a0)
    ctx->pc = 0x26e54cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x26e550: 0x27b100b4  addiu       $s1, $sp, 0xB4
    ctx->pc = 0x26e550u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x26e554: 0x27b000b8  addiu       $s0, $sp, 0xB8
    ctx->pc = 0x26e554u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x26e558: 0xc62d0000  lwc1        $f13, 0x0($s1)
    ctx->pc = 0x26e558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x26e55c: 0xc0474d0  jal         func_11D340
    ctx->pc = 0x26E55Cu;
    SET_GPR_U32(ctx, 31, 0x26E564u);
    ctx->pc = 0x26E560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E55Cu;
    // 0x26e560: 0xc60c0000  lwc1        $f12, 0x0($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D340u, 0x26E55Cu, 0x26E564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E564u;
label_26e564:
    // 0x26e564: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x26e564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26e568: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x26e568u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x26e56c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x26e56cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26e570: 0x4601081a  mula.s      $f1, $f1
    ctx->pc = 0x26e570u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x26e574: 0x4600001c  madd.s      $f0, $f0, $f0
    ctx->pc = 0x26e574u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x26e578: 0x46000344  c1          0x344
    ctx->pc = 0x26e578u;
    ctx->f[13] = FPU_SQRT_S(ctx->f[0]);
    // 0x26e57c: 0x0  nop
    ctx->pc = 0x26e57cu;
    // NOP
    // 0x26e580: 0xc7a000b0  lwc1        $f0, 0xB0($sp)
    ctx->pc = 0x26e580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26e584: 0xc0474d0  jal         func_11D340
    ctx->pc = 0x26E584u;
    SET_GPR_U32(ctx, 31, 0x26E58Cu);
    ctx->pc = 0x26E588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E584u;
    // 0x26e588: 0x46000307  neg.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_NEG_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D340u, 0x26E584u, 0x26E58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E58Cu;
label_26e58c:
    // 0x26e58c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x26e58cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x26e590: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x26e590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x26e594: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x26e594u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x26e598: 0xc040fd4  jal         func_103F50
    ctx->pc = 0x26E598u;
    SET_GPR_U32(ctx, 31, 0x26E5A0u);
    ctx->pc = 0x26E59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E598u;
    // 0x26e59c: 0x24a58250  addiu       $a1, $a1, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103F50u, 0x26E598u, 0x26E5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E5A0u;
label_26e5a0:
    // 0x26e5a0: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x26e5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x26e5a4: 0x4600a307  neg.s       $f12, $f20
    ctx->pc = 0x26e5a4u;
    ctx->f[12] = FPU_NEG_S(ctx->f[20]);
    // 0x26e5a8: 0xc041028  jal         func_1040A0
    ctx->pc = 0x26E5A8u;
    SET_GPR_U32(ctx, 31, 0x26E5B0u);
    ctx->pc = 0x26E5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E5A8u;
    // 0x26e5ac: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x26E5A8u, 0x26E5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E5B0u;
label_26e5b0:
    // 0x26e5b0: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x26e5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x26e5b4: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x26e5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x26e5b8: 0x24a5e220  addiu       $a1, $a1, -0x1DE0
    ctx->pc = 0x26e5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959648));
    // 0x26e5bc: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x26E5BCu;
    SET_GPR_U32(ctx, 31, 0x26E5C4u);
    ctx->pc = 0x26E5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E5BCu;
    // 0x26e5c0: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x26E5BCu, 0x26E5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E5C4u;
label_26e5c4:
    // 0x26e5c4: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x26e5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x26e5c8: 0xc040f34  jal         func_103CD0
    ctx->pc = 0x26E5C8u;
    SET_GPR_U32(ctx, 31, 0x26E5D0u);
    ctx->pc = 0x26E5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E5C8u;
    // 0x26e5cc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103CD0u, 0x26E5C8u, 0x26E5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E5D0u;
label_26e5d0:
    // 0x26e5d0: 0x27a20180  addiu       $v0, $sp, 0x180
    ctx->pc = 0x26e5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x26e5d4: 0x27a30110  addiu       $v1, $sp, 0x110
    ctx->pc = 0x26e5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x26e5d8: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x26e5d8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26e5dc: 0x4402a800  mfc1        $v0, $f21
    ctx->pc = 0x26e5dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[21], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x26e5e0: 0x0  nop
    ctx->pc = 0x26e5e0u;
    // NOP
    // 0x26e5e4: 0x48a22800  qmtc2.ni    $v0, $vf5
    ctx->pc = 0x26e5e4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x26e5e8: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x26e5e8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x26e5ec: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x26e5ecu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x26e5f0: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x26e5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x26e5f4: 0xc040f22  jal         func_103C88
    ctx->pc = 0x26E5F4u;
    SET_GPR_U32(ctx, 31, 0x26E5FCu);
    ctx->pc = 0x26E5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E5F4u;
    // 0x26e5f8: 0x27a501b0  addiu       $a1, $sp, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C88u, 0x26E5F4u, 0x26E5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E5FCu;
label_26e5fc:
    // 0x26e5fc: 0x27a30110  addiu       $v1, $sp, 0x110
    ctx->pc = 0x26e5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x26e600: 0x27a20120  addiu       $v0, $sp, 0x120
    ctx->pc = 0x26e600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x26e604: 0xd8680000  lqc2        $vf8, 0x0($v1)
    ctx->pc = 0x26e604u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26e608: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x26e608u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26e60c: 0xd8450010  lqc2        $vf5, 0x10($v0)
    ctx->pc = 0x26e60cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x26e610: 0xd8460020  lqc2        $vf6, 0x20($v0)
    ctx->pc = 0x26e610u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x26e614: 0xd8470030  lqc2        $vf7, 0x30($v0)
    ctx->pc = 0x26e614u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x26e618: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x26e618u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x26e61c: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x26e61cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x26e620: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x26e620u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x26e624: 0x4be83a0b  vmaddw.xyzw $vf8, $vf7, $vf8w
    ctx->pc = 0x26e624u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x26e628: 0xf8680000  sqc2        $vf8, 0x0($v1)
    ctx->pc = 0x26e628u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x26e62c: 0x27a200d0  addiu       $v0, $sp, 0xD0
    ctx->pc = 0x26e62cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x26e630: 0xd8680000  lqc2        $vf8, 0x0($v1)
    ctx->pc = 0x26e630u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26e634: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x26e634u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26e638: 0xd8450010  lqc2        $vf5, 0x10($v0)
    ctx->pc = 0x26e638u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x26e63c: 0xd8460020  lqc2        $vf6, 0x20($v0)
    ctx->pc = 0x26e63cu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x26e640: 0xd8470030  lqc2        $vf7, 0x30($v0)
    ctx->pc = 0x26e640u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x26e644: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x26e644u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x26e648: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x26e648u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x26e64c: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x26e64cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x26e650: 0x4be83a0b  vmaddw.xyzw $vf8, $vf7, $vf8w
    ctx->pc = 0x26e650u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x26e654: 0xf8680000  sqc2        $vf8, 0x0($v1)
    ctx->pc = 0x26e654u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x26e658: 0xc7ad0114  lwc1        $f13, 0x114($sp)
    ctx->pc = 0x26e658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x26e65c: 0xc0474d0  jal         func_11D340
    ctx->pc = 0x26E65Cu;
    SET_GPR_U32(ctx, 31, 0x26E664u);
    ctx->pc = 0x26E660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E65Cu;
    // 0x26e660: 0xc7ac0118  lwc1        $f12, 0x118($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D340u, 0x26E65Cu, 0x26E664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E664u;
label_26e664:
    // 0x26e664: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x26e664u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x26e668: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x26e668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26e66c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x26e66cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x26e670: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x26e670u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26e674: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x26e674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x26e678: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x26e678u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26e67c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x26e67cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26e680: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x26e680u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26e684: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x26e684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26e688: 0x3e00008  jr          $ra
    ctx->pc = 0x26E688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26E68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E688u;
        // 0x26e68c: 0x27bd01f0  addiu       $sp, $sp, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E690u;
}
