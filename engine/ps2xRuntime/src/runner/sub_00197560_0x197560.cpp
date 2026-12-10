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

// Function: sub_00197560
// Address: 0x197560 - 0x1978d0
void sub_00197560_0x197560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197560_0x197560");
#endif

    switch (ctx->pc) {
        case 0x1975f0u: goto label_1975f0;
        case 0x197638u: goto label_197638;
        case 0x197644u: goto label_197644;
        case 0x197730u: goto label_197730;
        case 0x19773cu: goto label_19773c;
        case 0x1978c4u: goto label_1978c4;
        default: break;
    }

    ctx->pc = 0x197560u;

label_197560:
    // 0x197560: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x197560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x197564: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x197564u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x197568: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x197568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x19756c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x19756cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x197570: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x197570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x197574: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x197574u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197578: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x197578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x19757c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x19757cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x197580: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x197580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x197584: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x197584u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x197588: 0x8c66fd50  lw          $a2, -0x2B0($v1)
    ctx->pc = 0x197588u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFD50u));
    // 0x19758c: 0x10c00091  beqz        $a2, . + 4 + (0x91 << 2)
    ctx->pc = 0x19758Cu;
    {
        const bool branch_taken_0x19758c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x19758c) {
            ctx->pc = 0x1977D4u;
            goto label_1977d4;
        }
    }
    ctx->pc = 0x197594u;
    // 0x197594: 0x2c810003  sltiu       $at, $a0, 0x3
    ctx->pc = 0x197594u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x197598: 0x1020008e  beqz        $at, . + 4 + (0x8E << 2)
    ctx->pc = 0x197598u;
    {
        const bool branch_taken_0x197598 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x197598) {
            ctx->pc = 0x1977D4u;
            goto label_1977d4;
        }
    }
    ctx->pc = 0x1975A0u;
    // 0x1975a0: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x1975a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1975a4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1975a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1975a8: 0x0  nop
    ctx->pc = 0x1975a8u;
    // NOP
    // 0x1975ac: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1975acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1975b0: 0x45000088  bc1f        . + 4 + (0x88 << 2)
    ctx->pc = 0x1975B0u;
    {
        const bool branch_taken_0x1975b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1975b0) {
            ctx->pc = 0x1977D4u;
            goto label_1977d4;
        }
    }
    ctx->pc = 0x1975B8u;
    // 0x1975b8: 0x3c034040  lui         $v1, 0x4040
    ctx->pc = 0x1975b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16448 << 16));
    // 0x1975bc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1975bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1975c0: 0x0  nop
    ctx->pc = 0x1975c0u;
    // NOP
    // 0x1975c4: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x1975c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1975c8: 0x45010082  bc1t        . + 4 + (0x82 << 2)
    ctx->pc = 0x1975C8u;
    {
        const bool branch_taken_0x1975c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1975c8) {
            ctx->pc = 0x1977D4u;
            goto label_1977d4;
        }
    }
    ctx->pc = 0x1975D0u;
    // 0x1975d0: 0x3c0342a0  lui         $v1, 0x42A0
    ctx->pc = 0x1975d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17056 << 16));
    // 0x1975d4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1975d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1975d8: 0x0  nop
    ctx->pc = 0x1975d8u;
    // NOP
    // 0x1975dc: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x1975dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1975e0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1975E0u;
    {
        const bool branch_taken_0x1975e0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1975e0) {
            ctx->pc = 0x1975F0u;
            goto label_1975f0;
        }
    }
    ctx->pc = 0x1975E8u;
    // 0x1975e8: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x1975E8u;
    {
        const bool branch_taken_0x1975e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1975ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1975E8u;
        // 0x1975ec: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1975e8) {
            ctx->pc = 0x1977D8u;
            goto label_1977d8;
        }
    }
    ctx->pc = 0x1975F0u;
