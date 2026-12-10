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

// Function: sub_002913E0
// Address: 0x2913e0 - 0x291c50
void sub_002913E0_0x2913e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002913E0_0x2913e0");
#endif

    switch (ctx->pc) {
        case 0x291480u: goto label_291480;
        case 0x291488u: goto label_291488;
        case 0x2914e4u: goto label_2914e4;
        case 0x291550u: goto label_291550;
        case 0x291588u: goto label_291588;
        case 0x2915d4u: goto label_2915d4;
        case 0x2916e0u: goto label_2916e0;
        case 0x291710u: goto label_291710;
        case 0x291830u: goto label_291830;
        case 0x2918a8u: goto label_2918a8;
        case 0x2918bcu: goto label_2918bc;
        case 0x291948u: goto label_291948;
        case 0x2919ccu: goto label_2919cc;
        case 0x291a4cu: goto label_291a4c;
        case 0x291a70u: goto label_291a70;
        case 0x291ac0u: goto label_291ac0;
        case 0x291ba0u: goto label_291ba0;
        case 0x291bd8u: goto label_291bd8;
        default: break;
    }

    ctx->pc = 0x2913e0u;

    // 0x2913e0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2913e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2913e4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2913e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2913e8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2913e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2913ec: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2913ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2913f0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2913f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2913f4: 0x3c13005c  lui         $s3, 0x5C
    ctx->pc = 0x2913f4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)92 << 16));
    // 0x2913f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2913f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2913fc: 0x26731ba0  addiu       $s3, $s3, 0x1BA0
    ctx->pc = 0x2913fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 7072));
    // 0x291400: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x291400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x291404: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x291404u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x291408: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x291408u;
    { uint32_t bits = FAST_READ32(0x5C1BA4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29140c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x29140cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x291410: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x291410u;
    {
        const bool branch_taken_0x291410 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x291410) {
            ctx->pc = 0x291424u;
            goto label_291424;
        }
    }
    ctx->pc = 0x291418u;
    // 0x291418: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x291418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x29141c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x29141Cu;
    {
        const bool branch_taken_0x29141c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x29141c) {
            ctx->pc = 0x291438u;
            goto label_291438;
        }
    }
    ctx->pc = 0x291424u;
label_291424:
    // 0x291424: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x291424u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x291428: 0x8c6313a0  lw          $v1, 0x13A0($v1)
    ctx->pc = 0x291428u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C13A0u));
    // 0x29142c: 0x30630800  andi        $v1, $v1, 0x800
    ctx->pc = 0x29142cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x291430: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x291430u;
    {
        const bool branch_taken_0x291430 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x291430) {
            ctx->pc = 0x29143Cu;
            goto label_29143c;
        }
    }
    ctx->pc = 0x291438u;
label_291438:
    // 0x291438: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x291438u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_29143c:
    // 0x29143c: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x29143cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x291440: 0x27b20084  addiu       $s2, $sp, 0x84
    ctx->pc = 0x291440u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x291444: 0x27b10088  addiu       $s1, $sp, 0x88
    ctx->pc = 0x291444u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x291448: 0x27b0008c  addiu       $s0, $sp, 0x8C
    ctx->pc = 0x291448u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x29144c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x29144cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x291450: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x291450u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x291454: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x291454u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x291458: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x291458u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x29145c: 0x1083012c  beq         $a0, $v1, . + 4 + (0x12C << 2)
    ctx->pc = 0x29145Cu;
    {
        const bool branch_taken_0x29145c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x291460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29145Cu;
        // 0x291460: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29145c) {
            ctx->pc = 0x291910u;
            goto label_291910;
        }
    }
    ctx->pc = 0x291464u;
    // 0x291464: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x291464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x291468: 0x50830039  beql        $a0, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x291468u;
    {
        const bool branch_taken_0x291468 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x291468) {
            ctx->pc = 0x29146Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x291468u;
            // 0x29146c: 0x7a620020  lq          $v0, 0x20($s3) (Delay Slot)
            SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 19), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x291550u;
            goto label_291550;
        }
    }
    ctx->pc = 0x291470u;
    // 0x291470: 0x50800003  beql        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x291470u;
    {
        const bool branch_taken_0x291470 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x291470) {
            ctx->pc = 0x291474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x291470u;
            // 0x291474: 0x240403e8  addiu       $a0, $zero, 0x3E8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
            ctx->in_delay_slot = false;
            ctx->pc = 0x291480u;
            goto label_291480;
        }
    }
    ctx->pc = 0x291478u;
    // 0x291478: 0x10000166  b           . + 4 + (0x166 << 2)
    ctx->pc = 0x291478u;
    {
        const bool branch_taken_0x291478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x291478) {
            ctx->pc = 0x291A14u;
            goto label_291a14;
        }
    }
    ctx->pc = 0x291480u;
label_291480:
    // 0x291480: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x291480u;
    SET_GPR_U32(ctx, 31, 0x291488u);
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x291480u, 0x291488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291488u;
label_291488:
    // 0x291488: 0xc6620004  lwc1        $f2, 0x4($s3)
    ctx->pc = 0x291488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29148c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x29148cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x291490: 0x2464fe0c  addiu       $a0, $v1, -0x1F4
    ctx->pc = 0x291490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966796));
    // 0x291494: 0x3c023f33  lui         $v0, 0x3F33
    ctx->pc = 0x291494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16179 << 16));
    // 0x291498: 0x34433333  ori         $v1, $v0, 0x3333
    ctx->pc = 0x291498u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x29149c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x29149cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2914a0: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x2914a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x2914a4: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x2914a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2914a8: 0x46800120  cvt.s.w     $f4, $f0
    ctx->pc = 0x2914a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x2914ac: 0x240403e8  addiu       $a0, $zero, 0x3E8
    ctx->pc = 0x2914acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x2914b0: 0x3443999a  ori         $v1, $v0, 0x999A
    ctx->pc = 0x2914b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x2914b4: 0x3c0243fa  lui         $v0, 0x43FA
    ctx->pc = 0x2914b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17402 << 16));
    // 0x2914b8: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x2914b8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x2914bc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2914bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2914c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2914c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2914c4: 0x0  nop
    ctx->pc = 0x2914c4u;
    // NOP
    // 0x2914c8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2914c8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2914cc: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x2914ccu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x2914d0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x2914d0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2914d4: 0x0  nop
    ctx->pc = 0x2914d4u;
    // NOP
    // 0x2914d8: 0x0  nop
    ctx->pc = 0x2914d8u;
    // NOP
    // 0x2914dc: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x2914DCu;
    SET_GPR_U32(ctx, 31, 0x2914E4u);
    ctx->pc = 0x2914E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2914DCu;
    // 0x2914e0: 0xe6600010  swc1        $f0, 0x10($s3) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2914DCu, 0x2914E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2914E4u;
