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

// Function: sub_00290970
// Address: 0x290970 - 0x290f20
void sub_00290970_0x290970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00290970_0x290970");
#endif

    switch (ctx->pc) {
        case 0x2909e0u: goto label_2909e0;
        case 0x290a20u: goto label_290a20;
        case 0x290a74u: goto label_290a74;
        case 0x290b58u: goto label_290b58;
        case 0x290ba0u: goto label_290ba0;
        case 0x290c40u: goto label_290c40;
        case 0x290c9cu: goto label_290c9c;
        case 0x290cf8u: goto label_290cf8;
        case 0x290d2cu: goto label_290d2c;
        case 0x290d58u: goto label_290d58;
        case 0x290d84u: goto label_290d84;
        case 0x290dbcu: goto label_290dbc;
        case 0x290dc4u: goto label_290dc4;
        case 0x290dd0u: goto label_290dd0;
        case 0x290decu: goto label_290dec;
        case 0x290df4u: goto label_290df4;
        case 0x290e00u: goto label_290e00;
        case 0x290e18u: goto label_290e18;
        case 0x290e24u: goto label_290e24;
        case 0x290e3cu: goto label_290e3c;
        case 0x290e4cu: goto label_290e4c;
        case 0x290ea4u: goto label_290ea4;
        case 0x290eacu: goto label_290eac;
        case 0x290eb4u: goto label_290eb4;
        case 0x290ed4u: goto label_290ed4;
        case 0x290ee8u: goto label_290ee8;
        case 0x290ef0u: goto label_290ef0;
        case 0x290ef8u: goto label_290ef8;
        default: break;
    }

    ctx->pc = 0x290970u;

    // 0x290970: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x290970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x290974: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x290974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x290978: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x290978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x29097c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x29097cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x290980: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x290980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x290984: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x290984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x290988: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x290988u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x29098c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x29098cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x290990: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x290990u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x290994: 0xc445e5d0  lwc1        $f5, -0x1A30($v0)
    ctx->pc = 0x290994u;
    { uint32_t bits = FAST_READ32(0x38E5D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x290998: 0xc464e5d4  lwc1        $f4, -0x1A2C($v1)
    ctx->pc = 0x290998u;
    { uint32_t bits = FAST_READ32(0x38E5D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x29099c: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x29099cu;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    // 0x2909a0: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x2909a0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x2909a4: 0x46007506  mov.s       $f20, $f14
    ctx->pc = 0x2909a4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[14]);
    // 0x2909a8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2909a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2909ac: 0xc443e5d8  lwc1        $f3, -0x1A28($v0)
    ctx->pc = 0x2909acu;
    { uint32_t bits = FAST_READ32(0x38E5D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2909b0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2909b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2909b4: 0xc462e5dc  lwc1        $f2, -0x1A24($v1)
    ctx->pc = 0x2909b4u;
    { uint32_t bits = FAST_READ32(0x38E5DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2909b8: 0xe7a50058  swc1        $f5, 0x58($sp)
    ctx->pc = 0x2909b8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x2909bc: 0xe7a4005c  swc1        $f4, 0x5C($sp)
    ctx->pc = 0x2909bcu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x2909c0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2909c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2909c4: 0xc4411720  lwc1        $f1, 0x1720($v0)
    ctx->pc = 0x2909c4u;
    { uint32_t bits = FAST_READ32(0x5C1720u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2909c8: 0x3c0340c0  lui         $v1, 0x40C0
    ctx->pc = 0x2909c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16576 << 16));
    // 0x2909cc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2909ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2909d0: 0xe7a30050  swc1        $f3, 0x50($sp)
    ctx->pc = 0x2909d0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x2909d4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2909d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2909d8: 0x45010118  bc1t        . + 4 + (0x118 << 2)
    ctx->pc = 0x2909D8u;
    {
        const bool branch_taken_0x2909d8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2909DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2909D8u;
        // 0x2909dc: 0xe7a20054  swc1        $f2, 0x54($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2909d8) {
            ctx->pc = 0x290E3Cu;
            goto label_290e3c;
        }
    }
    ctx->pc = 0x2909E0u;
label_2909e0:
    // 0x2909e0: 0x3c0343f0  lui         $v1, 0x43F0
    ctx->pc = 0x2909e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17392 << 16));
    // 0x2909e4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2909e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2909e8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2909e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2909ec: 0xc443e604  lwc1        $f3, -0x19FC($v0)
    ctx->pc = 0x2909ecu;
    { uint32_t bits = FAST_READ32(0x38E604u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2909f0: 0x4600a903  div.s       $f4, $f21, $f0
    ctx->pc = 0x2909f0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[21], ctx->f[0]); }
    // 0x2909f4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2909f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2909f8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2909f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2909fc: 0xc462e614  lwc1        $f2, -0x19EC($v1)
    ctx->pc = 0x2909fcu;
    { uint32_t bits = FAST_READ32(0x38E614u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x290a00: 0xc440e624  lwc1        $f0, -0x19DC($v0)
    ctx->pc = 0x290a00u;
    { uint32_t bits = FAST_READ32(0x38E624u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x290a04: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x290a04u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x290a08: 0x0  nop
    ctx->pc = 0x290a08u;
    // NOP
    // 0x290a0c: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x290a0cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x290a10: 0x4604185c  madd.s      $f1, $f3, $f4
    ctx->pc = 0x290a10u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x290a14: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x290a14u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290a18: 0x45000122  bc1f        . + 4 + (0x122 << 2)
    ctx->pc = 0x290A18u;
    {
        const bool branch_taken_0x290a18 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x290A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290A18u;
        // 0x290a1c: 0xe7a10048  swc1        $f1, 0x48($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x290a18) {
            ctx->pc = 0x290EA4u;
            goto label_290ea4;
        }
    }
    ctx->pc = 0x290A20u;
label_290a20:
    // 0x290a20: 0x8f859fd4  lw          $a1, -0x602C($gp)
    ctx->pc = 0x290a20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942676)));
    // 0x290a24: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x290a24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x290a28: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x290a28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x290a2c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x290a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x290a30: 0x2463e610  addiu       $v1, $v1, -0x19F0
    ctx->pc = 0x290a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960656));
    // 0x290a34: 0x2484e600  addiu       $a0, $a0, -0x1A00
    ctx->pc = 0x290a34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960640));
    // 0x290a38: 0x2442e620  addiu       $v0, $v0, -0x19E0
    ctx->pc = 0x290a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960672));
    // 0x290a3c: 0x27b0004c  addiu       $s0, $sp, 0x4C
    ctx->pc = 0x290a3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x290a40: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x290a40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x290a44: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x290a44u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x290a48: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x290a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x290a4c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x290a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x290a50: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x290a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x290a54: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x290a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x290a58: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x290a58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x290a5c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x290a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x290a60: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x290a60u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x290a64: 0x4603205c  madd.s      $f1, $f4, $f3
    ctx->pc = 0x290a64u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x290a68: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x290a68u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290a6c: 0x4500010f  bc1f        . + 4 + (0x10F << 2)
    ctx->pc = 0x290A6Cu;
    {
        const bool branch_taken_0x290a6c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x290A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290A6Cu;
        // 0x290a70: 0xe6010000  swc1        $f1, 0x0($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x290a6c) {
            ctx->pc = 0x290EACu;
            goto label_290eac;
        }
    }
    ctx->pc = 0x290A74u;
