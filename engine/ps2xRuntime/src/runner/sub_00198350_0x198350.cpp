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

// Function: sub_00198350
// Address: 0x198350 - 0x1986a0
void sub_00198350_0x198350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198350_0x198350");
#endif

    switch (ctx->pc) {
        case 0x1983b8u: goto label_1983b8;
        case 0x1983dcu: goto label_1983dc;
        case 0x198428u: goto label_198428;
        case 0x198468u: goto label_198468;
        case 0x1984a0u: goto label_1984a0;
        case 0x1984f0u: goto label_1984f0;
        case 0x198534u: goto label_198534;
        case 0x198588u: goto label_198588;
        default: break;
    }

    ctx->pc = 0x198350u;

    // 0x198350: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x198350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x198354: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x198354u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x198358: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x198358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19835c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19835cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x198360: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x198360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x198364: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x198364u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x198368: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x198368u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19836c: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x19836cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x198370: 0x24040271  addiu       $a0, $zero, 0x271
    ctx->pc = 0x198370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 625));
    // 0x198374: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x198374u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x198378: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x198378u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x19837c: 0x8c65fd58  lw          $a1, -0x2A8($v1)
    ctx->pc = 0x19837cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x198380: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x198380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x198384: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x198384u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x198388: 0xa0a00140  sb          $zero, 0x140($a1)
    ctx->pc = 0x198388u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 320), (uint8_t)GPR_U32(ctx, 0));
    // 0x19838c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x19838cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x198390: 0x8c45fd58  lw          $a1, -0x2A8($v0)
    ctx->pc = 0x198390u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294966616)));
    // 0x198394: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x198394u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x198398: 0xc4a200f4  lwc1        $f2, 0xF4($a1)
    ctx->pc = 0x198398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19839c: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x19839cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1983a0: 0xc4a100f8  lwc1        $f1, 0xF8($a1)
    ctx->pc = 0x1983a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1983a4: 0xc4a000fc  lwc1        $f0, 0xFC($a1)
    ctx->pc = 0x1983a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1983a8: 0xe44203b4  swc1        $f2, 0x3B4($v0)
    ctx->pc = 0x1983a8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 948), bits); }
    // 0x1983ac: 0xe44103b8  swc1        $f1, 0x3B8($v0)
    ctx->pc = 0x1983acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 952), bits); }
    // 0x1983b0: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x1983B0u;
    SET_GPR_U32(ctx, 31, 0x1983B8u);
    ctx->pc = 0x1983B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1983B0u;
    // 0x1983b4: 0xe44003bc  swc1        $f0, 0x3BC($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 956), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x1983B0u, 0x1983B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1983B8u;
label_1983b8:
    // 0x1983b8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1983b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1983bc: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x1983bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1983c0: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x1983c0u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x1983c4: 0x1010  mfhi        $v0
    ctx->pc = 0x1983c4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1983c8: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1983C8u;
    {
        const bool branch_taken_0x1983c8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1983c8) {
            ctx->pc = 0x1983CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1983C8u;
            // 0x1983cc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1983DCu;
            goto label_1983dc;
        }
    }
    ctx->pc = 0x1983D0u;
    // 0x1983d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1983d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1983d4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1983D4u;
    {
        const bool branch_taken_0x1983d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1983D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1983D4u;
        // 0x1983d8: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1983d4) {
            ctx->pc = 0x1983F4u;
            goto label_1983f4;
        }
    }
    ctx->pc = 0x1983DCu;
label_1983dc:
    // 0x1983dc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1983dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1983e0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1983e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1983e4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1983e4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1983e8: 0x0  nop
    ctx->pc = 0x1983e8u;
    // NOP
    // 0x1983ec: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1983ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1983f0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1983f0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1983f4:
    // 0x1983f4: 0x3c0341c8  lui         $v1, 0x41C8
    ctx->pc = 0x1983f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16840 << 16));
    // 0x1983f8: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x1983f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x1983fc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1983fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x198400: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x198400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x198404: 0x46000dc3  div.s       $f23, $f1, $f0
    ctx->pc = 0x198404u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[23] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x198408: 0x440019  multu       $v0, $a0
    ctx->pc = 0x198408u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x19840c: 0x1010  mfhi        $v0
    ctx->pc = 0x19840cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x198410: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x198410u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x198414: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x198414u;
    {
        const bool branch_taken_0x198414 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x198414) {
            ctx->pc = 0x198418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x198414u;
            // 0x198418: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x198428u;
            goto label_198428;
        }
    }
    ctx->pc = 0x19841Cu;
    // 0x19841c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19841cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x198420: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x198420u;
    {
        const bool branch_taken_0x198420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198420u;
        // 0x198424: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x198420) {
            ctx->pc = 0x198440u;
            goto label_198440;
        }
    }
    ctx->pc = 0x198428u;