label_2914e4:
    // 0x2914e4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2914e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2914e8: 0x3c0443fa  lui         $a0, 0x43FA
    ctx->pc = 0x2914e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17402 << 16));
    // 0x2914ec: 0x2463fe0c  addiu       $v1, $v1, -0x1F4
    ctx->pc = 0x2914ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966796));
    // 0x2914f0: 0xae600020  sw          $zero, 0x20($s3)
    ctx->pc = 0x2914f0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 0));
    // 0x2914f4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2914f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2914f8: 0xae600024  sw          $zero, 0x24($s3)
    ctx->pc = 0x2914f8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 0));
    // 0x2914fc: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x2914fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x291500: 0xae600028  sw          $zero, 0x28($s3)
    ctx->pc = 0x291500u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 0));
    // 0x291504: 0x3c033e99  lui         $v1, 0x3E99
    ctx->pc = 0x291504u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16025 << 16));
    // 0x291508: 0xae600030  sw          $zero, 0x30($s3)
    ctx->pc = 0x291508u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 0));
    // 0x29150c: 0x3465999a  ori         $a1, $v1, 0x999A
    ctx->pc = 0x29150cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x291510: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x291510u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x291514: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x291514u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x291518: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x291518u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x29151c: 0xae63002c  sw          $v1, 0x2C($s3)
    ctx->pc = 0x29151cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 3));
    // 0x291520: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x291520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x291524: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x291524u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x291528: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x291528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x29152c: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x29152cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x291530: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x291530u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x291534: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x291534u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x291538: 0x0  nop
    ctx->pc = 0x291538u;
    // NOP
    // 0x29153c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x29153cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x291540: 0x0  nop
    ctx->pc = 0x291540u;
    // NOP
    // 0x291544: 0x0  nop
    ctx->pc = 0x291544u;
    // NOP
    // 0x291548: 0x10000132  b           . + 4 + (0x132 << 2)
    ctx->pc = 0x291548u;
    {
        const bool branch_taken_0x291548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29154Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291548u;
        // 0x29154c: 0xe6600014  swc1        $f0, 0x14($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x291548) {
            ctx->pc = 0x291A14u;
            goto label_291a14;
        }
    }
    ctx->pc = 0x291550u;
label_291550:
    // 0x291550: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x291550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x291554: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x291554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x291558: 0x7fa20080  sq          $v0, 0x80($sp)
    ctx->pc = 0x291558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 2));
    // 0x29155c: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x29155cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x291560: 0xda650010  lqc2        $vf5, 0x10($s3)
    ctx->pc = 0x291560u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x291564: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x291564u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x291568: 0xf8660000  sqc2        $vf6, 0x0($v1)
    ctx->pc = 0x291568u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x29156c: 0x27a20070  addiu       $v0, $sp, 0x70
    ctx->pc = 0x29156cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x291570: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x291570u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x291574: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x291574u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x291578: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x291578u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x29157c: 0xf8460000  sqc2        $vf6, 0x0($v0)
    ctx->pc = 0x29157cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x291580: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x291580u;
    SET_GPR_U32(ctx, 31, 0x291588u);
    ctx->pc = 0x291584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291580u;
    // 0x291584: 0x240403e8  addiu       $a0, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x291580u, 0x291588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291588u;
label_291588:
    // 0x291588: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x291588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29158c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x29158cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x291590: 0x2464fe0c  addiu       $a0, $v1, -0x1F4
    ctx->pc = 0x291590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966796));
    // 0x291594: 0x3c023f33  lui         $v0, 0x3F33
    ctx->pc = 0x291594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16179 << 16));
    // 0x291598: 0x34433333  ori         $v1, $v0, 0x3333
    ctx->pc = 0x291598u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x29159c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x29159cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2915a0: 0x3c0243fa  lui         $v0, 0x43FA
    ctx->pc = 0x2915a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17402 << 16));
    // 0x2915a4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2915a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2915a8: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x2915a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x2915ac: 0x240403e8  addiu       $a0, $zero, 0x3E8
    ctx->pc = 0x2915acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x2915b0: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x2915b0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x2915b4: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x2915b4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x2915b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2915b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2915bc: 0x0  nop
    ctx->pc = 0x2915bcu;
    // NOP
    // 0x2915c0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x2915c0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2915c4: 0x0  nop
    ctx->pc = 0x2915c4u;
    // NOP
    // 0x2915c8: 0x0  nop
    ctx->pc = 0x2915c8u;
    // NOP
    // 0x2915cc: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x2915CCu;
    SET_GPR_U32(ctx, 31, 0x2915D4u);
    ctx->pc = 0x2915D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2915CCu;
    // 0x2915d0: 0xe6600020  swc1        $f0, 0x20($s3) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2915CCu, 0x2915D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2915D4u;
