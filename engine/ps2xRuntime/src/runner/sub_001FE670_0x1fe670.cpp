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

// Function: sub_001FE670
// Address: 0x1fe670 - 0x1fe8e0
void sub_001FE670_0x1fe670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FE670_0x1fe670");
#endif

    switch (ctx->pc) {
        case 0x1fe738u: goto label_1fe738;
        case 0x1fe78cu: goto label_1fe78c;
        case 0x1fe7d4u: goto label_1fe7d4;
        case 0x1fe808u: goto label_1fe808;
        case 0x1fe824u: goto label_1fe824;
        case 0x1fe840u: goto label_1fe840;
        case 0x1fe854u: goto label_1fe854;
        case 0x1fe858u: goto label_1fe858;
        case 0x1fe868u: goto label_1fe868;
        case 0x1fe870u: goto label_1fe870;
        case 0x1fe878u: goto label_1fe878;
        case 0x1fe88cu: goto label_1fe88c;
        case 0x1fe8c8u: goto label_1fe8c8;
        default: break;
    }

    ctx->pc = 0x1fe670u;

    // 0x1fe670: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1fe670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1fe674: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x1fe674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x1fe678: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1fe678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1fe67c: 0x24050354  addiu       $a1, $zero, 0x354
    ctx->pc = 0x1fe67cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 852));
    // 0x1fe680: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1fe680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1fe684: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1fe684u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1fe688: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1fe688u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1fe68c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1fe68cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1fe690: 0x9446fc12  lhu         $a2, -0x3EE($v0)
    ctx->pc = 0x1fe690u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0xC7FC12u));
    // 0x1fe694: 0x8f878190  lw          $a3, -0x7E70($gp)
    ctx->pc = 0x1fe694u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934928)));
    // 0x1fe698: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x1fe698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x1fe69c: 0x9043fbd9  lbu         $v1, -0x427($v0)
    ctx->pc = 0x1fe69cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0xC7FBD9u));
    // 0x1fe6a0: 0xc52818  mult        $a1, $a2, $a1
    ctx->pc = 0x1fe6a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1fe6a4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1fe6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1fe6a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1fe6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1fe6ac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1fe6acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1fe6b0: 0xa71821  addu        $v1, $a1, $a3
    ctx->pc = 0x1fe6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1fe6b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1fe6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1fe6b8: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x1fe6b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1fe6bc: 0x58400002  blezl       $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FE6BCu;
    {
        const bool branch_taken_0x1fe6bc = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1fe6bc) {
            ctx->pc = 0x1FE6C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE6BCu;
            // 0x1fe6c0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE6C8u;
            goto label_1fe6c8;
        }
    }
    ctx->pc = 0x1FE6C4u;
    // 0x1fe6c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fe6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fe6c8:
    // 0x1fe6c8: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1fe6c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1fe6cc: 0x41e3c  dsll32      $v1, $a0, 24
    ctx->pc = 0x1fe6ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 24));
    // 0x1fe6d0: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1fe6d0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1fe6d4: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1fe6d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1fe6d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fe6d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe6dc: 0x27b00048  addiu       $s0, $sp, 0x48
    ctx->pc = 0x1fe6dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1fe6e0: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1fe6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1fe6e4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1fe6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1fe6e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1fe6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1fe6ec: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1fe6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1fe6f0: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x1fe6f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1fe6f4: 0x2463b4a0  addiu       $v1, $v1, -0x4B60
    ctx->pc = 0x1fe6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948000));
    // 0x1fe6f8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1fe6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1fe6fc: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x1fe6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1fe700: 0x2442b4a4  addiu       $v0, $v0, -0x4B5C
    ctx->pc = 0x1fe700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948004));
    // 0x1fe704: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x1fe704u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1fe708: 0x461821  addu        $v1, $v0, $a2
    ctx->pc = 0x1fe708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1fe70c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1fe70cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1fe710: 0x2442b4a8  addiu       $v0, $v0, -0x4B58
    ctx->pc = 0x1fe710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948008));
    // 0x1fe714: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1fe714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1fe718: 0xc4a20000  lwc1        $f2, 0x0($a1)
    ctx->pc = 0x1fe718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1fe71c: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x1fe71cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fe720: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1fe720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fe724: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x1fe724u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x1fe728: 0xe7a10044  swc1        $f1, 0x44($sp)
    ctx->pc = 0x1fe728u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1fe72c: 0xe7a20040  swc1        $f2, 0x40($sp)
    ctx->pc = 0x1fe72cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1fe730: 0xc07f744  jal         func_1FDD10
    ctx->pc = 0x1FE730u;
    SET_GPR_U32(ctx, 31, 0x1FE738u);
    ctx->pc = 0x1FE734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE730u;
    // 0x1fe734: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDD10u, 0x1FE730u, 0x1FE738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE738u;