label_198428:
    // 0x198428: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x198428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x19842c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x19842cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x198430: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x198430u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x198434: 0x0  nop
    ctx->pc = 0x198434u;
    // NOP
    // 0x198438: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x198438u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x19843c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x19843cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_198440:
    // 0x198440: 0x3c0341c8  lui         $v1, 0x41C8
    ctx->pc = 0x198440u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16840 << 16));
    // 0x198444: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x198444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x198448: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x198448u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19844c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x19844cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x198450: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x198450u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x198454: 0x46000d83  div.s       $f22, $f1, $f0
    ctx->pc = 0x198454u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x198458: 0x0  nop
    ctx->pc = 0x198458u;
    // NOP
    // 0x19845c: 0x0  nop
    ctx->pc = 0x19845cu;
    // NOP
    // 0x198460: 0xc05345c  jal         func_14D170
    ctx->pc = 0x198460u;
    SET_GPR_U32(ctx, 31, 0x198468u);
    ctx->pc = 0x198464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198460u;
    // 0x198464: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x198460u, 0x198468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198468u;
label_198468:
    // 0x198468: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x198468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19846c: 0x8c43fd58  lw          $v1, -0x2A8($v0)
    ctx->pc = 0x19846cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x198470: 0x4600b800  add.s       $f0, $f23, $f0
    ctx->pc = 0x198470u;
    ctx->f[0] = FPU_ADD_S(ctx->f[23], ctx->f[0]);
    // 0x198474: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x198474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x198478: 0xd8640100  lqc2        $vf4, 0x100($v1)
    ctx->pc = 0x198478u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 256)));
    // 0x19847c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x19847cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x198480: 0x0  nop
    ctx->pc = 0x198480u;
    // NOP
    // 0x198484: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x198484u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x198488: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x198488u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x19848c: 0xf8460000  sqc2        $vf6, 0x0($v0)
    ctx->pc = 0x19848cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x198490: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x198490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x198494: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x198494u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x198498: 0xc05345c  jal         func_14D170
    ctx->pc = 0x198498u;
    SET_GPR_U32(ctx, 31, 0x1984A0u);
    ctx->pc = 0x19849Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198498u;
    // 0x19849c: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x198498u, 0x1984A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1984A0u;
label_1984a0:
    // 0x1984a0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1984a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1984a4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1984a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1984a8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1984a8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1984ac: 0x8c42fd58  lw          $v0, -0x2A8($v0)
    ctx->pc = 0x1984acu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x1984b0: 0x46170841  sub.s       $f1, $f1, $f23
    ctx->pc = 0x1984b0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[23]);
    // 0x1984b4: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x1984b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1984b8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1984b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1984bc: 0xd8440110  lqc2        $vf4, 0x110($v0)
    ctx->pc = 0x1984bcu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 272)));
    // 0x1984c0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1984c0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1984c4: 0x0  nop
    ctx->pc = 0x1984c4u;
    // NOP
    // 0x1984c8: 0x48a22800  qmtc2.ni    $v0, $vf5
    ctx->pc = 0x1984c8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1984cc: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x1984ccu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1984d0: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x1984d0u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1984d4: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x1984d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1984d8: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x1984d8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1984dc: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x1984dcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1984e0: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x1984e0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1984e4: 0xf8460000  sqc2        $vf6, 0x0($v0)
    ctx->pc = 0x1984e4u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1984e8: 0xc05345c  jal         func_14D170
    ctx->pc = 0x1984E8u;
    SET_GPR_U32(ctx, 31, 0x1984F0u);
    ctx->pc = 0x1984ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1984E8u;
    // 0x1984ec: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1984E8u, 0x1984F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1984F0u;