label_1975f0:
    // 0x1975f0: 0x24030b50  addiu       $v1, $zero, 0xB50
    ctx->pc = 0x1975f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2896));
    // 0x1975f4: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x1975f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1975f8: 0xc38021  addu        $s0, $a2, $v1
    ctx->pc = 0x1975f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1975fc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1975fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x197600: 0x10600074  beqz        $v1, . + 4 + (0x74 << 2)
    ctx->pc = 0x197600u;
    {
        const bool branch_taken_0x197600 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x197600) {
            ctx->pc = 0x1977D4u;
            goto label_1977d4;
        }
    }
    ctx->pc = 0x197608u;
    // 0x197608: 0x3c023c8e  lui         $v0, 0x3C8E
    ctx->pc = 0x197608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15502 << 16));
    // 0x19760c: 0x3442fa35  ori         $v0, $v0, 0xFA35
    ctx->pc = 0x19760cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64053);
    // 0x197610: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x197610u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x197614: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x197614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x197618: 0x460c0502  mul.s       $f20, $f0, $f12
    ctx->pc = 0x197618u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x19761c: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x19761cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x197620: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x197620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x197624: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x197624u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x197628: 0xe6030014  swc1        $f3, 0x14($s0)
    ctx->pc = 0x197628u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x19762c: 0xe6020018  swc1        $f2, 0x18($s0)
    ctx->pc = 0x19762cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x197630: 0xc047466  jal         func_11D198
    ctx->pc = 0x197630u;
    SET_GPR_U32(ctx, 31, 0x197638u);
    ctx->pc = 0x197634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197630u;
    // 0x197634: 0xe601001c  swc1        $f1, 0x1C($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x197630u, 0x197638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197638u;
label_197638:
    // 0x197638: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x197638u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x19763c: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x19763Cu;
    SET_GPR_U32(ctx, 31, 0x197644u);
    ctx->pc = 0x197640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19763Cu;
    // 0x197640: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x19763Cu, 0x197644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197644u;