label_290a74:
    // 0x290a74: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x290a74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x290a78: 0xc4421c14  lwc1        $f2, 0x1C14($v0)
    ctx->pc = 0x290a78u;
    { uint32_t bits = FAST_READ32(0x5C1C14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x290a7c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x290a7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x290a80: 0x0  nop
    ctx->pc = 0x290a80u;
    // NOP
    // 0x290a84: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x290a84u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290a88: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x290A88u;
    {
        const bool branch_taken_0x290a88 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x290A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290A88u;
        // 0x290a8c: 0x4600a046  mov.s       $f1, $f20 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x290a88) {
            ctx->pc = 0x290AB8u;
            goto label_290ab8;
        }
    }
    ctx->pc = 0x290A90u;
    // 0x290a90: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x290a90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x290a94: 0x4602b081  sub.s       $f2, $f22, $f2
    ctx->pc = 0x290a94u;
    ctx->f[2] = FPU_SUB_S(ctx->f[22], ctx->f[2]);
    // 0x290a98: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x290a98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290a9c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x290A9Cu;
    {
        const bool branch_taken_0x290a9c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x290a9c) {
            ctx->pc = 0x290AB8u;
            goto label_290ab8;
        }
    }
    ctx->pc = 0x290AA4u;
    // 0x290aa4: 0x3c0243fa  lui         $v0, 0x43FA
    ctx->pc = 0x290aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17402 << 16));
    // 0x290aa8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x290aa8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x290aac: 0xe7a20050  swc1        $f2, 0x50($sp)
    ctx->pc = 0x290aacu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x290ab0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x290ab0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x290ab4: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x290ab4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