label_2915d4:
    // 0x2915d4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2915d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2915d8: 0x3c0343fa  lui         $v1, 0x43FA
    ctx->pc = 0x2915d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17402 << 16));
    // 0x2915dc: 0x2444fe0c  addiu       $a0, $v0, -0x1F4
    ctx->pc = 0x2915dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966796));
    // 0x2915e0: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x2915e0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2915e4: 0x27a20080  addiu       $v0, $sp, 0x80
    ctx->pc = 0x2915e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2915e8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2915e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2915ec: 0x0  nop
    ctx->pc = 0x2915ecu;
    // NOP
    // 0x2915f0: 0x468008a0  cvt.s.w     $f2, $f1
    ctx->pc = 0x2915f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2915f4: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x2915f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2915f8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2915f8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2915fc: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x2915fcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x291600: 0xe6600024  swc1        $f0, 0x24($s3)
    ctx->pc = 0x291600u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 36), bits); }
    // 0x291604: 0xda640020  lqc2        $vf4, 0x20($s3)
    ctx->pc = 0x291604u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x291608: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x291608u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x29160c: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x29160cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x291610: 0xfa660010  sqc2        $vf6, 0x10($s3)
    ctx->pc = 0x291610u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 16), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x291614: 0xc6610014  lwc1        $f1, 0x14($s3)
    ctx->pc = 0x291614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x291618: 0xc6600010  lwc1        $f0, 0x10($s3)
    ctx->pc = 0x291618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29161c: 0x4601081a  mula.s      $f1, $f1
    ctx->pc = 0x29161cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x291620: 0x4600001c  madd.s      $f0, $f0, $f0
    ctx->pc = 0x291620u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x291624: 0x46000504  c1          0x504
    ctx->pc = 0x291624u;
    ctx->f[20] = FPU_SQRT_S(ctx->f[0]);
    // 0x291628: 0x27a20064  addiu       $v0, $sp, 0x64
    ctx->pc = 0x291628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x29162c: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x29162cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x291630: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x291630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x291634: 0x4601081a  mula.s      $f1, $f1
    ctx->pc = 0x291634u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x291638: 0x4600001c  madd.s      $f0, $f0, $f0
    ctx->pc = 0x291638u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x29163c: 0x46000044  c1          0x44
    ctx->pc = 0x29163cu;
    ctx->f[1] = FPU_SQRT_S(ctx->f[0]);
    // 0x291640: 0x3c023f99  lui         $v0, 0x3F99
    ctx->pc = 0x291640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16281 << 16));
    // 0x291644: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x291644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x291648: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x291648u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29164c: 0x0  nop
    ctx->pc = 0x29164cu;
    // NOP
    // 0x291650: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x291650u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x291654: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x291654u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x291658: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x291658u;
    {
        const bool branch_taken_0x291658 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x291658) {
            ctx->pc = 0x291688u;
            goto label_291688;
        }
    }
    ctx->pc = 0x291660u;
    // 0x291660: 0x0  nop
    ctx->pc = 0x291660u;
    // NOP
    // 0x291664: 0x0  nop
    ctx->pc = 0x291664u;
    // NOP
    // 0x291668: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x291668u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x29166c: 0x27a20060  addiu       $v0, $sp, 0x60
    ctx->pc = 0x29166cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x291670: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x291670u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x291674: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x291674u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x291678: 0x0  nop
    ctx->pc = 0x291678u;
    // NOP
    // 0x29167c: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x29167cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x291680: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x291680u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x291684: 0xf8460000  sqc2        $vf6, 0x0($v0)
    ctx->pc = 0x291684u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
label_291688:
    // 0x291688: 0x3c023ecc  lui         $v0, 0x3ECC
    ctx->pc = 0x291688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
    // 0x29168c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x29168cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x291690: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x291690u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x291694: 0x0  nop
    ctx->pc = 0x291694u;
    // NOP
    // 0x291698: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x291698u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x29169c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x29169cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2916a0: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x2916A0u;
    {
        const bool branch_taken_0x2916a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2916a0) {
            ctx->pc = 0x2916D0u;
            goto label_2916d0;
        }
    }
    ctx->pc = 0x2916A8u;
    // 0x2916a8: 0x0  nop
    ctx->pc = 0x2916a8u;
    // NOP
    // 0x2916ac: 0x0  nop
    ctx->pc = 0x2916acu;
    // NOP
    // 0x2916b0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x2916b0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x2916b4: 0x27a20060  addiu       $v0, $sp, 0x60
    ctx->pc = 0x2916b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2916b8: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x2916b8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2916bc: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2916bcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2916c0: 0x0  nop
    ctx->pc = 0x2916c0u;
    // NOP
    // 0x2916c4: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x2916c4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x2916c8: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x2916c8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2916cc: 0xf8460000  sqc2        $vf6, 0x0($v0)
    ctx->pc = 0x2916ccu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
label_2916d0:
    // 0x2916d0: 0x3c024496  lui         $v0, 0x4496
    ctx->pc = 0x2916d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17558 << 16));
    // 0x2916d4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2916d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2916d8: 0xc05345c  jal         func_14D170
    ctx->pc = 0x2916D8u;
    SET_GPR_U32(ctx, 31, 0x2916E0u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x2916D8u, 0x2916E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2916E0u;
label_2916e0:
    // 0x2916e0: 0x3c03447a  lui         $v1, 0x447A
    ctx->pc = 0x2916e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17530 << 16));
    // 0x2916e4: 0x3c023ecc  lui         $v0, 0x3ECC
    ctx->pc = 0x2916e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
    // 0x2916e8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2916e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2916ec: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x2916ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x2916f0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2916f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2916f4: 0x0  nop
    ctx->pc = 0x2916f4u;
    // NOP
    // 0x2916f8: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x2916f8u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x2916fc: 0x3c024496  lui         $v0, 0x4496
    ctx->pc = 0x2916fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17558 << 16));
    // 0x291700: 0x0  nop
    ctx->pc = 0x291700u;
    // NOP
    // 0x291704: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x291704u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x291708: 0xc05345c  jal         func_14D170
    ctx->pc = 0x291708u;
    SET_GPR_U32(ctx, 31, 0x291710u);
    ctx->pc = 0x29170Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291708u;
    // 0x29170c: 0x46010501  sub.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x291708u, 0x291710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291710u;