label_197644:
    // 0x197644: 0x4600a047  neg.s       $f1, $f20
    ctx->pc = 0x197644u;
    ctx->f[1] = FPU_NEG_S(ctx->f[20]);
    // 0x197648: 0x27b10120  addiu       $s1, $sp, 0x120
    ctx->pc = 0x197648u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x19764c: 0xe7a000f8  swc1        $f0, 0xF8($sp)
    ctx->pc = 0x19764cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x197650: 0x27b30100  addiu       $s3, $sp, 0x100
    ctx->pc = 0x197650u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x197654: 0xc6820000  lwc1        $f2, 0x0($s4)
    ctx->pc = 0x197654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x197658: 0x27b20110  addiu       $s2, $sp, 0x110
    ctx->pc = 0x197658u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x19765c: 0xe7a10104  swc1        $f1, 0x104($sp)
    ctx->pc = 0x19765cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 260), bits); }
    // 0x197660: 0x27a700e4  addiu       $a3, $sp, 0xE4
    ctx->pc = 0x197660u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x197664: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x197664u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x197668: 0x27a300e8  addiu       $v1, $sp, 0xE8
    ctx->pc = 0x197668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x19766c: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x19766cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x197670: 0x27a200e0  addiu       $v0, $sp, 0xE0
    ctx->pc = 0x197670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x197674: 0xe7a00108  swc1        $f0, 0x108($sp)
    ctx->pc = 0x197674u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    // 0x197678: 0xafa000f0  sw          $zero, 0xF0($sp)
    ctx->pc = 0x197678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
    // 0x19767c: 0xe7a00118  swc1        $f0, 0x118($sp)
    ctx->pc = 0x19767cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x197680: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x197680u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x197684: 0xe7a00128  swc1        $f0, 0x128($sp)
    ctx->pc = 0x197684u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 296), bits); }
    // 0x197688: 0xafa00114  sw          $zero, 0x114($sp)
    ctx->pc = 0x197688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 0));
    // 0x19768c: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x19768cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x197690: 0xafa00124  sw          $zero, 0x124($sp)
    ctx->pc = 0x197690u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
    // 0x197694: 0xe7a200e0  swc1        $f2, 0xE0($sp)
    ctx->pc = 0x197694u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x197698: 0xe4e10000  swc1        $f1, 0x0($a3)
    ctx->pc = 0x197698u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x19769c: 0xe7b400f4  swc1        $f20, 0xF4($sp)
    ctx->pc = 0x19769cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 244), bits); }
    // 0x1976a0: 0xe6540000  swc1        $f20, 0x0($s2)
    ctx->pc = 0x1976a0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1976a4: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1976a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1976a8: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x1976a8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1976ac: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x1976acu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1976b0: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x1976b0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1976b4: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x1976b4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1976b8: 0x4a0503bd  .word       0x4A0503BD                   # vsqrt       $Q, $vf5x # 00000000 <InstrIdType: R5900_COP2_SPECIAL2>
    ctx->pc = 0x1976b8u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = sqrtf(std::max(0.0f, ft)); }
    // 0x1976bc: 0x4a0003bf  vwaitq
    ctx->pc = 0x1976bcu;
    // VWAITQ (Q already resolved in this runtime)
    // 0x1976c0: 0x4b000160  vaddq.x     $vf5, $vf0, $Q
    ctx->pc = 0x1976c0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1976c4: 0x48242800  qmfc2.ni    $a0, $vf5
    ctx->pc = 0x1976c4u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1976c8: 0xae040010  sw          $a0, 0x10($s0)
    ctx->pc = 0x1976c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
    // 0x1976cc: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x1976ccu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1976d0: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x1976d0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1976d4: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x1976d4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1976d8: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x1976d8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1976dc: 0x4a6503be  vrsqrt      $Q, $vf0w, $vf5x
    ctx->pc = 0x1976dcu;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x1976e0: 0x4a20012c  vsub.w      $vf4, $vf0, $vf0
    ctx->pc = 0x1976e0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1976e4: 0x4a0003bf  vwaitq
    ctx->pc = 0x1976e4u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x1976e8: 0x4bc0211c  vmulq.xyz   $vf4, $vf4, $Q
    ctx->pc = 0x1976e8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1976ec: 0xf8440000  sqc2        $vf4, 0x0($v0)
    ctx->pc = 0x1976ecu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x1976f0: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1976f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1976f4: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x1976f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1976f8: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x1976f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1976fc: 0xc4e10000  lwc1        $f1, 0x0($a3)
    ctx->pc = 0x1976fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x197700: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x197700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x197704: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x197704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x197708: 0xafa200d8  sw          $v0, 0xD8($sp)
    ctx->pc = 0x197708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 2));
    // 0x19770c: 0xc7a200e0  lwc1        $f2, 0xE0($sp)
    ctx->pc = 0x19770cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x197710: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x197710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x197714: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x197714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x197718: 0xafa000dc  sw          $zero, 0xDC($sp)
    ctx->pc = 0x197718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 0));
    // 0x19771c: 0xafa000cc  sw          $zero, 0xCC($sp)
    ctx->pc = 0x19771cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 0));
    // 0x197720: 0xe7a100c4  swc1        $f1, 0xC4($sp)
    ctx->pc = 0x197720u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    // 0x197724: 0xe7a000c8  swc1        $f0, 0xC8($sp)
    ctx->pc = 0x197724u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x197728: 0xc049b90  jal         func_126E40
    ctx->pc = 0x197728u;
    SET_GPR_U32(ctx, 31, 0x197730u);
    ctx->pc = 0x19772Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197728u;
    // 0x19772c: 0xe7a200c0  swc1        $f2, 0xC0($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x126E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126E40u, 0x197728u, 0x197730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197730u;
label_197730:
    // 0x197730: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x197730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x197734: 0xc049cd0  jal         func_127340
    ctx->pc = 0x197734u;
    SET_GPR_U32(ctx, 31, 0x19773Cu);
    ctx->pc = 0x197738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197734u;
    // 0x197738: 0x27a500b0  addiu       $a1, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127340u, 0x197734u, 0x19773Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19773Cu;