label_290ab8:
    // 0x290ab8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x290ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x290abc: 0x3c034516  lui         $v1, 0x4516
    ctx->pc = 0x290abcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17686 << 16));
    // 0x290ac0: 0xc4421c08  lwc1        $f2, 0x1C08($v0)
    ctx->pc = 0x290ac0u;
    { uint32_t bits = FAST_READ32(0x5C1C08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x290ac4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x290ac4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x290ac8: 0x0  nop
    ctx->pc = 0x290ac8u;
    // NOP
    // 0x290acc: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x290accu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290ad0: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x290AD0u;
    {
        const bool branch_taken_0x290ad0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x290ad0) {
            ctx->pc = 0x290AF8u;
            goto label_290af8;
        }
    }
    ctx->pc = 0x290AD8u;
    // 0x290ad8: 0x460010c1  sub.s       $f3, $f2, $f0
    ctx->pc = 0x290ad8u;
    ctx->f[3] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x290adc: 0x3c0341a0  lui         $v1, 0x41A0
    ctx->pc = 0x290adcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16800 << 16));
    // 0x290ae0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x290ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x290ae4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x290ae4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x290ae8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x290ae8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x290aec: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x290aecu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x290af0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x290af0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x290af4: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x290af4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_290af8:
    // 0x290af8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x290af8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x290afc: 0x3c033d4c  lui         $v1, 0x3D4C
    ctx->pc = 0x290afcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15692 << 16));
    // 0x290b00: 0xc4421c24  lwc1        $f2, 0x1C24($v0)
    ctx->pc = 0x290b00u;
    { uint32_t bits = FAST_READ32(0x5C1C24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x290b04: 0x3462cccd  ori         $v0, $v1, 0xCCCD
    ctx->pc = 0x290b04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x290b08: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x290b08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x290b0c: 0x0  nop
    ctx->pc = 0x290b0cu;
    // NOP
    // 0x290b10: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x290b10u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290b14: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x290B14u;
    {
        const bool branch_taken_0x290b14 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x290b14) {
            ctx->pc = 0x290B40u;
            goto label_290b40;
        }
    }
    ctx->pc = 0x290B1Cu;
    // 0x290b1c: 0x460010c1  sub.s       $f3, $f2, $f0
    ctx->pc = 0x290b1cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x290b20: 0x3c023b83  lui         $v0, 0x3B83
    ctx->pc = 0x290b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15235 << 16));
    // 0x290b24: 0x3443126f  ori         $v1, $v0, 0x126F
    ctx->pc = 0x290b24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x290b28: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x290b28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x290b2c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x290b2cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x290b30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x290b30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x290b34: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x290b34u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x290b38: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x290b38u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x290b3c: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x290b3cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_290b40:
    // 0x290b40: 0x3c0244fa  lui         $v0, 0x44FA
    ctx->pc = 0x290b40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
    // 0x290b44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x290b44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x290b48: 0x0  nop
    ctx->pc = 0x290b48u;
    // NOP
    // 0x290b4c: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x290b4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290b50: 0x450300d8  bc1tl       . + 4 + (0xD8 << 2)
    ctx->pc = 0x290B50u;
    {
        const bool branch_taken_0x290b50 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x290b50) {
            ctx->pc = 0x290B54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x290B50u;
            // 0x290b54: 0x46150081  sub.s       $f2, $f0, $f21 (Delay Slot)
            ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x290EB4u;
            goto label_290eb4;
        }
    }
    ctx->pc = 0x290B58u;
label_290b58:
    // 0x290b58: 0xc78281d0  lwc1        $f2, -0x7E30($gp)
    ctx->pc = 0x290b58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934992)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x290b5c: 0x3c0238d1  lui         $v0, 0x38D1
    ctx->pc = 0x290b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14545 << 16));
    // 0x290b60: 0x3442b717  ori         $v0, $v0, 0xB717
    ctx->pc = 0x290b60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46871);
    // 0x290b64: 0x3c080039  lui         $t0, 0x39
    ctx->pc = 0x290b64u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)57 << 16));
    // 0x290b68: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x290b68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x290b6c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x290b6cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290b70: 0xc78981d8  lwc1        $f9, -0x7E28($gp)
    ctx->pc = 0x290b70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935000)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x290b74: 0x2508e5e0  addiu       $t0, $t0, -0x1A20
    ctx->pc = 0x290b74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294960608));
    // 0x290b78: 0x4615a802  mul.s       $f0, $f21, $f21
    ctx->pc = 0x290b78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[21]);
    // 0x290b7c: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x290b7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x290b80: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x290b80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x290b84: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x290b84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x290b88: 0x2484e5f0  addiu       $a0, $a0, -0x1A10
    ctx->pc = 0x290b88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960624));
    // 0x290b8c: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x290b8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x290b90: 0xc6070000  lwc1        $f7, 0x0($s0)
    ctx->pc = 0x290b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x290b94: 0x4602a202  mul.s       $f8, $f20, $f2
    ctx->pc = 0x290b94u;
    ctx->f[8] = FPU_MUL_S(ctx->f[20], ctx->f[2]);
    // 0x290b98: 0x44823000  mtc1        $v0, $f6
    ctx->pc = 0x290b98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x290b9c: 0x46001818  adda.s      $f3, $f0
    ctx->pc = 0x290b9cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[0]));
label_290ba0:
    // 0x290ba0: 0xc5030000  lwc1        $f3, 0x0($t0)
    ctx->pc = 0x290ba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x290ba4: 0x0  nop
    ctx->pc = 0x290ba4u;
    // NOP
    // 0x290ba8: 0x460918c3  div.s       $f3, $f3, $f9
    ctx->pc = 0x290ba8u;
    { if (ctx->f[9] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[3], ctx->f[9]); }
    // 0x290bac: 0x46141902  mul.s       $f4, $f3, $f20
    ctx->pc = 0x290bacu;
    ctx->f[4] = FPU_MUL_S(ctx->f[3], ctx->f[20]);
    // 0x290bb0: 0x460410dd  msub.s      $f3, $f2, $f4
    ctx->pc = 0x290bb0u;
    ctx->f[3] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4]));
    // 0x290bb4: 0x46061834  c.lt.s      $f3, $f6
    ctx->pc = 0x290bb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290bb8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x290BB8u;
    {
        const bool branch_taken_0x290bb8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x290bb8) {
            ctx->pc = 0x290BE0u;
            goto label_290be0;
        }
    }
    ctx->pc = 0x290BC0u;
    // 0x290bc0: 0x460410c2  mul.s       $f3, $f2, $f4
    ctx->pc = 0x290bc0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x290bc4: 0x460310c2  mul.s       $f3, $f2, $f3
    ctx->pc = 0x290bc4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x290bc8: 0x460618c3  div.s       $f3, $f3, $f6
    ctx->pc = 0x290bc8u;
    { if (ctx->f[6] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[3], ctx->f[6]); }
    // 0x290bcc: 0x0  nop
    ctx->pc = 0x290bccu;
    // NOP
    // 0x290bd0: 0x0  nop
    ctx->pc = 0x290bd0u;
    // NOP
    // 0x290bd4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x290BD4u;
    {
        const bool branch_taken_0x290bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x290bd4) {
            ctx->pc = 0x290BF0u;
            goto label_290bf0;
        }
    }
    ctx->pc = 0x290BDCu;
    // 0x290bdc: 0x0  nop
    ctx->pc = 0x290bdcu;
    // NOP