label_291710:
    // 0x291710: 0x3c03447a  lui         $v1, 0x447A
    ctx->pc = 0x291710u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17530 << 16));
    // 0x291714: 0x3c023ecc  lui         $v0, 0x3ECC
    ctx->pc = 0x291714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16076 << 16));
    // 0x291718: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x291718u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x29171c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x29171cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x291720: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x291720u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x291724: 0x0  nop
    ctx->pc = 0x291724u;
    // NOP
    // 0x291728: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x291728u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x29172c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x29172cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x291730: 0xda640010  lqc2        $vf4, 0x10($s3)
    ctx->pc = 0x291730u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x291734: 0x4402a000  mfc1        $v0, $f20
    ctx->pc = 0x291734u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x291738: 0x0  nop
    ctx->pc = 0x291738u;
    // NOP
    // 0x29173c: 0x48a22800  qmtc2.ni    $v0, $vf5
    ctx->pc = 0x29173cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x291740: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x291740u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x291744: 0xfa660010  sqc2        $vf6, 0x10($s3)
    ctx->pc = 0x291744u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 16), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x291748: 0x27a20060  addiu       $v0, $sp, 0x60
    ctx->pc = 0x291748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x29174c: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x29174cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x291750: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x291750u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x291754: 0x0  nop
    ctx->pc = 0x291754u;
    // NOP
    // 0x291758: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x291758u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x29175c: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x29175cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x291760: 0xf8460000  sqc2        $vf6, 0x0($v0)
    ctx->pc = 0x291760u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x291764: 0xda640010  lqc2        $vf4, 0x10($s3)
    ctx->pc = 0x291764u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x291768: 0xda650020  lqc2        $vf5, 0x20($s3)
    ctx->pc = 0x291768u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x29176c: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x29176cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x291770: 0xfa660010  sqc2        $vf6, 0x10($s3)
    ctx->pc = 0x291770u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 16), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x291774: 0xda640010  lqc2        $vf4, 0x10($s3)
    ctx->pc = 0x291774u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x291778: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x291778u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x29177c: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x29177cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x291780: 0xfa660010  sqc2        $vf6, 0x10($s3)
    ctx->pc = 0x291780u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 16), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x291784: 0xc7a50080  lwc1        $f5, 0x80($sp)
    ctx->pc = 0x291784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x291788: 0x3c034040  lui         $v1, 0x4040
    ctx->pc = 0x291788u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16448 << 16));
    // 0x29178c: 0x3c0240c0  lui         $v0, 0x40C0
    ctx->pc = 0x29178cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
    // 0x291790: 0xc7aa0070  lwc1        $f10, 0x70($sp)
    ctx->pc = 0x291790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x291794: 0x26640040  addiu       $a0, $s3, 0x40
    ctx->pc = 0x291794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
    // 0x291798: 0xc66b0020  lwc1        $f11, 0x20($s3)
    ctx->pc = 0x291798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x29179c: 0xc6620010  lwc1        $f2, 0x10($s3)
    ctx->pc = 0x29179cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2917a0: 0x44803800  mtc1        $zero, $f7
    ctx->pc = 0x2917a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x2917a4: 0xe665004c  swc1        $f5, 0x4C($s3)
    ctx->pc = 0x2917a4u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 76), bits); }
    // 0x2917a8: 0x46002a47  neg.s       $f9, $f5
    ctx->pc = 0x2917a8u;
    ctx->f[9] = FPU_NEG_S(ctx->f[5]);
    // 0x2917ac: 0xc7a10084  lwc1        $f1, 0x84($sp)
    ctx->pc = 0x2917acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2917b0: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x2917b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2917b4: 0x46025201  sub.s       $f8, $f10, $f2
    ctx->pc = 0x2917b4u;
    ctx->f[8] = FPU_SUB_S(ctx->f[10], ctx->f[2]);
    // 0x2917b8: 0x46022880  add.s       $f2, $f5, $f2
    ctx->pc = 0x2917b8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[5], ctx->f[2]);
    // 0x2917bc: 0x460b4940  add.s       $f5, $f9, $f11
    ctx->pc = 0x2917bcu;
    ctx->f[5] = FPU_ADD_S(ctx->f[9], ctx->f[11]);
    // 0x2917c0: 0x46053818  adda.s      $f7, $f5
    ctx->pc = 0x2917c0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[7], ctx->f[5]));
    // 0x2917c4: 0x4608615c  madd.s      $f5, $f12, $f8
    ctx->pc = 0x2917c4u;
    ctx->f[5] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[12], ctx->f[8]));
    // 0x2917c8: 0x4602601a  mula.s      $f12, $f2
    ctx->pc = 0x2917c8u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[12], ctx->f[2]));
    // 0x2917cc: 0x460a4880  add.s       $f2, $f9, $f10
    ctx->pc = 0x2917ccu;
    ctx->f[2] = FPU_ADD_S(ctx->f[9], ctx->f[10]);
    // 0x2917d0: 0x46026082  mul.s       $f2, $f12, $f2
    ctx->pc = 0x2917d0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[12], ctx->f[2]);
    // 0x2917d4: 0xe6620048  swc1        $f2, 0x48($s3)
    ctx->pc = 0x2917d4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 72), bits); }
    // 0x2917d8: 0xc6600024  lwc1        $f0, 0x24($s3)
    ctx->pc = 0x2917d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2917dc: 0x46000887  neg.s       $f2, $f1
    ctx->pc = 0x2917dcu;
    ctx->f[2] = FPU_NEG_S(ctx->f[1]);
    // 0x2917e0: 0xc6640014  lwc1        $f4, 0x14($s3)
    ctx->pc = 0x2917e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2917e4: 0x44823000  mtc1        $v0, $f6
    ctx->pc = 0x2917e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x2917e8: 0xe6650040  swc1        $f5, 0x40($s3)
    ctx->pc = 0x2917e8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 64), bits); }
    // 0x2917ec: 0x460a315d  msub.s      $f5, $f6, $f10
    ctx->pc = 0x2917ecu;
    ctx->f[5] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[10]));
    // 0x2917f0: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x2917f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x2917f4: 0x46003818  adda.s      $f7, $f0
    ctx->pc = 0x2917f4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[7], ctx->f[0]));
    // 0x2917f8: 0xc7a30074  lwc1        $f3, 0x74($sp)
    ctx->pc = 0x2917f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2917fc: 0x46040800  add.s       $f0, $f1, $f4
    ctx->pc = 0x2917fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x291800: 0xe661005c  swc1        $f1, 0x5C($s3)
    ctx->pc = 0x291800u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 92), bits); }
    // 0x291804: 0x46041841  sub.s       $f1, $f3, $f4
    ctx->pc = 0x291804u;
    ctx->f[1] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
    // 0x291808: 0x4601605c  madd.s      $f1, $f12, $f1
    ctx->pc = 0x291808u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[12], ctx->f[1]));
    // 0x29180c: 0x4600601a  mula.s      $f12, $f0
    ctx->pc = 0x29180cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[12], ctx->f[0]));
    // 0x291810: 0x46031000  add.s       $f0, $f2, $f3
    ctx->pc = 0x291810u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x291814: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x291814u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x291818: 0xe6610050  swc1        $f1, 0x50($s3)
    ctx->pc = 0x291818u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 80), bits); }
    // 0x29181c: 0x4603305d  msub.s      $f1, $f6, $f3
    ctx->pc = 0x29181cu;
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[3]));
    // 0x291820: 0xe6650044  swc1        $f5, 0x44($s3)
    ctx->pc = 0x291820u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 68), bits); }
    // 0x291824: 0xe6610054  swc1        $f1, 0x54($s3)
    ctx->pc = 0x291824u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 84), bits); }
    // 0x291828: 0xc0a3aec  jal         func_28EBB0
    ctx->pc = 0x291828u;
    SET_GPR_U32(ctx, 31, 0x291830u);
    ctx->pc = 0x29182Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291828u;
    // 0x29182c: 0xe6600058  swc1        $f0, 0x58($s3) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 88), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x28EBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EBB0u, 0x291828u, 0x291830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291830u;