label_1984f0:
    // 0x1984f0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1984f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1984f4: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x1984f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1984f8: 0x8c42fd58  lw          $v0, -0x2A8($v0)
    ctx->pc = 0x1984f8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x1984fc: 0x4600b000  add.s       $f0, $f22, $f0
    ctx->pc = 0x1984fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
    // 0x198500: 0xd8440120  lqc2        $vf4, 0x120($v0)
    ctx->pc = 0x198500u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 288)));
    // 0x198504: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x198504u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x198508: 0x0  nop
    ctx->pc = 0x198508u;
    // NOP
    // 0x19850c: 0x48a22800  qmtc2.ni    $v0, $vf5
    ctx->pc = 0x19850cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x198510: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x198510u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x198514: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x198514u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x198518: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x198518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x19851c: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x19851cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x198520: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x198520u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x198524: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x198524u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x198528: 0xf8460000  sqc2        $vf6, 0x0($v0)
    ctx->pc = 0x198528u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x19852c: 0xc05345c  jal         func_14D170
    ctx->pc = 0x19852Cu;
    SET_GPR_U32(ctx, 31, 0x198534u);
    ctx->pc = 0x198530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19852Cu;
    // 0x198530: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x19852Cu, 0x198534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198534u;
label_198534:
    // 0x198534: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x198534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x198538: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x198538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x19853c: 0x8c42fd58  lw          $v0, -0x2A8($v0)
    ctx->pc = 0x19853cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x198540: 0x4616a041  sub.s       $f1, $f20, $f22
    ctx->pc = 0x198540u;
    ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[22]);
    // 0x198544: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x198544u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x198548: 0xd8440130  lqc2        $vf4, 0x130($v0)
    ctx->pc = 0x198548u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 304)));
    // 0x19854c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x19854cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x198550: 0x0  nop
    ctx->pc = 0x198550u;
    // NOP
    // 0x198554: 0x48a22800  qmtc2.ni    $v0, $vf5
    ctx->pc = 0x198554u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x198558: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x198558u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x19855c: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x19855cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x198560: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x198560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x198564: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x198564u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x198568: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x198568u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19856c: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x19856cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x198570: 0xf8460000  sqc2        $vf6, 0x0($v0)
    ctx->pc = 0x198570u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x198574: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x198574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x198578: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x198578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x19857c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x19857cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x198580: 0xc05345c  jal         func_14D170
    ctx->pc = 0x198580u;
    SET_GPR_U32(ctx, 31, 0x198588u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x198580u, 0x198588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198588u;
label_198588:
    // 0x198588: 0x3c043f33  lui         $a0, 0x3F33
    ctx->pc = 0x198588u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16179 << 16));
    // 0x19858c: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x19858cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x198590: 0x34843333  ori         $a0, $a0, 0x3333
    ctx->pc = 0x198590u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)13107);
    // 0x198594: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x198594u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x198598: 0x0  nop
    ctx->pc = 0x198598u;
    // NOP
    // 0x19859c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x19859cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1985a0: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x1985a0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1985a4: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1985a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1985a8: 0x0  nop
    ctx->pc = 0x1985a8u;
    // NOP
    // 0x1985ac: 0x48a42800  qmtc2.ni    $a0, $vf5
    ctx->pc = 0x1985acu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x1985b0: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x1985b0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1985b4: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x1985b4u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1985b8: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x1985b8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x1985bc: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x1985bcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x1985c0: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x1985c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x1985c4: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x1985c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x1985c8: 0x240900ff  addiu       $t1, $zero, 0xFF
    ctx->pc = 0x1985c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1985cc: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x1985ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1985d0: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x1985d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1985d4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1985d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1985d8: 0x46080  sll         $t4, $a0, 2
    ctx->pc = 0x1985d8u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1985dc: 0x8c6bfd58  lw          $t3, -0x2A8($v1)
    ctx->pc = 0x1985dcu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294966616)));
    // 0x1985e0: 0x45140  sll         $t2, $a0, 5
    ctx->pc = 0x1985e0u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x1985e4: 0xc7a20030  lwc1        $f2, 0x30($sp)
    ctx->pc = 0x1985e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1985e8: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1985e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1985ec: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x1985ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1985f0: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1985f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1985f4: 0x16c5821  addu        $t3, $t3, $t4
    ctx->pc = 0x1985f4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
    // 0x1985f8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1985f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1985fc: 0xe5622100  swc1        $f2, 0x2100($t3)
    ctx->pc = 0x1985fcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 8448), bits); }
    // 0x198600: 0xe5612104  swc1        $f1, 0x2104($t3)
    ctx->pc = 0x198600u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 8452), bits); }
    // 0x198604: 0xe5602108  swc1        $f0, 0x2108($t3)
    ctx->pc = 0x198604u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 8456), bits); }
    // 0x198608: 0x8d0bfd58  lw          $t3, -0x2A8($t0)
    ctx->pc = 0x198608u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4294966616)));
    // 0x19860c: 0xc56000e0  lwc1        $f0, 0xE0($t3)
    ctx->pc = 0x19860cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x198610: 0x16a4021  addu        $t0, $t3, $t2
    ctx->pc = 0x198610u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x198614: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x198614u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x198618: 0xe5003e4c  swc1        $f0, 0x3E4C($t0)
    ctx->pc = 0x198618u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 15948), bits); }
    // 0x19861c: 0x8ce7fd58  lw          $a3, -0x2A8($a3)
    ctx->pc = 0x19861cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294966616)));
    // 0x198620: 0xc4e000e0  lwc1        $f0, 0xE0($a3)
    ctx->pc = 0x198620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x198624: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x198624u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x198628: 0xe5003e50  swc1        $f0, 0x3E50($t0)
    ctx->pc = 0x198628u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 15952), bits); }
    // 0x19862c: 0xad003e54  sw          $zero, 0x3E54($t0)
    ctx->pc = 0x19862cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 15956), GPR_U32(ctx, 0));
    // 0x198630: 0x8cc6fd58  lw          $a2, -0x2A8($a2)
    ctx->pc = 0x198630u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294966616)));
    // 0x198634: 0xc4c000e0  lwc1        $f0, 0xE0($a2)
    ctx->pc = 0x198634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x198638: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x198638u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x19863c: 0xe5003e64  swc1        $f0, 0x3E64($t0)
    ctx->pc = 0x19863cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 15972), bits); }
    // 0x198640: 0x8ca5fd58  lw          $a1, -0x2A8($a1)
    ctx->pc = 0x198640u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294966616)));
    // 0x198644: 0xc4a000e0  lwc1        $f0, 0xE0($a1)
    ctx->pc = 0x198644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x198648: 0xe5003e68  swc1        $f0, 0x3E68($t0)
    ctx->pc = 0x198648u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 15976), bits); }
    // 0x19864c: 0xad003e6c  sw          $zero, 0x3E6C($t0)
    ctx->pc = 0x19864cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 15980), GPR_U32(ctx, 0));
    // 0x198650: 0x8c84fd58  lw          $a0, -0x2A8($a0)
    ctx->pc = 0x198650u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x198654: 0xc48000e0  lwc1        $f0, 0xE0($a0)
    ctx->pc = 0x198654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x198658: 0xe5003e7c  swc1        $f0, 0x3E7C($t0)
    ctx->pc = 0x198658u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 15996), bits); }
    // 0x19865c: 0x8c63fd58  lw          $v1, -0x2A8($v1)
    ctx->pc = 0x19865cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x198660: 0xc46000e0  lwc1        $f0, 0xE0($v1)
    ctx->pc = 0x198660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x198664: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x198664u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x198668: 0xe5003e80  swc1        $f0, 0x3E80($t0)
    ctx->pc = 0x198668u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 16000), bits); }
    // 0x19866c: 0xad003e84  sw          $zero, 0x3E84($t0)
    ctx->pc = 0x19866cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16004), GPR_U32(ctx, 0));
    // 0x198670: 0xa1093e5b  sb          $t1, 0x3E5B($t0)
    ctx->pc = 0x198670u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 15963), (uint8_t)GPR_U32(ctx, 9));
    // 0x198674: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x198674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x198678: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x198678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x19867c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19867cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198680: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x198680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x198684: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x198684u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x198688: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x198688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x19868c: 0x3e00008  jr          $ra
    ctx->pc = 0x19868Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19868Cu;
        // 0x198690: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19868Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198694u;
    // 0x198694: 0x0  nop
    ctx->pc = 0x198694u;
    // NOP
    // 0x198698: 0x0  nop
    ctx->pc = 0x198698u;
    // NOP
    // 0x19869c: 0x0  nop
    ctx->pc = 0x19869cu;
    // NOP
    ctx->pc = 0x1986a0u;
}