label_290be0:
    // 0x290be0: 0x460410c2  mul.s       $f3, $f2, $f4
    ctx->pc = 0x290be0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x290be4: 0x46031102  mul.s       $f4, $f2, $f3
    ctx->pc = 0x290be4u;
    ctx->f[4] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x290be8: 0x460300c1  sub.s       $f3, $f0, $f3
    ctx->pc = 0x290be8u;
    ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x290bec: 0x460320c3  div.s       $f3, $f4, $f3
    ctx->pc = 0x290becu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[4], ctx->f[3]); }
label_290bf0:
    // 0x290bf0: 0xe4e30000  swc1        $f3, 0x0($a3)
    ctx->pc = 0x290bf0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x290bf4: 0xc4c50000  lwc1        $f5, 0x0($a2)
    ctx->pc = 0x290bf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x290bf8: 0xc4e30000  lwc1        $f3, 0x0($a3)
    ctx->pc = 0x290bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x290bfc: 0x46051834  c.lt.s      $f3, $f5
    ctx->pc = 0x290bfcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290c00: 0x450200b4  bc1fl       . + 4 + (0xB4 << 2)
    ctx->pc = 0x290C00u;
    {
        const bool branch_taken_0x290c00 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x290c00) {
            ctx->pc = 0x290C04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x290C00u;
            // 0x290c04: 0xc5030000  lwc1        $f3, 0x0($t0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x290ED4u;
            goto label_290ed4;
        }
    }
    ctx->pc = 0x290C08u;
    // 0x290c08: 0x461528c2  mul.s       $f3, $f5, $f21
    ctx->pc = 0x290c08u;
    ctx->f[3] = FPU_MUL_S(ctx->f[5], ctx->f[21]);
    // 0x290c0c: 0x4603a902  mul.s       $f4, $f21, $f3
    ctx->pc = 0x290c0cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[21], ctx->f[3]);
    // 0x290c10: 0x460510c0  add.s       $f3, $f2, $f5
    ctx->pc = 0x290c10u;
    ctx->f[3] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x290c14: 0x460340c2  mul.s       $f3, $f8, $f3
    ctx->pc = 0x290c14u;
    ctx->f[3] = FPU_MUL_S(ctx->f[8], ctx->f[3]);
    // 0x290c18: 0x460320c3  div.s       $f3, $f4, $f3
    ctx->pc = 0x290c18u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[4], ctx->f[3]); }
    // 0x290c1c: 0x460348c2  mul.s       $f3, $f9, $f3
    ctx->pc = 0x290c1cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[9], ctx->f[3]);
    // 0x290c20: 0xc4840000  lwc1        $f4, 0x0($a0)
    ctx->pc = 0x290c20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x290c24: 0xe4a30000  swc1        $f3, 0x0($a1)
    ctx->pc = 0x290c24u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x290c28: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x290c28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x290c2c: 0x46043902  mul.s       $f4, $f7, $f4
    ctx->pc = 0x290c2cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[7], ctx->f[4]);
    // 0x290c30: 0x46041836  c.le.s      $f3, $f4
    ctx->pc = 0x290c30u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290c34: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x290C34u;
    {
        const bool branch_taken_0x290c34 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x290C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290C34u;
        // 0x290c38: 0xe4e50000  swc1        $f5, 0x0($a3) (Delay Slot)
        { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x290c34) {
            ctx->pc = 0x290C40u;
            goto label_290c40;
        }
    }
    ctx->pc = 0x290C3Cu;
    // 0x290c3c: 0xe4a40000  swc1        $f4, 0x0($a1)
    ctx->pc = 0x290c3cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_290c40:
    // 0x290c40: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x290c40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x290c44: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x290c44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x290c48: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x290c48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x290c4c: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x290c4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x290c50: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x290c50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x290c54: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x290c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x290c58: 0x1440ffd1  bnez        $v0, . + 4 + (-0x2F << 2)
    ctx->pc = 0x290C58u;
    {
        const bool branch_taken_0x290c58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x290C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290C58u;
        // 0x290c5c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290c58) {
            ctx->pc = 0x290BA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_290ba0;
        }
    }
    ctx->pc = 0x290C60u;
    // 0x290c60: 0x46020942  mul.s       $f5, $f1, $f2
    ctx->pc = 0x290c60u;
    ctx->f[5] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x290c64: 0x3c0238d1  lui         $v0, 0x38D1
    ctx->pc = 0x290c64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14545 << 16));
    // 0x290c68: 0x3442b717  ori         $v0, $v0, 0xB717
    ctx->pc = 0x290c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46871);
    // 0x290c6c: 0x3c080039  lui         $t0, 0x39
    ctx->pc = 0x290c6cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)57 << 16));
    // 0x290c70: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x290c70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x290c74: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x290c74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290c78: 0x2508e5e8  addiu       $t0, $t0, -0x1A18
    ctx->pc = 0x290c78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294960616));
    // 0x290c7c: 0x27a70078  addiu       $a3, $sp, 0x78
    ctx->pc = 0x290c7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x290c80: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x290c80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x290c84: 0x27a50068  addiu       $a1, $sp, 0x68
    ctx->pc = 0x290c84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x290c88: 0x44823800  mtc1        $v0, $f7
    ctx->pc = 0x290c88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x290c8c: 0x2484e5f8  addiu       $a0, $a0, -0x1A08
    ctx->pc = 0x290c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960632));
    // 0x290c90: 0xc78b81dc  lwc1        $f11, -0x7E24($gp)
    ctx->pc = 0x290c90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935004)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x290c94: 0xc7aa0048  lwc1        $f10, 0x48($sp)
    ctx->pc = 0x290c94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x290c98: 0x46053982  mul.s       $f6, $f7, $f5
    ctx->pc = 0x290c98u;
    ctx->f[6] = FPU_MUL_S(ctx->f[7], ctx->f[5]);