label_291830:
    // 0x291830: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x291830u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x291834: 0x0  nop
    ctx->pc = 0x291834u;
    // NOP
    // 0x291838: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x291838u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29183c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x29183Cu;
    {
        const bool branch_taken_0x29183c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x291840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29183Cu;
        // 0x291840: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29183c) {
            ctx->pc = 0x29184Cu;
            goto label_29184c;
        }
    }
    ctx->pc = 0x291844u;
    // 0x291844: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x291844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x291848: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x291848u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_29184c:
    // 0x29184c: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x29184cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x291850: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x291850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x291854: 0x44832800  mtc1        $v1, $f5
    ctx->pc = 0x291854u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x291858: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x291858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x29185c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x29185cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x291860: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x291860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x291864: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x291864u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x291868: 0x0  nop
    ctx->pc = 0x291868u;
    // NOP
    // 0x29186c: 0x46051018  adda.s      $f2, $f5
    ctx->pc = 0x29186cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[5]));
    // 0x291870: 0xc6640004  lwc1        $f4, 0x4($s3)
    ctx->pc = 0x291870u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x291874: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x291874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x291878: 0xc6610008  lwc1        $f1, 0x8($s3)
    ctx->pc = 0x291878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29187c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29187cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x291880: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x291880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x291884: 0x46142103  div.s       $f4, $f4, $f20
    ctx->pc = 0x291884u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[4], ctx->f[20]); }
    // 0x291888: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x291888u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x29188c: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x29188cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x291890: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x291890u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x291894: 0x4604291c  madd.s      $f4, $f5, $f4
    ctx->pc = 0x291894u;
    ctx->f[4] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[4]));
    // 0x291898: 0x0  nop
    ctx->pc = 0x291898u;
    // NOP
    // 0x29189c: 0x0  nop
    ctx->pc = 0x29189cu;
    // NOP
    // 0x2918a0: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x2918A0u;
    SET_GPR_U32(ctx, 31, 0x2918A8u);
    ctx->pc = 0x2918A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2918A0u;
    // 0x2918a4: 0x46002502  mul.s       $f20, $f4, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2918A0u, 0x2918A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2918A8u;
label_2918a8:
    // 0x2918a8: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2918A8u;
    {
        const bool branch_taken_0x2918a8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x2918a8) {
            ctx->pc = 0x2918ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2918A8u;
            // 0x2918ac: 0x22042  srl         $a0, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2918BCu;
            goto label_2918bc;
        }
    }
    ctx->pc = 0x2918B0u;
    // 0x2918b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2918b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2918b4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2918B4u;
    {
        const bool branch_taken_0x2918b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2918B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2918B4u;
        // 0x2918b8: 0x468000e0  cvt.s.w     $f3, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2918b4) {
            ctx->pc = 0x2918D4u;
            goto label_2918d4;
        }
    }
    ctx->pc = 0x2918BCu;
label_2918bc:
    // 0x2918bc: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x2918bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2918c0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x2918c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x2918c4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2918c4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2918c8: 0x0  nop
    ctx->pc = 0x2918c8u;
    // NOP
    // 0x2918cc: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x2918ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x2918d0: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x2918d0u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_2918d4:
    // 0x2918d4: 0x3c033c23  lui         $v1, 0x3C23
    ctx->pc = 0x2918d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15395 << 16));
    // 0x2918d8: 0xae600030  sw          $zero, 0x30($s3)
    ctx->pc = 0x2918d8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 0));
    // 0x2918dc: 0x3464d70a  ori         $a0, $v1, 0xD70A
    ctx->pc = 0x2918dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)55050);
    // 0x2918e0: 0x3c033f19  lui         $v1, 0x3F19
    ctx->pc = 0x2918e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16153 << 16));
    // 0x2918e4: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x2918e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x2918e8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2918e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2918ec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2918ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2918f0: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2918f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2918f4: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x2918f4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2918f8: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x2918f8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x2918fc: 0x4603101c  madd.s      $f0, $f2, $f3
    ctx->pc = 0x2918fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
    // 0x291900: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x291900u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x291904: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x291904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x291908: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x291908u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x29190c: 0xe6600034  swc1        $f0, 0x34($s3)
    ctx->pc = 0x29190cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 52), bits); }
label_291910:
    // 0x291910: 0xc6620034  lwc1        $f2, 0x34($s3)
    ctx->pc = 0x291910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x291914: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x291914u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x291918: 0xc6610030  lwc1        $f1, 0x30($s3)
    ctx->pc = 0x291918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29191c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29191cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x291920: 0x0  nop
    ctx->pc = 0x291920u;
    // NOP
    // 0x291924: 0x46020a80  add.s       $f10, $f1, $f2
    ctx->pc = 0x291924u;
    ctx->f[10] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x291928: 0x46005036  c.le.s      $f10, $f0
    ctx->pc = 0x291928u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[10], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29192c: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x29192Cu;
    {
        const bool branch_taken_0x29192c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x291930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29192Cu;
        // 0x291930: 0xe66a0030  swc1        $f10, 0x30($s3) (Delay Slot)
        { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29192c) {
            ctx->pc = 0x291948u;
            goto label_291948;
        }
    }
    ctx->pc = 0x291934u;
    // 0x291934: 0x7a640020  lq          $a0, 0x20($s3)
    ctx->pc = 0x291934u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x291938: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x291938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29193c: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x29193cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x291940: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x291940u;
    {
        const bool branch_taken_0x291940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291940u;
        // 0x291944: 0x7fa40080  sq          $a0, 0x80($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291940) {
            ctx->pc = 0x291998u;
            goto label_291998;
        }
    }
    ctx->pc = 0x291948u;