label_1fe738:
    // 0x1fe738: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x1fe738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fe73c: 0xc7a40040  lwc1        $f4, 0x40($sp)
    ctx->pc = 0x1fe73cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1fe740: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1fe740u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fe744: 0x0  nop
    ctx->pc = 0x1fe744u;
    // NOP
    // 0x1fe748: 0x460020c1  sub.s       $f3, $f4, $f0
    ctx->pc = 0x1fe748u;
    ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
    // 0x1fe74c: 0x46030832  c.eq.s      $f1, $f3
    ctx->pc = 0x1fe74cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fe750: 0x45030049  bc1tl       . + 4 + (0x49 << 2)
    ctx->pc = 0x1FE750u;
    {
        const bool branch_taken_0x1fe750 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fe750) {
            ctx->pc = 0x1FE754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE750u;
            // 0x1fe754: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS> (Delay Slot)
            { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE878u;
            goto label_1fe878;
        }
    }
    ctx->pc = 0x1FE758u;
    // 0x1fe758: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1fe758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fe75c: 0xc7a20058  lwc1        $f2, 0x58($sp)
    ctx->pc = 0x1fe75cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1fe760: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x1fe760u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x1fe764: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1fe764u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1fe768: 0x46030043  div.s       $f1, $f0, $f3
    ctx->pc = 0x1fe768u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x1fe76c: 0x4604081d  msub.s      $f0, $f1, $f4
    ctx->pc = 0x1fe76cu;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[4]));
    // 0x1fe770: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1fe770u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1fe774: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1fe774u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1fe778: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fe778u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fe77c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1fe77cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1fe780: 0x0  nop
    ctx->pc = 0x1fe780u;
    // NOP
    // 0x1fe784: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1fe784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1fe788: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1fe788u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_1fe78c:
    // 0x1fe78c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fe78cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe790: 0x27b00058  addiu       $s0, $sp, 0x58
    ctx->pc = 0x1fe790u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1fe794: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1fe794u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fe798: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1fe798u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1fe79c: 0x3c024608  lui         $v0, 0x4608
    ctx->pc = 0x1fe79cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17928 << 16));
    // 0x1fe7a0: 0x34436400  ori         $v1, $v0, 0x6400
    ctx->pc = 0x1fe7a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x1fe7a4: 0x3c024688  lui         $v0, 0x4688
    ctx->pc = 0x1fe7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18056 << 16));
    // 0x1fe7a8: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x1fe7a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x1fe7ac: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1fe7acu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fe7b0: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x1fe7b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1fe7b4: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1fe7b4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1fe7b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fe7b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe7bc: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x1fe7bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1fe7c0: 0x46000d83  div.s       $f22, $f1, $f0
    ctx->pc = 0x1fe7c0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1fe7c4: 0x0  nop
    ctx->pc = 0x1fe7c4u;
    // NOP
    // 0x1fe7c8: 0x0  nop
    ctx->pc = 0x1fe7c8u;
    // NOP
    // 0x1fe7cc: 0xc068278  jal         func_1A09E0
    ctx->pc = 0x1FE7CCu;
    SET_GPR_U32(ctx, 31, 0x1FE7D4u);
    ctx->pc = 0x1A09E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09E0u, 0x1FE7CCu, 0x1FE7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE7D4u;