label_290c9c:
    // 0x290c9c: 0xc5090000  lwc1        $f9, 0x0($t0)
    ctx->pc = 0x290c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x290ca0: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x290ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x290ca4: 0x460b4903  div.s       $f4, $f9, $f11
    ctx->pc = 0x290ca4u;
    { if (ctx->f[11] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[9], ctx->f[11]); }
    // 0x290ca8: 0x46012102  mul.s       $f4, $f4, $f1
    ctx->pc = 0x290ca8u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x290cac: 0x46041102  mul.s       $f4, $f2, $f4
    ctx->pc = 0x290cacu;
    ctx->f[4] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x290cb0: 0x46041202  mul.s       $f8, $f2, $f4
    ctx->pc = 0x290cb0u;
    ctx->f[8] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x290cb4: 0x46040100  add.s       $f4, $f0, $f4
    ctx->pc = 0x290cb4u;
    ctx->f[4] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x290cb8: 0x46044103  div.s       $f4, $f8, $f4
    ctx->pc = 0x290cb8u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[8], ctx->f[4]); }
    // 0x290cbc: 0x0  nop
    ctx->pc = 0x290cbcu;
    // NOP
    // 0x290cc0: 0x46032034  c.lt.s      $f4, $f3
    ctx->pc = 0x290cc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290cc4: 0x45000086  bc1f        . + 4 + (0x86 << 2)
    ctx->pc = 0x290CC4u;
    {
        const bool branch_taken_0x290cc4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x290CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290CC4u;
        // 0x290cc8: 0xe4e40000  swc1        $f4, 0x0($a3) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x290cc4) {
            ctx->pc = 0x290EE0u;
            goto label_290ee0;
        }
    }
    ctx->pc = 0x290CCCu;
    // 0x290ccc: 0x46031201  sub.s       $f8, $f2, $f3
    ctx->pc = 0x290cccu;
    ctx->f[8] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x290cd0: 0x46074034  c.lt.s      $f8, $f7
    ctx->pc = 0x290cd0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[8], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290cd4: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x290CD4u;
    {
        const bool branch_taken_0x290cd4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x290CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290CD4u;
        // 0x290cd8: 0xe4e30000  swc1        $f3, 0x0($a3) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x290cd4) {
            ctx->pc = 0x290CF8u;
            goto label_290cf8;
        }
    }
    ctx->pc = 0x290CDCu;
    // 0x290cdc: 0x461518c2  mul.s       $f3, $f3, $f21
    ctx->pc = 0x290cdcu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[21]);
    // 0x290ce0: 0x4603a8c2  mul.s       $f3, $f21, $f3
    ctx->pc = 0x290ce0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[21], ctx->f[3]);
    // 0x290ce4: 0x460618c3  div.s       $f3, $f3, $f6
    ctx->pc = 0x290ce4u;
    { if (ctx->f[6] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[3], ctx->f[6]); }
    // 0x290ce8: 0x0  nop
    ctx->pc = 0x290ce8u;
    // NOP
    // 0x290cec: 0x0  nop
    ctx->pc = 0x290cecu;
    // NOP
    // 0x290cf0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x290CF0u;
    {
        const bool branch_taken_0x290cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x290cf0) {
            ctx->pc = 0x290D08u;
            goto label_290d08;
        }
    }
    ctx->pc = 0x290CF8u;
label_290cf8:
    // 0x290cf8: 0x461518c2  mul.s       $f3, $f3, $f21
    ctx->pc = 0x290cf8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[21]);
    // 0x290cfc: 0x4603a902  mul.s       $f4, $f21, $f3
    ctx->pc = 0x290cfcu;
    ctx->f[4] = FPU_MUL_S(ctx->f[21], ctx->f[3]);
    // 0x290d00: 0x460828c2  mul.s       $f3, $f5, $f8
    ctx->pc = 0x290d00u;
    ctx->f[3] = FPU_MUL_S(ctx->f[5], ctx->f[8]);
    // 0x290d04: 0x460320c3  div.s       $f3, $f4, $f3
    ctx->pc = 0x290d04u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[4], ctx->f[3]); }