label_291948:
    // 0x291948: 0x460a5242  mul.s       $f9, $f10, $f10
    ctx->pc = 0x291948u;
    ctx->f[9] = FPU_MUL_S(ctx->f[10], ctx->f[10]);
    // 0x29194c: 0xc6650044  lwc1        $f5, 0x44($s3)
    ctx->pc = 0x29194cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x291950: 0xc6660040  lwc1        $f6, 0x40($s3)
    ctx->pc = 0x291950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x291954: 0x460a4a02  mul.s       $f8, $f9, $f10
    ctx->pc = 0x291954u;
    ctx->f[8] = FPU_MUL_S(ctx->f[9], ctx->f[10]);
    // 0x291958: 0x4609281a  mula.s      $f5, $f9
    ctx->pc = 0x291958u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[5], ctx->f[9]));
    // 0x29195c: 0xc6670048  lwc1        $f7, 0x48($s3)
    ctx->pc = 0x29195cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x291960: 0x4608301e  madda.s     $f6, $f8
    ctx->pc = 0x291960u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[8])));
    // 0x291964: 0xc6610054  lwc1        $f1, 0x54($s3)
    ctx->pc = 0x291964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x291968: 0xc6620050  lwc1        $f2, 0x50($s3)
    ctx->pc = 0x291968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29196c: 0xc6630058  lwc1        $f3, 0x58($s3)
    ctx->pc = 0x29196cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x291970: 0xc664004c  lwc1        $f4, 0x4C($s3)
    ctx->pc = 0x291970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x291974: 0x460a395c  madd.s      $f5, $f7, $f10
    ctx->pc = 0x291974u;
    ctx->f[5] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[10]));
    // 0x291978: 0xc660005c  lwc1        $f0, 0x5C($s3)
    ctx->pc = 0x291978u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29197c: 0x4609081a  mula.s      $f1, $f9
    ctx->pc = 0x29197cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[9]));
    // 0x291980: 0x4608101e  madda.s     $f2, $f8
    ctx->pc = 0x291980u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[8])));
    // 0x291984: 0x460a185c  madd.s      $f1, $f3, $f10
    ctx->pc = 0x291984u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[10]));
    // 0x291988: 0x46052100  add.s       $f4, $f4, $f5
    ctx->pc = 0x291988u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[5]);
    // 0x29198c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x29198cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x291990: 0xe7a40080  swc1        $f4, 0x80($sp)
    ctx->pc = 0x291990u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x291994: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x291994u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
label_291998:
    // 0x291998: 0x9263000c  lbu         $v1, 0xC($s3)
    ctx->pc = 0x291998u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x29199c: 0x1860001d  blez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x29199Cu;
    {
        const bool branch_taken_0x29199c = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x29199c) {
            ctx->pc = 0x291A14u;
            goto label_291a14;
        }
    }
    ctx->pc = 0x2919A4u;
    // 0x2919a4: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x2919a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2919a8: 0xc7a10080  lwc1        $f1, 0x80($sp)
    ctx->pc = 0x2919a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2919ac: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x2919acu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2919b0: 0x0  nop
    ctx->pc = 0x2919b0u;
    // NOP
    // 0x2919b4: 0x0  nop
    ctx->pc = 0x2919b4u;
    // NOP
    // 0x2919b8: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2919B8u;
    {
        const bool branch_taken_0x2919b8 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x2919b8) {
            ctx->pc = 0x2919CCu;
            goto label_2919cc;
        }
    }
    ctx->pc = 0x2919C0u;
    // 0x2919c0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2919c0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2919c4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2919C4u;
    {
        const bool branch_taken_0x2919c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2919C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2919C4u;
        // 0x2919c8: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2919c4) {
            ctx->pc = 0x2919E8u;
            goto label_2919e8;
        }
    }
    ctx->pc = 0x2919CCu;
label_2919cc:
    // 0x2919cc: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x2919ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x2919d0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2919d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2919d4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x2919d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x2919d8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2919d8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2919dc: 0x0  nop
    ctx->pc = 0x2919dcu;
    // NOP
    // 0x2919e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2919e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2919e4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x2919e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_2919e8:
    // 0x2919e8: 0x460008c2  mul.s       $f3, $f1, $f0
    ctx->pc = 0x2919e8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2919ec: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2919ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2919f0: 0x3c033d4c  lui         $v1, 0x3D4C
    ctx->pc = 0x2919f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15692 << 16));
    // 0x2919f4: 0x3465cccd  ori         $a1, $v1, 0xCCCD
    ctx->pc = 0x2919f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x2919f8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2919f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2919fc: 0xc4811d20  lwc1        $f1, 0x1D20($a0)
    ctx->pc = 0x2919fcu;
    { uint32_t bits = FAST_READ32(0x5C1D20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x291a00: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x291a00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x291a04: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x291a04u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x291a08: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x291a08u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x291a0c: 0x4603101d  msub.s      $f0, $f2, $f3
    ctx->pc = 0x291a0cu;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
    // 0x291a10: 0xe4601d20  swc1        $f0, 0x1D20($v1)
    ctx->pc = 0x291a10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D20u, _value); } while (0); }
label_291a14:
    // 0x291a14: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x291a14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x291a18: 0x8c6313a0  lw          $v1, 0x13A0($v1)
    ctx->pc = 0x291a18u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C13A0u));
    // 0x291a1c: 0x30630800  andi        $v1, $v1, 0x800
    ctx->pc = 0x291a1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x291a20: 0x10600080  beqz        $v1, . + 4 + (0x80 << 2)
    ctx->pc = 0x291A20u;
    {
        const bool branch_taken_0x291a20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x291a20) {
            ctx->pc = 0x291C24u;
            goto label_291c24;
        }
    }
    ctx->pc = 0x291A28u;
    // 0x291a28: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x291a28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x291a2c: 0x94641702  lhu         $a0, 0x1702($v1)
    ctx->pc = 0x291a2cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x5C1702u));
    // 0x291a30: 0x10800044  beqz        $a0, . + 4 + (0x44 << 2)
    ctx->pc = 0x291A30u;
    {
        const bool branch_taken_0x291a30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x291a30) {
            ctx->pc = 0x291B44u;
            goto label_291b44;
        }
    }
    ctx->pc = 0x291A38u;
    // 0x291a38: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x291a38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x291a3c: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x291A3Cu;
    {
        const bool branch_taken_0x291a3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x291a3c) {
            ctx->pc = 0x291A4Cu;
            goto label_291a4c;
        }
    }
    ctx->pc = 0x291A44u;
    // 0x291a44: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x291A44u;
    {
        const bool branch_taken_0x291a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x291a44) {
            ctx->pc = 0x291B44u;
            goto label_291b44;
        }
    }
    ctx->pc = 0x291A4Cu;