label_1fe7d4:
    // 0x1fe7d4: 0x3c02442f  lui         $v0, 0x442F
    ctx->pc = 0x1fe7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17455 << 16));
    // 0x1fe7d8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fe7d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fe7dc: 0x0  nop
    ctx->pc = 0x1fe7dcu;
    // NOP
    // 0x1fe7e0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1fe7e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fe7e4: 0x45000029  bc1f        . + 4 + (0x29 << 2)
    ctx->pc = 0x1FE7E4u;
    {
        const bool branch_taken_0x1fe7e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fe7e4) {
            ctx->pc = 0x1FE88Cu;
            goto label_1fe88c;
        }
    }
    ctx->pc = 0x1FE7ECu;
    // 0x1fe7ec: 0x3c024461  lui         $v0, 0x4461
    ctx->pc = 0x1fe7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17505 << 16));
    // 0x1fe7f0: 0x3c0340d0  lui         $v1, 0x40D0
    ctx->pc = 0x1fe7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16592 << 16));
    // 0x1fe7f4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fe7f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fe7f8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1fe7f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fe7fc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1fe7fcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1fe800: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1FE800u;
    {
        const bool branch_taken_0x1fe800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE800u;
        // 0x1fe804: 0x46001542  mul.s       $f21, $f2, $f0 (Delay Slot)
        ctx->f[21] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe800) {
            ctx->pc = 0x1FE88Cu;
            goto label_1fe88c;
        }
    }
    ctx->pc = 0x1FE808u;
label_1fe808:
    // 0x1fe808: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x1fe808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1fe80c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1fe80cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe810: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fe810u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fe814: 0x0  nop
    ctx->pc = 0x1fe814u;
    // NOP
    // 0x1fe818: 0x46150018  adda.s      $f0, $f21
    ctx->pc = 0x1fe818u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[21]));
    // 0x1fe81c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1FE81Cu;
    {
        const bool branch_taken_0x1fe81c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE81Cu;
        // 0x1fe820: 0x46160d1c  madd.s      $f20, $f1, $f22 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[22]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe81c) {
            ctx->pc = 0x1FE854u;
            goto label_1fe854;
        }
    }
    ctx->pc = 0x1FE824u;
label_1fe824:
    // 0x1fe824: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x1fe824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1fe828: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1fe828u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe82c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fe82cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fe830: 0x0  nop
    ctx->pc = 0x1fe830u;
    // NOP
    // 0x1fe834: 0x46150018  adda.s      $f0, $f21
    ctx->pc = 0x1fe834u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[21]));
    // 0x1fe838: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1FE838u;
    {
        const bool branch_taken_0x1fe838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE838u;
        // 0x1fe83c: 0x46160d1c  madd.s      $f20, $f1, $f22 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[22]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe838) {
            ctx->pc = 0x1FE854u;
            goto label_1fe854;
        }
    }
    ctx->pc = 0x1FE840u;
label_1fe840:
    // 0x1fe840: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1fe840u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe844: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fe844u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fe848: 0x0  nop
    ctx->pc = 0x1fe848u;
    // NOP
    // 0x1fe84c: 0x46150018  adda.s      $f0, $f21
    ctx->pc = 0x1fe84cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[21]));
    // 0x1fe850: 0x46160d1c  madd.s      $f20, $f1, $f22
    ctx->pc = 0x1fe850u;
    ctx->f[20] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[22]));
label_1fe854:
    // 0x1fe854: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1fe854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1fe858:
    // 0x1fe858: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1fe858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1fe85c: 0xe7b40034  swc1        $f20, 0x34($sp)
    ctx->pc = 0x1fe85cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x1fe860: 0xc068268  jal         func_1A09A0
    ctx->pc = 0x1FE860u;
    SET_GPR_U32(ctx, 31, 0x1FE868u);
    ctx->pc = 0x1FE864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE860u;
    // 0x1fe864: 0xe7a00038  swc1        $f0, 0x38($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09A0u, 0x1FE860u, 0x1FE868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE868u;