label_290d08:
    // 0x290d08: 0x460358c2  mul.s       $f3, $f11, $f3
    ctx->pc = 0x290d08u;
    ctx->f[3] = FPU_MUL_S(ctx->f[11], ctx->f[3]);
    // 0x290d0c: 0xc4840000  lwc1        $f4, 0x0($a0)
    ctx->pc = 0x290d0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x290d10: 0xe4a30000  swc1        $f3, 0x0($a1)
    ctx->pc = 0x290d10u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x290d14: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x290d14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x290d18: 0x46045102  mul.s       $f4, $f10, $f4
    ctx->pc = 0x290d18u;
    ctx->f[4] = FPU_MUL_S(ctx->f[10], ctx->f[4]);
    // 0x290d1c: 0x46041836  c.le.s      $f3, $f4
    ctx->pc = 0x290d1cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290d20: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x290D20u;
    {
        const bool branch_taken_0x290d20 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x290d20) {
            ctx->pc = 0x290D2Cu;
            goto label_290d2c;
        }
    }
    ctx->pc = 0x290D28u;
    // 0x290d28: 0xe4a40000  swc1        $f4, 0x0($a1)
    ctx->pc = 0x290d28u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_290d2c:
    // 0x290d2c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x290d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x290d30: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x290d30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x290d34: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x290d34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x290d38: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x290d38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x290d3c: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x290d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x290d40: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x290d40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x290d44: 0x1440ffd5  bnez        $v0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x290D44u;
    {
        const bool branch_taken_0x290d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x290D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290D44u;
        // 0x290d48: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290d44) {
            ctx->pc = 0x290C9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_290c9c;
        }
    }
    ctx->pc = 0x290D4Cu;
    // 0x290d4c: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x290d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x290d50: 0xc06828c  jal         func_1A0A30
    ctx->pc = 0x290D50u;
    SET_GPR_U32(ctx, 31, 0x290D58u);
    ctx->pc = 0x290D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290D50u;
    // 0x290d54: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A30u, 0x290D50u, 0x290D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290D58u;
label_290d58:
    // 0x290d58: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x290d58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x290d5c: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x290d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x290d60: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x290d60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x290d64: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x290d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x290d68: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x290d68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x290d6c: 0x0  nop
    ctx->pc = 0x290d6cu;
    // NOP
    // 0x290d70: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x290d70u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x290d74: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x290d74u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x290d78: 0xe7a10048  swc1        $f1, 0x48($sp)
    ctx->pc = 0x290d78u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x290d7c: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x290D7Cu;
    SET_GPR_U32(ctx, 31, 0x290D84u);
    ctx->pc = 0x290D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290D7Cu;
    // 0x290d80: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x290D7Cu, 0x290D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290D84u;
label_290d84:
    // 0x290d84: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x290d84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x290d88: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x290d88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x290d8c: 0x4600b000  add.s       $f0, $f22, $f0
    ctx->pc = 0x290d8cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
    // 0x290d90: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x290d90u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290d94: 0x45020054  bc1fl       . + 4 + (0x54 << 2)
    ctx->pc = 0x290D94u;
    {
        const bool branch_taken_0x290d94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x290d94) {
            ctx->pc = 0x290D98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x290D94u;
            // 0x290d98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x290EE8u;
            goto label_290ee8;
        }
    }
    ctx->pc = 0x290D9Cu;
    // 0x290d9c: 0xc7a00074  lwc1        $f0, 0x74($sp)
    ctx->pc = 0x290d9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x290da0: 0x4600b000  add.s       $f0, $f22, $f0
    ctx->pc = 0x290da0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
    // 0x290da4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x290da4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290da8: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x290DA8u;
    {
        const bool branch_taken_0x290da8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x290da8) {
            ctx->pc = 0x290DBCu;
            goto label_290dbc;
        }
    }
    ctx->pc = 0x290DB0u;
    // 0x290db0: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x290db0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x290db4: 0x4600b001  sub.s       $f0, $f22, $f0
    ctx->pc = 0x290db4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[22], ctx->f[0]);
    // 0x290db8: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x290db8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
label_290dbc:
    // 0x290dbc: 0xc067efc  jal         func_19FBF0
    ctx->pc = 0x290DBCu;
    SET_GPR_U32(ctx, 31, 0x290DC4u);
    ctx->pc = 0x290DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290DBCu;
    // 0x290dc0: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FBF0u, 0x290DBCu, 0x290DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290DC4u;
label_290dc4:
    // 0x290dc4: 0xc7ad0070  lwc1        $f13, 0x70($sp)
    ctx->pc = 0x290dc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x290dc8: 0xc067ee4  jal         func_19FB90
    ctx->pc = 0x290DC8u;
    SET_GPR_U32(ctx, 31, 0x290DD0u);
    ctx->pc = 0x290DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290DC8u;
    // 0x290dcc: 0xc7ac0078  lwc1        $f12, 0x78($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FB90u, 0x290DC8u, 0x290DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290DD0u;