label_19773c:
    // 0x19773c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x19773cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x197740: 0x27a300f0  addiu       $v1, $sp, 0xF0
    ctx->pc = 0x197740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x197744: 0xd8680000  lqc2        $vf8, 0x0($v1)
    ctx->pc = 0x197744u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x197748: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x197748u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19774c: 0xd8850010  lqc2        $vf5, 0x10($a0)
    ctx->pc = 0x19774cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x197750: 0xd8860020  lqc2        $vf6, 0x20($a0)
    ctx->pc = 0x197750u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x197754: 0xd8870030  lqc2        $vf7, 0x30($a0)
    ctx->pc = 0x197754u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x197758: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x197758u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x19775c: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x19775cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x197760: 0x4be8320a  vmaddz.xyzw $vf8, $vf6, $vf8z
    ctx->pc = 0x197760u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x197764: 0xfa080020  sqc2        $vf8, 0x20($s0)
    ctx->pc = 0x197764u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x197768: 0xda680000  lqc2        $vf8, 0x0($s3)
    ctx->pc = 0x197768u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x19776c: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x19776cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x197770: 0xd8850010  lqc2        $vf5, 0x10($a0)
    ctx->pc = 0x197770u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x197774: 0xd8860020  lqc2        $vf6, 0x20($a0)
    ctx->pc = 0x197774u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x197778: 0xd8870030  lqc2        $vf7, 0x30($a0)
    ctx->pc = 0x197778u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x19777c: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x19777cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x197780: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x197780u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x197784: 0x4be8320a  vmaddz.xyzw $vf8, $vf6, $vf8z
    ctx->pc = 0x197784u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x197788: 0xfa080030  sqc2        $vf8, 0x30($s0)
    ctx->pc = 0x197788u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x19778c: 0xda480000  lqc2        $vf8, 0x0($s2)
    ctx->pc = 0x19778cu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x197790: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x197790u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x197794: 0xd8850010  lqc2        $vf5, 0x10($a0)
    ctx->pc = 0x197794u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x197798: 0xd8860020  lqc2        $vf6, 0x20($a0)
    ctx->pc = 0x197798u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x19779c: 0xd8870030  lqc2        $vf7, 0x30($a0)
    ctx->pc = 0x19779cu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1977a0: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x1977a0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1977a4: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x1977a4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1977a8: 0x4be8320a  vmaddz.xyzw $vf8, $vf6, $vf8z
    ctx->pc = 0x1977a8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x1977ac: 0xfa080040  sqc2        $vf8, 0x40($s0)
    ctx->pc = 0x1977acu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 64), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x1977b0: 0xda280000  lqc2        $vf8, 0x0($s1)
    ctx->pc = 0x1977b0u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1977b4: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x1977b4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1977b8: 0xd8850010  lqc2        $vf5, 0x10($a0)
    ctx->pc = 0x1977b8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1977bc: 0xd8860020  lqc2        $vf6, 0x20($a0)
    ctx->pc = 0x1977bcu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1977c0: 0xd8870030  lqc2        $vf7, 0x30($a0)
    ctx->pc = 0x1977c0u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1977c4: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x1977c4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1977c8: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x1977c8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1977cc: 0x4be8320a  vmaddz.xyzw $vf8, $vf6, $vf8z
    ctx->pc = 0x1977ccu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x1977d0: 0xfa080050  sqc2        $vf8, 0x50($s0)
    ctx->pc = 0x1977d0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 80), _mm_castps_si128(ctx->vu0_vf[8]));