label_1fe868:
    // 0x1fe868: 0xc068234  jal         func_1A08D0
    ctx->pc = 0x1FE868u;
    SET_GPR_U32(ctx, 31, 0x1FE870u);
    ctx->pc = 0x1FE86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FE868u;
    // 0x1fe86c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08D0u, 0x1FE868u, 0x1FE870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE870u;
label_1fe870:
    // 0x1fe870: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1FE870u;
    {
        const bool branch_taken_0x1fe870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE870u;
        // 0x1fe874: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe870) {
            ctx->pc = 0x1FE8C8u;
            goto label_1fe8c8;
        }
    }
    ctx->pc = 0x1FE878u;
label_1fe878:
    // 0x1fe878: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1fe878u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1fe87c: 0x0  nop
    ctx->pc = 0x1fe87cu;
    // NOP
    // 0x1fe880: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1fe880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1fe884: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x1FE884u;
    {
        const bool branch_taken_0x1fe884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE884u;
        // 0x1fe888: 0x2143f  dsra32      $v0, $v0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe884) {
            ctx->pc = 0x1FE78Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe78c;
        }
    }
    ctx->pc = 0x1FE88Cu;
label_1fe88c:
    // 0x1fe88c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1fe88cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1fe890: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1fe890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1fe894: 0x90442a50  lbu         $a0, 0x2A50($v0)
    ctx->pc = 0x1fe894u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x512A50u));
    // 0x1fe898: 0x1083ffee  beq         $a0, $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1FE898u;
    {
        const bool branch_taken_0x1fe898 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1fe898) {
            ctx->pc = 0x1FE854u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe854;
        }
    }
    ctx->pc = 0x1FE8A0u;
    // 0x1fe8a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fe8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fe8a4: 0x5082ffe6  beql        $a0, $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1FE8A4u;
    {
        const bool branch_taken_0x1fe8a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fe8a4) {
            ctx->pc = 0x1FE8A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE8A4u;
            // 0x1fe8a8: 0x3c0244fa  lui         $v0, 0x44FA (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe840;
        }
    }
    ctx->pc = 0x1FE8ACu;
    // 0x1fe8ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1fe8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1fe8b0: 0x5082ffdc  beql        $a0, $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1FE8B0u;
    {
        const bool branch_taken_0x1fe8b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fe8b0) {
            ctx->pc = 0x1FE8B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE8B0u;
            // 0x1fe8b4: 0x3c024509  lui         $v0, 0x4509 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17673 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE824u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe824;
        }
    }
    ctx->pc = 0x1FE8B8u;
    // 0x1fe8b8: 0x5080ffd3  beql        $a0, $zero, . + 4 + (-0x2D << 2)
    ctx->pc = 0x1FE8B8u;
    {
        const bool branch_taken_0x1fe8b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe8b8) {
            ctx->pc = 0x1FE8BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE8B8u;
            // 0x1fe8bc: 0x3c0244bb  lui         $v0, 0x44BB (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17595 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE808u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe808;
        }
    }
    ctx->pc = 0x1FE8C0u;
    // 0x1fe8c0: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1FE8C0u;
    {
        const bool branch_taken_0x1fe8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE8C0u;
        // 0x1fe8c4: 0xc6000000  lwc1        $f0, 0x0($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe8c0) {
            ctx->pc = 0x1FE858u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe858;
        }
    }
    ctx->pc = 0x1FE8C8u;
label_1fe8c8:
    // 0x1fe8c8: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1fe8c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1fe8cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1fe8ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fe8d0: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1fe8d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1fe8d4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1fe8d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1fe8d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1FE8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FE8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE8D8u;
        // 0x1fe8dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE8D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FE8E0u;
}