label_291a4c:
    // 0x291a4c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x291a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x291a50: 0xc4641c08  lwc1        $f4, 0x1C08($v1)
    ctx->pc = 0x291a50u;
    { uint32_t bits = FAST_READ32(0x5C1C08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x291a54: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x291a54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x291a58: 0x0  nop
    ctx->pc = 0x291a58u;
    // NOP
    // 0x291a5c: 0x46002036  c.le.s      $f4, $f0
    ctx->pc = 0x291a5cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x291a60: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x291A60u;
    {
        const bool branch_taken_0x291a60 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x291a60) {
            ctx->pc = 0x291A70u;
            goto label_291a70;
        }
    }
    ctx->pc = 0x291A68u;
    // 0x291a68: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x291A68u;
    {
        const bool branch_taken_0x291a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291A68u;
        // 0x291a6c: 0x460020c6  mov.s       $f3, $f4 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x291a68) {
            ctx->pc = 0x291A84u;
            goto label_291a84;
        }
    }
    ctx->pc = 0x291A70u;
label_291a70:
    // 0x291a70: 0x46040032  c.eq.s      $f0, $f4
    ctx->pc = 0x291a70u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x291a74: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x291A74u;
    {
        const bool branch_taken_0x291a74 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x291a74) {
            ctx->pc = 0x291A78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x291A74u;
            // 0x291a78: 0x460020c7  neg.s       $f3, $f4 (Delay Slot)
            ctx->f[3] = FPU_NEG_S(ctx->f[4]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x291A84u;
            goto label_291a84;
        }
    }
    ctx->pc = 0x291A7Cu;
    // 0x291a7c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x291a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x291a80: 0xc4631c00  lwc1        $f3, 0x1C00($v1)
    ctx->pc = 0x291a80u;
    { uint32_t bits = FAST_READ32(0x5C1C00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_291a84:
    // 0x291a84: 0x3c034380  lui         $v1, 0x4380
    ctx->pc = 0x291a84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
    // 0x291a88: 0x3c0444ab  lui         $a0, 0x44AB
    ctx->pc = 0x291a88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17579 << 16));
    // 0x291a8c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x291a8cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x291a90: 0x3484e000  ori         $a0, $a0, 0xE000
    ctx->pc = 0x291a90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)57344);
    // 0x291a94: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x291a94u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x291a98: 0x0  nop
    ctx->pc = 0x291a98u;
    // NOP
    // 0x291a9c: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x291a9cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x291aa0: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x291aa0u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x291aa4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x291aa4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x291aa8: 0x0  nop
    ctx->pc = 0x291aa8u;
    // NOP
    // 0x291aac: 0x46002036  c.le.s      $f4, $f0
    ctx->pc = 0x291aacu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x291ab0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x291AB0u;
    {
        const bool branch_taken_0x291ab0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x291AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291AB0u;
        // 0x291ab4: 0xe7a10070  swc1        $f1, 0x70($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x291ab0) {
            ctx->pc = 0x291AC0u;
            goto label_291ac0;
        }
    }
    ctx->pc = 0x291AB8u;
    // 0x291ab8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x291AB8u;
    {
        const bool branch_taken_0x291ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291AB8u;
        // 0x291abc: 0x3c044340  lui         $a0, 0x4340 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17216 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291ab8) {
            ctx->pc = 0x291AD8u;
            goto label_291ad8;
        }
    }
    ctx->pc = 0x291AC0u;
label_291ac0:
    // 0x291ac0: 0x46040032  c.eq.s      $f0, $f4
    ctx->pc = 0x291ac0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x291ac4: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x291AC4u;
    {
        const bool branch_taken_0x291ac4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x291ac4) {
            ctx->pc = 0x291AC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x291AC4u;
            // 0x291ac8: 0x46002107  neg.s       $f4, $f4 (Delay Slot)
            ctx->f[4] = FPU_NEG_S(ctx->f[4]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x291AD4u;
            goto label_291ad4;
        }
    }
    ctx->pc = 0x291ACCu;
    // 0x291acc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x291accu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x291ad0: 0xc4641c00  lwc1        $f4, 0x1C00($v1)
    ctx->pc = 0x291ad0u;
    { uint32_t bits = FAST_READ32(0x5C1C00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_291ad4:
    // 0x291ad4: 0x3c044340  lui         $a0, 0x4340
    ctx->pc = 0x291ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17216 << 16));