label_1977d4:
    // 0x1977d4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1977d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1977d8:
    // 0x1977d8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1977d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1977dc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1977dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1977e0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1977e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1977e4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1977e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1977e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1977e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1977ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1977ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1977f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1977F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1977F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1977F0u;
        // 0x1977f4: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1977F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1977F8u;
    // 0x1977f8: 0x0  nop
    ctx->pc = 0x1977f8u;
    // NOP
    // 0x1977fc: 0x0  nop
    ctx->pc = 0x1977fcu;
    // NOP
    // 0x197800: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x197800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x197804: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x197804u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x197808: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x197808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19780c: 0x8c67fd50  lw          $a3, -0x2B0($v1)
    ctx->pc = 0x19780cu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4FFD50u));
    // 0x197810: 0x10e0002c  beqz        $a3, . + 4 + (0x2C << 2)
    ctx->pc = 0x197810u;
    {
        const bool branch_taken_0x197810 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x197810) {
            ctx->pc = 0x1978C4u;
            goto label_1978c4;
        }
    }
    ctx->pc = 0x197818u;
    // 0x197818: 0x2c810003  sltiu       $at, $a0, 0x3
    ctx->pc = 0x197818u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x19781c: 0x10200029  beqz        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x19781Cu;
    {
        const bool branch_taken_0x19781c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19781c) {
            ctx->pc = 0x1978C4u;
            goto label_1978c4;
        }
    }
    ctx->pc = 0x197824u;
    // 0x197824: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x197824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x197828: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x197828u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19782c: 0x0  nop
    ctx->pc = 0x19782cu;
    // NOP
    // 0x197830: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x197830u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x197834: 0x45000023  bc1f        . + 4 + (0x23 << 2)
    ctx->pc = 0x197834u;
    {
        const bool branch_taken_0x197834 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x197834) {
            ctx->pc = 0x1978C4u;
            goto label_1978c4;
        }
    }
    ctx->pc = 0x19783Cu;
    // 0x19783c: 0x3c034040  lui         $v1, 0x4040
    ctx->pc = 0x19783cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16448 << 16));
    // 0x197840: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x197840u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x197844: 0x0  nop
    ctx->pc = 0x197844u;
    // NOP
    // 0x197848: 0x46006834  c.lt.s      $f13, $f0
    ctx->pc = 0x197848u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19784c: 0x4501001d  bc1t        . + 4 + (0x1D << 2)
    ctx->pc = 0x19784Cu;
    {
        const bool branch_taken_0x19784c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19784c) {
            ctx->pc = 0x1978C4u;
            goto label_1978c4;
        }
    }
    ctx->pc = 0x197854u;
    // 0x197854: 0x3c0342a0  lui         $v1, 0x42A0
    ctx->pc = 0x197854u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17056 << 16));
    // 0x197858: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x197858u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19785c: 0x0  nop
    ctx->pc = 0x19785cu;
    // NOP
    // 0x197860: 0x46006834  c.lt.s      $f13, $f0
    ctx->pc = 0x197860u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x197864: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x197864u;
    {
        const bool branch_taken_0x197864 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x197864) {
            ctx->pc = 0x1978C4u;
            goto label_1978c4;
        }
    }
    ctx->pc = 0x19786Cu;
    // 0x19786c: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x19786cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x197870: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x197870u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x197874: 0x0  nop
    ctx->pc = 0x197874u;
    // NOP
    // 0x197878: 0x46007034  c.lt.s      $f14, $f0
    ctx->pc = 0x197878u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[14], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19787c: 0x45010011  bc1t        . + 4 + (0x11 << 2)
    ctx->pc = 0x19787Cu;
    {
        const bool branch_taken_0x19787c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19787c) {
            ctx->pc = 0x1978C4u;
            goto label_1978c4;
        }
    }
    ctx->pc = 0x197884u;
    // 0x197884: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x197884u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x197888: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x197888u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19788c: 0x0  nop
    ctx->pc = 0x19788cu;
    // NOP
    // 0x197890: 0x46007034  c.lt.s      $f14, $f0
    ctx->pc = 0x197890u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[14], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x197894: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x197894u;
    {
        const bool branch_taken_0x197894 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x197894) {
            ctx->pc = 0x1978C4u;
            goto label_1978c4;
        }
    }
    ctx->pc = 0x19789Cu;
    // 0x19789c: 0x24030b50  addiu       $v1, $zero, 0xB50
    ctx->pc = 0x19789cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2896));
    // 0x1978a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1978a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1978a4: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x1978a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1978a8: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x1978a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1978ac: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1978acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1978b0: 0xe46c0004  swc1        $f12, 0x4($v1)
    ctx->pc = 0x1978b0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x1978b4: 0xe46e0008  swc1        $f14, 0x8($v1)
    ctx->pc = 0x1978b4u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x1978b8: 0x46006b06  mov.s       $f12, $f13
    ctx->pc = 0x1978b8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[13]);
    // 0x1978bc: 0xc065d58  jal         func_197560
    ctx->pc = 0x1978BCu;
    SET_GPR_U32(ctx, 31, 0x1978C4u);
    ctx->pc = 0x1978C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1978BCu;
    // 0x1978c0: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197560u;
    goto label_197560;
    ctx->pc = 0x1978C4u;
label_1978c4:
    // 0x1978c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1978c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1978c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1978C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1978CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1978C8u;
        // 0x1978cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1978C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1978D0u;
}