label_290dd0:
    // 0x290dd0: 0xc7a3007c  lwc1        $f3, 0x7C($sp)
    ctx->pc = 0x290dd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x290dd4: 0xc7a20078  lwc1        $f2, 0x78($sp)
    ctx->pc = 0x290dd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x290dd8: 0xc7a10074  lwc1        $f1, 0x74($sp)
    ctx->pc = 0x290dd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x290ddc: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x290ddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x290de0: 0x46021b01  sub.s       $f12, $f3, $f2
    ctx->pc = 0x290de0u;
    ctx->f[12] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x290de4: 0xc067ec8  jal         func_19FB20
    ctx->pc = 0x290DE4u;
    SET_GPR_U32(ctx, 31, 0x290DECu);
    ctx->pc = 0x290DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290DE4u;
    // 0x290de8: 0x46000b41  sub.s       $f13, $f1, $f0 (Delay Slot)
    ctx->f[13] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FB20u, 0x290DE4u, 0x290DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290DECu;
label_290dec:
    // 0x290dec: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x290decu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x290df0: 0x27b10064  addiu       $s1, $sp, 0x64
    ctx->pc = 0x290df0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
label_290df4:
    // 0x290df4: 0xc62cfffc  lwc1        $f12, -0x4($s1)
    ctx->pc = 0x290df4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4294967292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x290df8: 0xc04e3f4  jal         func_138FD0
    ctx->pc = 0x290DF8u;
    SET_GPR_U32(ctx, 31, 0x290E00u);
    ctx->pc = 0x290DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290DF8u;
    // 0x290dfc: 0x102023  negu        $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138FD0u, 0x290DF8u, 0x290E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290E00u;
label_290e00:
    // 0x290e00: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x290e00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x290e04: 0x2a010003  slti        $at, $s0, 0x3
    ctx->pc = 0x290e04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x290e08: 0x1420fffa  bnez        $at, . + 4 + (-0x6 << 2)
    ctx->pc = 0x290E08u;
    {
        const bool branch_taken_0x290e08 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x290E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290E08u;
        // 0x290e0c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290e08) {
            ctx->pc = 0x290DF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_290df4;
        }
    }
    ctx->pc = 0x290E10u;
    // 0x290e10: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x290e10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x290e14: 0x27b1006c  addiu       $s1, $sp, 0x6C
    ctx->pc = 0x290e14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
label_290e18:
    // 0x290e18: 0xc62cfffc  lwc1        $f12, -0x4($s1)
    ctx->pc = 0x290e18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4294967292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x290e1c: 0xc04e3f4  jal         func_138FD0
    ctx->pc = 0x290E1Cu;
    SET_GPR_U32(ctx, 31, 0x290E24u);
    ctx->pc = 0x290E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290E1Cu;
    // 0x290e20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138FD0u, 0x290E1Cu, 0x290E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290E24u;
label_290e24:
    // 0x290e24: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x290e24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x290e28: 0x2a010003  slti        $at, $s0, 0x3
    ctx->pc = 0x290e28u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x290e2c: 0x1420fffa  bnez        $at, . + 4 + (-0x6 << 2)
    ctx->pc = 0x290E2Cu;
    {
        const bool branch_taken_0x290e2c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x290E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290E2Cu;
        // 0x290e30: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290e2c) {
            ctx->pc = 0x290E18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_290e18;
        }
    }
    ctx->pc = 0x290E34u;
    // 0x290e34: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x290E34u;
    {
        const bool branch_taken_0x290e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290E34u;
        // 0x290e38: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290e34) {
            ctx->pc = 0x290EF8u;
            goto label_290ef8;
        }
    }
    ctx->pc = 0x290E3Cu;
label_290e3c:
    // 0x290e3c: 0x27a40078  addiu       $a0, $sp, 0x78
    ctx->pc = 0x290e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x290e40: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x290e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x290e44: 0xc0a43c8  jal         func_290F20
    ctx->pc = 0x290E44u;
    SET_GPR_U32(ctx, 31, 0x290E4Cu);
    ctx->pc = 0x290E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290E44u;
    // 0x290e48: 0xaf809fd4  sw          $zero, -0x602C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942676), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x290F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x290F20u, 0x290E44u, 0x290E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290E4Cu;
label_290e4c:
    // 0x290e4c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x290e4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x290e50: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x290E50u;
    {
        const bool branch_taken_0x290e50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x290e50) {
            ctx->pc = 0x290E8Cu;
            goto label_290e8c;
        }
    }
    ctx->pc = 0x290E58u;
    // 0x290e58: 0x8f829fd4  lw          $v0, -0x602C($gp)
    ctx->pc = 0x290e58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942676)));
    // 0x290e5c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x290E5Cu;
    {
        const bool branch_taken_0x290e5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x290e5c) {
            ctx->pc = 0x290E8Cu;
            goto label_290e8c;
        }
    }
    ctx->pc = 0x290E64u;
    // 0x290e64: 0xc7a10070  lwc1        $f1, 0x70($sp)
    ctx->pc = 0x290e64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x290e68: 0x3c0243c8  lui         $v0, 0x43C8
    ctx->pc = 0x290e68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17352 << 16));
    // 0x290e6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x290e6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x290e70: 0x0  nop
    ctx->pc = 0x290e70u;
    // NOP
    // 0x290e74: 0x46160841  sub.s       $f1, $f1, $f22
    ctx->pc = 0x290e74u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[22]);
    // 0x290e78: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x290e78u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290e7c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x290E7Cu;
    {
        const bool branch_taken_0x290e7c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x290e7c) {
            ctx->pc = 0x290E8Cu;
            goto label_290e8c;
        }
    }
    ctx->pc = 0x290E84u;
    // 0x290e84: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x290e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x290e88: 0xaf829fd4  sw          $v0, -0x602C($gp)
    ctx->pc = 0x290e88u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942676), GPR_U32(ctx, 2));