label_291ad8:
    // 0x291ad8: 0x3c0344ab  lui         $v1, 0x44AB
    ctx->pc = 0x291ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17579 << 16));
    // 0x291adc: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x291adcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x291ae0: 0x3463e000  ori         $v1, $v1, 0xE000
    ctx->pc = 0x291ae0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57344);
    // 0x291ae4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x291ae4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x291ae8: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x291ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x291aec: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x291aecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x291af0: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x291af0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x291af4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x291af4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x291af8: 0x27a90078  addiu       $t1, $sp, 0x78
    ctx->pc = 0x291af8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x291afc: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x291afcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x291b00: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x291b00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x291b04: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x291b04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x291b08: 0x46000903  div.s       $f4, $f1, $f0
    ctx->pc = 0x291b08u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x291b0c: 0xc4811714  lwc1        $f1, 0x1714($a0)
    ctx->pc = 0x291b0cu;
    { uint32_t bits = FAST_READ32(0x5C1714u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x291b10: 0xc4601718  lwc1        $f0, 0x1718($v1)
    ctx->pc = 0x291b10u;
    { uint32_t bits = FAST_READ32(0x5C1718u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x291b14: 0xc7a30070  lwc1        $f3, 0x70($sp)
    ctx->pc = 0x291b14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x291b18: 0xc4a21710  lwc1        $f2, 0x1710($a1)
    ctx->pc = 0x291b18u;
    { uint32_t bits = FAST_READ32(0x5C1710u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x291b1c: 0x46012042  mul.s       $f1, $f4, $f1
    ctx->pc = 0x291b1cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x291b20: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x291b20u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x291b24: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x291b24u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x291b28: 0xe7a20070  swc1        $f2, 0x70($sp)
    ctx->pc = 0x291b28u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x291b2c: 0xe5010000  swc1        $f1, 0x0($t0)
    ctx->pc = 0x291b2cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x291b30: 0xe5200000  swc1        $f0, 0x0($t1)
    ctx->pc = 0x291b30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x291b34: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->pc = 0x291b34u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x291b38: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x291b38u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x291b3c: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x291b3cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x291b40: 0xf8e60000  sqc2        $vf6, 0x0($a3)
    ctx->pc = 0x291b40u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), _mm_castps_si128(ctx->vu0_vf[6]));
label_291b44:
    // 0x291b44: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x291b44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x291b48: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x291b48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x291b4c: 0x24631710  addiu       $v1, $v1, 0x1710
    ctx->pc = 0x291b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5904));
    // 0x291b50: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x291b50u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x291b54: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x291b54u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x5C1710u));
    // 0x291b58: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x291b58u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x291b5c: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x291b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x291b60: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x291b60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x291b64: 0xc7a00080  lwc1        $f0, 0x80($sp)
    ctx->pc = 0x291b64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x291b68: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x291b68u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x291b6c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x291B6Cu;
    {
        const bool branch_taken_0x291b6c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x291b6c) {
            ctx->pc = 0x291B84u;
            goto label_291b84;
        }
    }
    ctx->pc = 0x291B74u;
    // 0x291b74: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x291b74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x291b78: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x291b78u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x291b7c: 0x45010029  bc1t        . + 4 + (0x29 << 2)
    ctx->pc = 0x291B7Cu;
    {
        const bool branch_taken_0x291b7c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x291b7c) {
            ctx->pc = 0x291C24u;
            goto label_291c24;
        }
    }
    ctx->pc = 0x291B84u;
label_291b84:
    // 0x291b84: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x291b84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x291b88: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x291b88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x291b8c: 0x24841c20  addiu       $a0, $a0, 0x1C20
    ctx->pc = 0x291b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7200));
    // 0x291b90: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x291b90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291b94: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x291b94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x291b98: 0xc0a53a4  jal         func_294E90
    ctx->pc = 0x291B98u;
    SET_GPR_U32(ctx, 31, 0x291BA0u);
    ctx->pc = 0x291B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291B98u;
    // 0x291b9c: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x294E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x294E90u, 0x291B98u, 0x291BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291BA0u;
label_291ba0:
    // 0x291ba0: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x291ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x291ba4: 0x27a20080  addiu       $v0, $sp, 0x80
    ctx->pc = 0x291ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x291ba8: 0x24a51d00  addiu       $a1, $a1, 0x1D00
    ctx->pc = 0x291ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7424));
    // 0x291bac: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x291bacu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1D00u));
    // 0x291bb0: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x291bb0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x291bb4: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x291bb4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x291bb8: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x291bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x291bbc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x291bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x291bc0: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x291bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x291bc4: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x291bc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x291bc8: 0xc4541c5c  lwc1        $f20, 0x1C5C($v0)
    ctx->pc = 0x291bc8u;
    { uint32_t bits = FAST_READ32(0x5C1C5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x291bcc: 0x24841c20  addiu       $a0, $a0, 0x1C20
    ctx->pc = 0x291bccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7200));
    // 0x291bd0: 0xc0a53dc  jal         func_294F70
    ctx->pc = 0x291BD0u;
    SET_GPR_U32(ctx, 31, 0x291BD8u);
    ctx->pc = 0x291BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291BD0u;
    // 0x291bd4: 0x24c61d10  addiu       $a2, $a2, 0x1D10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x294F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x294F70u, 0x291BD0u, 0x291BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291BD8u;
label_291bd8:
    // 0x291bd8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x291bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x291bdc: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x291bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x291be0: 0x24631c20  addiu       $v1, $v1, 0x1C20
    ctx->pc = 0x291be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7200));
    // 0x291be4: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x291be4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1C20u));
    // 0x291be8: 0x4403a000  mfc1        $v1, $f20
    ctx->pc = 0x291be8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x291bec: 0x0  nop
    ctx->pc = 0x291becu;
    // NOP
    // 0x291bf0: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x291bf0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x291bf4: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x291bf4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x291bf8: 0xf8a60000  sqc2        $vf6, 0x0($a1)
    ctx->pc = 0x291bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x291bfc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x291bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x291c00: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x291c00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x291c04: 0x24631d10  addiu       $v1, $v1, 0x1D10
    ctx->pc = 0x291c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7440));
    // 0x291c08: 0x24841d00  addiu       $a0, $a0, 0x1D00
    ctx->pc = 0x291c08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7424));
    // 0x291c0c: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x291c0cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x5C1D10u));
    // 0x291c10: 0xd8a50000  lqc2        $vf5, 0x0($a1)
    ctx->pc = 0x291c10u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x291c14: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x291c14u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x291c18: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x291c18u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x291c1c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x291c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x291c20: 0xe4741c5c  swc1        $f20, 0x1C5C($v1)
    ctx->pc = 0x291c20u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C5Cu, _value); } while (0); }
label_291c24:
    // 0x291c24: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x291c24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x291c28: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x291c28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x291c2c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x291c2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x291c30: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x291c30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x291c34: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x291c34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x291c38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x291c38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x291c3c: 0x3e00008  jr          $ra
    ctx->pc = 0x291C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x291C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291C3Cu;
        // 0x291c40: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x291C3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x291C44u;
    // 0x291c44: 0x0  nop
    ctx->pc = 0x291c44u;
    // NOP
    // 0x291c48: 0x0  nop
    ctx->pc = 0x291c48u;
    // NOP
    // 0x291c4c: 0x0  nop
    ctx->pc = 0x291c4cu;
    // NOP
    ctx->pc = 0x291c50u;
}