label_290e8c:
    // 0x290e8c: 0xc78081d4  lwc1        $f0, -0x7E2C($gp)
    ctx->pc = 0x290e8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934996)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x290e90: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x290e90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290e94: 0x4502fed2  bc1fl       . + 4 + (-0x12E << 2)
    ctx->pc = 0x290E94u;
    {
        const bool branch_taken_0x290e94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x290e94) {
            ctx->pc = 0x290E98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x290E94u;
            // 0x290e98: 0xe79681d0  swc1        $f22, -0x7E30($gp) (Delay Slot)
            { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294934992), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2909E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2909e0;
        }
    }
    ctx->pc = 0x290E9Cu;
    // 0x290e9c: 0x1000fed0  b           . + 4 + (-0x130 << 2)
    ctx->pc = 0x290E9Cu;
    {
        const bool branch_taken_0x290e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290E9Cu;
        // 0x290ea0: 0xe78081d0  swc1        $f0, -0x7E30($gp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294934992), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x290e9c) {
            ctx->pc = 0x2909E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2909e0;
        }
    }
    ctx->pc = 0x290EA4u;
label_290ea4:
    // 0x290ea4: 0x1000fede  b           . + 4 + (-0x122 << 2)
    ctx->pc = 0x290EA4u;
    {
        const bool branch_taken_0x290ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290EA4u;
        // 0x290ea8: 0xe7a00048  swc1        $f0, 0x48($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x290ea4) {
            ctx->pc = 0x290A20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_290a20;
        }
    }
    ctx->pc = 0x290EACu;
label_290eac:
    // 0x290eac: 0x1000fef1  b           . + 4 + (-0x10F << 2)
    ctx->pc = 0x290EACu;
    {
        const bool branch_taken_0x290eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290EACu;
        // 0x290eb0: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x290eac) {
            ctx->pc = 0x290A74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_290a74;
        }
    }
    ctx->pc = 0x290EB4u;
label_290eb4:
    // 0x290eb4: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x290eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x290eb8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x290eb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x290ebc: 0x0  nop
    ctx->pc = 0x290ebcu;
    // NOP
    // 0x290ec0: 0x46001003  div.s       $f0, $f2, $f0
    ctx->pc = 0x290ec0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x290ec4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x290ec4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x290ec8: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x290ec8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x290ecc: 0x1000ff22  b           . + 4 + (-0xDE << 2)
    ctx->pc = 0x290ECCu;
    {
        const bool branch_taken_0x290ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290ECCu;
        // 0x290ed0: 0xe7a00070  swc1        $f0, 0x70($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x290ecc) {
            ctx->pc = 0x290B58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_290b58;
        }
    }
    ctx->pc = 0x290ED4u;
label_290ed4:
    // 0x290ed4: 0x1000ff5a  b           . + 4 + (-0xA6 << 2)
    ctx->pc = 0x290ED4u;
    {
        const bool branch_taken_0x290ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290ED4u;
        // 0x290ed8: 0xe4a30000  swc1        $f3, 0x0($a1) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x290ed4) {
            ctx->pc = 0x290C40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_290c40;
        }
    }
    ctx->pc = 0x290EDCu;
    // 0x290edc: 0x0  nop
    ctx->pc = 0x290edcu;
    // NOP
label_290ee0:
    // 0x290ee0: 0x1000ff92  b           . + 4 + (-0x6E << 2)
    ctx->pc = 0x290EE0u;
    {
        const bool branch_taken_0x290ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290EE0u;
        // 0x290ee4: 0xe4a90000  swc1        $f9, 0x0($a1) (Delay Slot)
        { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x290ee0) {
            ctx->pc = 0x290D2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_290d2c;
        }
    }
    ctx->pc = 0x290EE8u;
label_290ee8:
    // 0x290ee8: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x290EE8u;
    SET_GPR_U32(ctx, 31, 0x290EF0u);
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x290EE8u, 0x290EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290EF0u;
label_290ef0:
    // 0x290ef0: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x290EF0u;
    {
        const bool branch_taken_0x290ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x290ef0) {
            ctx->pc = 0x290DBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_290dbc;
        }
    }
    ctx->pc = 0x290EF8u;
label_290ef8:
    // 0x290ef8: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x290ef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x290efc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x290efcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x290f00: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x290f00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x290f04: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x290f04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x290f08: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x290f08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x290f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x290F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x290F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290F0Cu;
        // 0x290f10: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x290F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x290F14u;
    // 0x290f14: 0x0  nop
    ctx->pc = 0x290f14u;
    // NOP
    // 0x290f18: 0x0  nop
    ctx->pc = 0x290f18u;
    // NOP
    // 0x290f1c: 0x0  nop
    ctx->pc = 0x290f1cu;
    // NOP
    ctx->pc = 0x290f20u;
}
