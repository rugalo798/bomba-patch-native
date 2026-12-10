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

// Function: sub_00294870
// Address: 0x294870 - 0x294de0
void sub_00294870_0x294870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00294870_0x294870");
#endif

    switch (ctx->pc) {
        case 0x2948b8u: goto label_2948b8;
        case 0x2948e0u: goto label_2948e0;
        case 0x294954u: goto label_294954;
        case 0x294994u: goto label_294994;
        case 0x2949f8u: goto label_2949f8;
        case 0x294a80u: goto label_294a80;
        case 0x294af4u: goto label_294af4;
        case 0x294b14u: goto label_294b14;
        case 0x294b20u: goto label_294b20;
        case 0x294b50u: goto label_294b50;
        case 0x294bccu: goto label_294bcc;
        case 0x294bdcu: goto label_294bdc;
        case 0x294bfcu: goto label_294bfc;
        case 0x294c48u: goto label_294c48;
        case 0x294c8cu: goto label_294c8c;
        case 0x294cf8u: goto label_294cf8;
        case 0x294d6cu: goto label_294d6c;
        case 0x294dc4u: goto label_294dc4;
        case 0x294dd0u: goto label_294dd0;
        default: break;
    }

    ctx->pc = 0x294870u;

    // 0x294870: 0x8f8780d8  lw          $a3, -0x7F28($gp)
    ctx->pc = 0x294870u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x294874: 0x3c064270  lui         $a2, 0x4270
    ctx->pc = 0x294874u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17008 << 16));
    // 0x294878: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x294878u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29487c: 0x3c0342f0  lui         $v1, 0x42F0
    ctx->pc = 0x29487cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17136 << 16));
    // 0x294880: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x294880u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x294884: 0x0  nop
    ctx->pc = 0x294884u;
    // NOP
    // 0x294888: 0x460c0842  mul.s       $f1, $f1, $f12
    ctx->pc = 0x294888u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x29488c: 0xc4e20000  lwc1        $f2, 0x0($a3)
    ctx->pc = 0x29488cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x294890: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x294890u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x294894: 0x0  nop
    ctx->pc = 0x294894u;
    // NOP
    // 0x294898: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x294898u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x29489c: 0x0  nop
    ctx->pc = 0x29489cu;
    // NOP
    // 0x2948a0: 0x0  nop
    ctx->pc = 0x2948a0u;
    // NOP
    // 0x2948a4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2948a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2948a8: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x2948A8u;
    {
        const bool branch_taken_0x2948a8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2948a8) {
            ctx->pc = 0x2948ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2948A8u;
            // 0x2948ac: 0x3c034040  lui         $v1, 0x4040 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16448 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2948B8u;
            goto label_2948b8;
        }
    }
    ctx->pc = 0x2948B0u;
    // 0x2948b0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2948B0u;
    {
        const bool branch_taken_0x2948b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2948B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2948B0u;
        // 0x2948b4: 0x3c064140  lui         $a2, 0x4140 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16704 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2948b0) {
            ctx->pc = 0x2948E4u;
            goto label_2948e4;
        }
    }
    ctx->pc = 0x2948B8u;
label_2948b8:
    // 0x2948b8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2948b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2948bc: 0x0  nop
    ctx->pc = 0x2948bcu;
    // NOP
    // 0x2948c0: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x2948c0u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x2948c4: 0x0  nop
    ctx->pc = 0x2948c4u;
    // NOP
    // 0x2948c8: 0x0  nop
    ctx->pc = 0x2948c8u;
    // NOP
    // 0x2948cc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2948ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2948d0: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x2948D0u;
    {
        const bool branch_taken_0x2948d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2948d0) {
            ctx->pc = 0x2948D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2948D0u;
            // 0x2948d4: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2948E0u;
            goto label_2948e0;
        }
    }
    ctx->pc = 0x2948D8u;
    // 0x2948d8: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2948D8u;
    {
        const bool branch_taken_0x2948d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2948d8) {
            ctx->pc = 0x2948E0u;
            goto label_2948e0;
        }
    }
    ctx->pc = 0x2948E0u;
label_2948e0:
    // 0x2948e0: 0x3c064140  lui         $a2, 0x4140
    ctx->pc = 0x2948e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16704 << 16));
label_2948e4:
    // 0x2948e4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x2948e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x2948e8: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x2948e8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2948ec: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2948ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2948f0: 0x0  nop
    ctx->pc = 0x2948f0u;
    // NOP
    // 0x2948f4: 0x460200c3  div.s       $f3, $f0, $f2
    ctx->pc = 0x2948f4u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x2948f8: 0x0  nop
    ctx->pc = 0x2948f8u;
    // NOP
    // 0x2948fc: 0x0  nop
    ctx->pc = 0x2948fcu;
    // NOP
    // 0x294900: 0x46011834  c.lt.s      $f3, $f1
    ctx->pc = 0x294900u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x294904: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x294904u;
    {
        const bool branch_taken_0x294904 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x294904) {
            ctx->pc = 0x294910u;
            goto label_294910;
        }
    }
    ctx->pc = 0x29490Cu;
    // 0x29490c: 0x460008c6  mov.s       $f3, $f1
    ctx->pc = 0x29490cu;
    ctx->f[3] = FPU_MOV_S(ctx->f[1]);
label_294910:
    // 0x294910: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x294910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x294914: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x294914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x294918: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x294918u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x29491c: 0xe4a10004  swc1        $f1, 0x4($a1)
    ctx->pc = 0x29491cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x294920: 0x94a30008  lhu         $v1, 0x8($a1)
    ctx->pc = 0x294920u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x294924: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x294924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x294928: 0xa4a30008  sh          $v1, 0x8($a1)
    ctx->pc = 0x294928u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x29492c: 0x94a3000a  lhu         $v1, 0xA($a1)
    ctx->pc = 0x29492cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x294930: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x294930u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x294934: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x294934u;
    {
        const bool branch_taken_0x294934 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x294934) {
            ctx->pc = 0x2949A4u;
            goto label_2949a4;
        }
    }
    ctx->pc = 0x29493Cu;
    // 0x29493c: 0x94a30008  lhu         $v1, 0x8($a1)
    ctx->pc = 0x29493cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x294940: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x294940u;
    {
        const bool branch_taken_0x294940 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x294940) {
            ctx->pc = 0x294944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x294940u;
            // 0x294944: 0x33042  srl         $a2, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x294954u;
            goto label_294954;
        }
    }
    ctx->pc = 0x294948u;
    // 0x294948: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x294948u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29494c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29494Cu;
    {
        const bool branch_taken_0x29494c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29494Cu;
        // 0x294950: 0x468008e0  cvt.s.w     $f3, $f1 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29494c) {
            ctx->pc = 0x29496Cu;
            goto label_29496c;
        }
    }
    ctx->pc = 0x294954u;
label_294954:
    // 0x294954: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x294954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x294958: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x294958u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x29495c: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x29495cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x294960: 0x0  nop
    ctx->pc = 0x294960u;
    // NOP
    // 0x294964: 0x468008e0  cvt.s.w     $f3, $f1
    ctx->pc = 0x294964u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x294968: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x294968u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_29496c:
    // 0x29496c: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x29496cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x294970: 0x3c064110  lui         $a2, 0x4110
    ctx->pc = 0x294970u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16656 << 16));
    // 0x294974: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x294974u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x294978: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x294978u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29497c: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x29497cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x294980: 0x0  nop
    ctx->pc = 0x294980u;
    // NOP
    // 0x294984: 0x0  nop
    ctx->pc = 0x294984u;
    // NOP
    // 0x294988: 0x46011836  c.le.s      $f3, $f1
    ctx->pc = 0x294988u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29498c: 0x45020061  bc1fl       . + 4 + (0x61 << 2)
    ctx->pc = 0x29498Cu;
    {
        const bool branch_taken_0x29498c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29498c) {
            ctx->pc = 0x294990u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29498Cu;
            // 0x294990: 0x94a3000a  lhu         $v1, 0xA($a1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x294B14u;
            goto label_294b14;
        }
    }
    ctx->pc = 0x294994u;
label_294994:
    // 0x294994: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x294994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x294998: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x294998u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x29499c: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x29499cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2949a0: 0xe4a10038  swc1        $f1, 0x38($a1)
    ctx->pc = 0x2949a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 56), bits); }
label_2949a4:
    // 0x2949a4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x2949a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x2949a8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2949a8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2949ac: 0xc4870000  lwc1        $f7, 0x0($a0)
    ctx->pc = 0x2949acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x2949b0: 0x46011881  sub.s       $f2, $f3, $f1
    ctx->pc = 0x2949b0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x2949b4: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x2949b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2949b8: 0xc4a60030  lwc1        $f6, 0x30($a1)
    ctx->pc = 0x2949b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x2949bc: 0x46072018  adda.s      $f4, $f7
    ctx->pc = 0x2949bcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[7]));
    // 0x2949c0: 0xc4a1002c  lwc1        $f1, 0x2C($a1)
    ctx->pc = 0x2949c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2949c4: 0x4606109c  madd.s      $f2, $f2, $f6
    ctx->pc = 0x2949c4u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[6]));
    // 0x2949c8: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x2949c8u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x2949cc: 0x460610c1  sub.s       $f3, $f2, $f6
    ctx->pc = 0x2949ccu;
    ctx->f[3] = FPU_SUB_S(ctx->f[2], ctx->f[6]);
    // 0x2949d0: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x2949d0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x2949d4: 0x46040834  c.lt.s      $f1, $f4
    ctx->pc = 0x2949d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2949d8: 0x45000066  bc1f        . + 4 + (0x66 << 2)
    ctx->pc = 0x2949D8u;
    {
        const bool branch_taken_0x2949d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2949d8) {
            ctx->pc = 0x294B74u;
            goto label_294b74;
        }
    }
    ctx->pc = 0x2949E0u;
    // 0x2949e0: 0x94a30034  lhu         $v1, 0x34($a1)
    ctx->pc = 0x2949e0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 52)));
    // 0x2949e4: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2949E4u;
    {
        const bool branch_taken_0x2949e4 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x2949e4) {
            ctx->pc = 0x2949E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2949E4u;
            // 0x2949e8: 0x33042  srl         $a2, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2949F8u;
            goto label_2949f8;
        }
    }
    ctx->pc = 0x2949ECu;
    // 0x2949ec: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2949ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2949f0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2949F0u;
    {
        const bool branch_taken_0x2949f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2949F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2949F0u;
        // 0x2949f4: 0x46800960  cvt.s.w     $f5, $f1 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2949f0) {
            ctx->pc = 0x294A10u;
            goto label_294a10;
        }
    }
    ctx->pc = 0x2949F8u;
label_2949f8:
    // 0x2949f8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2949f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2949fc: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x2949fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x294a00: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x294a00u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x294a04: 0x0  nop
    ctx->pc = 0x294a04u;
    // NOP
    // 0x294a08: 0x46800960  cvt.s.w     $f5, $f1
    ctx->pc = 0x294a08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x294a0c: 0x46052940  add.s       $f5, $f5, $f5
    ctx->pc = 0x294a0cu;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[5]);
label_294a10:
    // 0x294a10: 0x3c063f80  lui         $a2, 0x3F80
    ctx->pc = 0x294a10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16256 << 16));
    // 0x294a14: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x294a14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x294a18: 0x44862000  mtc1        $a2, $f4
    ctx->pc = 0x294a18u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x294a1c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x294a1cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x294a20: 0x46052100  add.s       $f4, $f4, $f5
    ctx->pc = 0x294a20u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[5]);
    // 0x294a24: 0x94a6000a  lhu         $a2, 0xA($a1)
    ctx->pc = 0x294a24u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x294a28: 0x30c30001  andi        $v1, $a2, 0x1
    ctx->pc = 0x294a28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x294a2c: 0x10600048  beqz        $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x294A2Cu;
    {
        const bool branch_taken_0x294a2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x294A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294A2Cu;
        // 0x294a30: 0x46040842  mul.s       $f1, $f1, $f4 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x294a2c) {
            ctx->pc = 0x294B50u;
            goto label_294b50;
        }
    }
    ctx->pc = 0x294A34u;
    // 0x294a34: 0x30c30002  andi        $v1, $a2, 0x2
    ctx->pc = 0x294a34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)2);
    // 0x294a38: 0x50600011  beql        $v1, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x294A38u;
    {
        const bool branch_taken_0x294a38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x294a38) {
            ctx->pc = 0x294A3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x294A38u;
            // 0x294a3c: 0xc4a5000c  lwc1        $f5, 0xC($a1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x294A80u;
            goto label_294a80;
        }
    }
    ctx->pc = 0x294A40u;
    // 0x294a40: 0xc4a6000c  lwc1        $f6, 0xC($a1)
    ctx->pc = 0x294a40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x294a44: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x294a44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x294a48: 0xc4a40010  lwc1        $f4, 0x10($a1)
    ctx->pc = 0x294a48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x294a4c: 0x46062818  adda.s      $f5, $f6
    ctx->pc = 0x294a4cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[6]));
    // 0x294a50: 0x4601395d  msub.s      $f5, $f7, $f1
    ctx->pc = 0x294a50u;
    ctx->f[5] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[1]));
    // 0x294a54: 0x46052100  add.s       $f4, $f4, $f5
    ctx->pc = 0x294a54u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[5]);
    // 0x294a58: 0xe4a40010  swc1        $f4, 0x10($a1)
    ctx->pc = 0x294a58u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
    // 0x294a5c: 0xc4a50018  lwc1        $f5, 0x18($a1)
    ctx->pc = 0x294a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x294a60: 0xc4a4001c  lwc1        $f4, 0x1C($a1)
    ctx->pc = 0x294a60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x294a64: 0x46012941  sub.s       $f5, $f5, $f1
    ctx->pc = 0x294a64u;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[1]);
    // 0x294a68: 0x46052100  add.s       $f4, $f4, $f5
    ctx->pc = 0x294a68u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[5]);
    // 0x294a6c: 0xe4a4001c  swc1        $f4, 0x1C($a1)
    ctx->pc = 0x294a6cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
    // 0x294a70: 0x94a3000a  lhu         $v1, 0xA($a1)
    ctx->pc = 0x294a70u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x294a74: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x294a74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x294a78: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x294A78u;
    {
        const bool branch_taken_0x294a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294A78u;
        // 0x294a7c: 0xa4a3000a  sh          $v1, 0xA($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294a78) {
            ctx->pc = 0x294AA0u;
            goto label_294aa0;
        }
    }
    ctx->pc = 0x294A80u;
label_294a80:
    // 0x294a80: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x294a80u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x294a84: 0x0  nop
    ctx->pc = 0x294a84u;
    // NOP
    // 0x294a88: 0x46052018  adda.s      $f4, $f5
    ctx->pc = 0x294a88u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[5]));
    // 0x294a8c: 0x4601391d  msub.s      $f4, $f7, $f1
    ctx->pc = 0x294a8cu;
    ctx->f[4] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[1]));
    // 0x294a90: 0xe4a40010  swc1        $f4, 0x10($a1)
    ctx->pc = 0x294a90u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
    // 0x294a94: 0xc4a40018  lwc1        $f4, 0x18($a1)
    ctx->pc = 0x294a94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x294a98: 0x46012101  sub.s       $f4, $f4, $f1
    ctx->pc = 0x294a98u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
    // 0x294a9c: 0xe4a4001c  swc1        $f4, 0x1C($a1)
    ctx->pc = 0x294a9cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
label_294aa0:
    // 0x294aa0: 0xc4a50030  lwc1        $f5, 0x30($a1)
    ctx->pc = 0x294aa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x294aa4: 0xc4a40024  lwc1        $f4, 0x24($a1)
    ctx->pc = 0x294aa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x294aa8: 0x46042836  c.le.s      $f5, $f4
    ctx->pc = 0x294aa8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[5], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x294aac: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x294AACu;
    {
        const bool branch_taken_0x294aac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x294aac) {
            ctx->pc = 0x294AB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x294AACu;
            // 0x294ab0: 0xe4a50024  swc1        $f5, 0x24($a1) (Delay Slot)
            { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 36), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x294AC8u;
            goto label_294ac8;
        }
    }
    ctx->pc = 0x294AB4u;
    // 0x294ab4: 0xc4a40028  lwc1        $f4, 0x28($a1)
    ctx->pc = 0x294ab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x294ab8: 0x46042834  c.lt.s      $f5, $f4
    ctx->pc = 0x294ab8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x294abc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x294ABCu;
    {
        const bool branch_taken_0x294abc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x294abc) {
            ctx->pc = 0x294AC8u;
            goto label_294ac8;
        }
    }
    ctx->pc = 0x294AC4u;
    // 0x294ac4: 0xe4a50028  swc1        $f5, 0x28($a1)
    ctx->pc = 0x294ac4u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 40), bits); }
label_294ac8:
    // 0x294ac8: 0xc4a6001c  lwc1        $f6, 0x1C($a1)
    ctx->pc = 0x294ac8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x294acc: 0x3c033f4c  lui         $v1, 0x3F4C
    ctx->pc = 0x294accu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16204 << 16));
    // 0x294ad0: 0xc4a50020  lwc1        $f5, 0x20($a1)
    ctx->pc = 0x294ad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x294ad4: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x294ad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x294ad8: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x294ad8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x294adc: 0x0  nop
    ctx->pc = 0x294adcu;
    // NOP
    // 0x294ae0: 0x46002102  mul.s       $f4, $f4, $f0
    ctx->pc = 0x294ae0u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x294ae4: 0x46053141  sub.s       $f5, $f6, $f5
    ctx->pc = 0x294ae4u;
    ctx->f[5] = FPU_SUB_S(ctx->f[6], ctx->f[5]);
    // 0x294ae8: 0x46042836  c.le.s      $f5, $f4
    ctx->pc = 0x294ae8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[5], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x294aec: 0x4502000c  bc1fl       . + 4 + (0xC << 2)
    ctx->pc = 0x294AECu;
    {
        const bool branch_taken_0x294aec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x294aec) {
            ctx->pc = 0x294AF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x294AECu;
            // 0x294af0: 0xc4a50014  lwc1        $f5, 0x14($a1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x294B20u;
            goto label_294b20;
        }
    }
    ctx->pc = 0x294AF4u;
label_294af4:
    // 0x294af4: 0xc4a40030  lwc1        $f4, 0x30($a1)
    ctx->pc = 0x294af4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x294af8: 0x46012102  mul.s       $f4, $f4, $f1
    ctx->pc = 0x294af8u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x294afc: 0xe4a4000c  swc1        $f4, 0xC($a1)
    ctx->pc = 0x294afcu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
    // 0x294b00: 0xe4a10018  swc1        $f1, 0x18($a1)
    ctx->pc = 0x294b00u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 24), bits); }
    // 0x294b04: 0x94a3000a  lhu         $v1, 0xA($a1)
    ctx->pc = 0x294b04u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x294b08: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x294b08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x294b0c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x294B0Cu;
    {
        const bool branch_taken_0x294b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294B0Cu;
        // 0x294b10: 0xa4a3000a  sh          $v1, 0xA($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294b0c) {
            ctx->pc = 0x294B74u;
            goto label_294b74;
        }
    }
    ctx->pc = 0x294B14u;
label_294b14:
    // 0x294b14: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x294b14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x294b18: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x294B18u;
    {
        const bool branch_taken_0x294b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294B18u;
        // 0x294b1c: 0xa4a3000a  sh          $v1, 0xA($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294b18) {
            ctx->pc = 0x294994u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_294994;
        }
    }
    ctx->pc = 0x294B20u;
label_294b20:
    // 0x294b20: 0xc4a40010  lwc1        $f4, 0x10($a1)
    ctx->pc = 0x294b20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x294b24: 0x46052101  sub.s       $f4, $f4, $f5
    ctx->pc = 0x294b24u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[5]);
    // 0x294b28: 0xe4a40010  swc1        $f4, 0x10($a1)
    ctx->pc = 0x294b28u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
    // 0x294b2c: 0xc4a50020  lwc1        $f5, 0x20($a1)
    ctx->pc = 0x294b2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x294b30: 0xc4a4001c  lwc1        $f4, 0x1C($a1)
    ctx->pc = 0x294b30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x294b34: 0x46052101  sub.s       $f4, $f4, $f5
    ctx->pc = 0x294b34u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[5]);
    // 0x294b38: 0xe4a4001c  swc1        $f4, 0x1C($a1)
    ctx->pc = 0x294b38u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
    // 0x294b3c: 0xc4a40010  lwc1        $f4, 0x10($a1)
    ctx->pc = 0x294b3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x294b40: 0xe4a40014  swc1        $f4, 0x14($a1)
    ctx->pc = 0x294b40u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 20), bits); }
    // 0x294b44: 0xc4a4001c  lwc1        $f4, 0x1C($a1)
    ctx->pc = 0x294b44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x294b48: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x294B48u;
    {
        const bool branch_taken_0x294b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294B48u;
        // 0x294b4c: 0xe4a40020  swc1        $f4, 0x20($a1) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x294b48) {
            ctx->pc = 0x294AF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_294af4;
        }
    }
    ctx->pc = 0x294B50u;
label_294b50:
    // 0x294b50: 0xe4a60028  swc1        $f6, 0x28($a1)
    ctx->pc = 0x294b50u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 40), bits); }
    // 0x294b54: 0xe4a60024  swc1        $f6, 0x24($a1)
    ctx->pc = 0x294b54u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 36), bits); }
    // 0x294b58: 0xc4840000  lwc1        $f4, 0x0($a0)
    ctx->pc = 0x294b58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x294b5c: 0x46012102  mul.s       $f4, $f4, $f1
    ctx->pc = 0x294b5cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x294b60: 0xe4a4000c  swc1        $f4, 0xC($a1)
    ctx->pc = 0x294b60u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
    // 0x294b64: 0xe4a10018  swc1        $f1, 0x18($a1)
    ctx->pc = 0x294b64u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 24), bits); }
    // 0x294b68: 0x94a3000a  lhu         $v1, 0xA($a1)
    ctx->pc = 0x294b68u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x294b6c: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x294b6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x294b70: 0xa4a3000a  sh          $v1, 0xA($a1)
    ctx->pc = 0x294b70u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 3));
label_294b74:
    // 0x294b74: 0x94a6000a  lhu         $a2, 0xA($a1)
    ctx->pc = 0x294b74u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x294b78: 0x30c30008  andi        $v1, $a2, 0x8
    ctx->pc = 0x294b78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)8);
    // 0x294b7c: 0x50600013  beql        $v1, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x294B7Cu;
    {
        const bool branch_taken_0x294b7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x294b7c) {
            ctx->pc = 0x294B80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x294B7Cu;
            // 0x294b80: 0xe4a20000  swc1        $f2, 0x0($a1) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x294BCCu;
            goto label_294bcc;
        }
    }
    ctx->pc = 0x294B84u;
    // 0x294b84: 0x30c30004  andi        $v1, $a2, 0x4
    ctx->pc = 0x294b84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)4);
    // 0x294b88: 0x5460002f  bnel        $v1, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x294B88u;
    {
        const bool branch_taken_0x294b88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x294b88) {
            ctx->pc = 0x294B8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x294B88u;
            // 0x294b8c: 0xc4a50010  lwc1        $f5, 0x10($a1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x294C48u;
            goto label_294c48;
        }
    }
    ctx->pc = 0x294B90u;
    // 0x294b90: 0x30c30002  andi        $v1, $a2, 0x2
    ctx->pc = 0x294b90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)2);
    // 0x294b94: 0x5060000d  beql        $v1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x294B94u;
    {
        const bool branch_taken_0x294b94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x294b94) {
            ctx->pc = 0x294B98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x294B94u;
            // 0x294b98: 0xe4a20000  swc1        $f2, 0x0($a1) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x294BCCu;
            goto label_294bcc;
        }
    }
    ctx->pc = 0x294B9Cu;
    // 0x294b9c: 0xc4a70010  lwc1        $f7, 0x10($a1)
    ctx->pc = 0x294b9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x294ba0: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x294ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x294ba4: 0xc4a6001c  lwc1        $f6, 0x1C($a1)
    ctx->pc = 0x294ba4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x294ba8: 0xc4a40028  lwc1        $f4, 0x28($a1)
    ctx->pc = 0x294ba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x294bac: 0xc4a10024  lwc1        $f1, 0x24($a1)
    ctx->pc = 0x294bacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x294bb0: 0x44832800  mtc1        $v1, $f5
    ctx->pc = 0x294bb0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x294bb4: 0x46063983  div.s       $f6, $f7, $f6
    ctx->pc = 0x294bb4u;
    { if (ctx->f[6] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[6] = FPU_DIV_S(ctx->f[7], ctx->f[6]); }
    // 0x294bb8: 0x46012040  add.s       $f1, $f4, $f1
    ctx->pc = 0x294bb8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x294bbc: 0x46012842  mul.s       $f1, $f5, $f1
    ctx->pc = 0x294bbcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[5], ctx->f[1]);
    // 0x294bc0: 0x4601281a  mula.s      $f5, $f1
    ctx->pc = 0x294bc0u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    // 0x294bc4: 0x4606285c  madd.s      $f1, $f5, $f6
    ctx->pc = 0x294bc4u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[6]));
    // 0x294bc8: 0xe4a10000  swc1        $f1, 0x0($a1)
    ctx->pc = 0x294bc8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_294bcc:
    // 0x294bcc: 0x94a3000a  lhu         $v1, 0xA($a1)
    ctx->pc = 0x294bccu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x294bd0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x294bd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x294bd4: 0x5460002d  bnel        $v1, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x294BD4u;
    {
        const bool branch_taken_0x294bd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x294bd4) {
            ctx->pc = 0x294BD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x294BD4u;
            // 0x294bd8: 0xc4a6000c  lwc1        $f6, 0xC($a1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x294C8Cu;
            goto label_294c8c;
        }
    }
    ctx->pc = 0x294BDCu;
label_294bdc:
    // 0x294bdc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x294bdcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x294be0: 0x0  nop
    ctx->pc = 0x294be0u;
    // NOP
    // 0x294be4: 0x46030832  c.eq.s      $f1, $f3
    ctx->pc = 0x294be4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x294be8: 0x45030076  bc1tl       . + 4 + (0x76 << 2)
    ctx->pc = 0x294BE8u;
    {
        const bool branch_taken_0x294be8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x294be8) {
            ctx->pc = 0x294BECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x294BE8u;
            // 0x294bec: 0x94a30034  lhu         $v1, 0x34($a1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x294DC4u;
            goto label_294dc4;
        }
    }
    ctx->pc = 0x294BF0u;
    // 0x294bf0: 0xe4a3002c  swc1        $f3, 0x2C($a1)
    ctx->pc = 0x294bf0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 44), bits); }
    // 0x294bf4: 0xe4a20030  swc1        $f2, 0x30($a1)
    ctx->pc = 0x294bf4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 48), bits); }
    // 0x294bf8: 0xa4a00034  sh          $zero, 0x34($a1)
    ctx->pc = 0x294bf8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 52), (uint16_t)GPR_U32(ctx, 0));
label_294bfc:
    // 0x294bfc: 0x3c063ecc  lui         $a2, 0x3ECC
    ctx->pc = 0x294bfcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16076 << 16));
    // 0x294c00: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x294c00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x294c04: 0x34c6cccd  ori         $a2, $a2, 0xCCCD
    ctx->pc = 0x294c04u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)52429);
    // 0x294c08: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x294c08u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x294c0c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x294c0cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x294c10: 0x0  nop
    ctx->pc = 0x294c10u;
    // NOP
    // 0x294c14: 0x46001102  mul.s       $f4, $f2, $f0
    ctx->pc = 0x294c14u;
    ctx->f[4] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x294c18: 0x460120c1  sub.s       $f3, $f4, $f1
    ctx->pc = 0x294c18u;
    ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
    // 0x294c1c: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x294c1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x294c20: 0xc4a20038  lwc1        $f2, 0x38($a1)
    ctx->pc = 0x294c20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x294c24: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x294c24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x294c28: 0x0  nop
    ctx->pc = 0x294c28u;
    // NOP
    // 0x294c2c: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x294c2cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x294c30: 0x4602181c  madd.s      $f0, $f3, $f2
    ctx->pc = 0x294c30u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x294c34: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x294c34u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
    // 0x294c38: 0x0  nop
    ctx->pc = 0x294c38u;
    // NOP
    // 0x294c3c: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x294c3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x294c40: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x294C40u;
    {
        const bool branch_taken_0x294c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294C40u;
        // 0x294c44: 0xe4a00038  swc1        $f0, 0x38($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x294c40) {
            ctx->pc = 0x294DD0u;
            goto label_294dd0;
        }
    }
    ctx->pc = 0x294C48u;
label_294c48:
    // 0x294c48: 0xc4a4001c  lwc1        $f4, 0x1C($a1)
    ctx->pc = 0x294c48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x294c4c: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x294c4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x294c50: 0x46042983  div.s       $f6, $f5, $f4
    ctx->pc = 0x294c50u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[6] = FPU_DIV_S(ctx->f[5], ctx->f[4]); }
    // 0x294c54: 0x46060841  sub.s       $f1, $f1, $f6
    ctx->pc = 0x294c54u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[6]);
    // 0x294c58: 0x460009c5  abs.s       $f7, $f1
    ctx->pc = 0x294c58u;
    ctx->f[7] = FPU_ABS_S(ctx->f[1]);
    // 0x294c5c: 0x3c033dcc  lui         $v1, 0x3DCC
    ctx->pc = 0x294c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15820 << 16));
    // 0x294c60: 0xc4a50024  lwc1        $f5, 0x24($a1)
    ctx->pc = 0x294c60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x294c64: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x294c64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x294c68: 0xc4a40028  lwc1        $f4, 0x28($a1)
    ctx->pc = 0x294c68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x294c6c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x294c6cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x294c70: 0x46042901  sub.s       $f4, $f5, $f4
    ctx->pc = 0x294c70u;
    ctx->f[4] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x294c74: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x294c74u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x294c78: 0x46013836  c.le.s      $f7, $f1
    ctx->pc = 0x294c78u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[7], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x294c7c: 0x4501ffd3  bc1t        . + 4 + (-0x2D << 2)
    ctx->pc = 0x294C7Cu;
    {
        const bool branch_taken_0x294c7c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x294c7c) {
            ctx->pc = 0x294BCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_294bcc;
        }
    }
    ctx->pc = 0x294C84u;
    // 0x294c84: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x294C84u;
    {
        const bool branch_taken_0x294c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294C84u;
        // 0x294c88: 0xe4a60000  swc1        $f6, 0x0($a1) (Delay Slot)
        { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x294c84) {
            ctx->pc = 0x294BCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_294bcc;
        }
    }
    ctx->pc = 0x294C8Cu;
label_294c8c:
    // 0x294c8c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x294c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x294c90: 0xc4850000  lwc1        $f5, 0x0($a0)
    ctx->pc = 0x294c90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x294c94: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x294c94u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x294c98: 0x3c033f8c  lui         $v1, 0x3F8C
    ctx->pc = 0x294c98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16268 << 16));
    // 0x294c9c: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x294c9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x294ca0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x294ca0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x294ca4: 0x46053140  add.s       $f5, $f6, $f5
    ctx->pc = 0x294ca4u;
    ctx->f[5] = FPU_ADD_S(ctx->f[6], ctx->f[5]);
    // 0x294ca8: 0xe4a5000c  swc1        $f5, 0xC($a1)
    ctx->pc = 0x294ca8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
    // 0x294cac: 0xc4a50018  lwc1        $f5, 0x18($a1)
    ctx->pc = 0x294cacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x294cb0: 0x46042900  add.s       $f4, $f5, $f4
    ctx->pc = 0x294cb0u;
    ctx->f[4] = FPU_ADD_S(ctx->f[5], ctx->f[4]);
    // 0x294cb4: 0xe4a40018  swc1        $f4, 0x18($a1)
    ctx->pc = 0x294cb4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 24), bits); }
    // 0x294cb8: 0xc4a70028  lwc1        $f7, 0x28($a1)
    ctx->pc = 0x294cb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x294cbc: 0xc4a60024  lwc1        $f6, 0x24($a1)
    ctx->pc = 0x294cbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x294cc0: 0x46073101  sub.s       $f4, $f6, $f7
    ctx->pc = 0x294cc0u;
    ctx->f[4] = FPU_SUB_S(ctx->f[6], ctx->f[7]);
    // 0x294cc4: 0x46040942  mul.s       $f5, $f1, $f4
    ctx->pc = 0x294cc4u;
    ctx->f[5] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x294cc8: 0x460d2834  c.lt.s      $f5, $f13
    ctx->pc = 0x294cc8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x294ccc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x294CCCu;
    {
        const bool branch_taken_0x294ccc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x294ccc) {
            ctx->pc = 0x294CD8u;
            goto label_294cd8;
        }
    }
    ctx->pc = 0x294CD4u;
    // 0x294cd4: 0x46006946  mov.s       $f5, $f13
    ctx->pc = 0x294cd4u;
    ctx->f[5] = FPU_MOV_S(ctx->f[13]);
label_294cd8:
    // 0x294cd8: 0xc4a10018  lwc1        $f1, 0x18($a1)
    ctx->pc = 0x294cd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x294cdc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x294cdcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x294ce0: 0x4500002b  bc1f        . + 4 + (0x2B << 2)
    ctx->pc = 0x294CE0u;
    {
        const bool branch_taken_0x294ce0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x294ce0) {
            ctx->pc = 0x294D90u;
            goto label_294d90;
        }
    }
    ctx->pc = 0x294CE8u;
    // 0x294ce8: 0x94a3000a  lhu         $v1, 0xA($a1)
    ctx->pc = 0x294ce8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x294cec: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x294cecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x294cf0: 0x5460001e  bnel        $v1, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x294CF0u;
    {
        const bool branch_taken_0x294cf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x294cf0) {
            ctx->pc = 0x294CF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x294CF0u;
            // 0x294cf4: 0x46073100  add.s       $f4, $f6, $f7 (Delay Slot)
            ctx->f[4] = FPU_ADD_S(ctx->f[6], ctx->f[7]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x294D6Cu;
            goto label_294d6c;
        }
    }
    ctx->pc = 0x294CF8u;
label_294cf8:
    // 0x294cf8: 0xc4a5001c  lwc1        $f5, 0x1C($a1)
    ctx->pc = 0x294cf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x294cfc: 0x3c033fc0  lui         $v1, 0x3FC0
    ctx->pc = 0x294cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16320 << 16));
    // 0x294d00: 0xc4a40020  lwc1        $f4, 0x20($a1)
    ctx->pc = 0x294d00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x294d04: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x294d04u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x294d08: 0x0  nop
    ctx->pc = 0x294d08u;
    // NOP
    // 0x294d0c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x294d0cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x294d10: 0x46042901  sub.s       $f4, $f5, $f4
    ctx->pc = 0x294d10u;
    ctx->f[4] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x294d14: 0x46012036  c.le.s      $f4, $f1
    ctx->pc = 0x294d14u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x294d18: 0x4501ffb0  bc1t        . + 4 + (-0x50 << 2)
    ctx->pc = 0x294D18u;
    {
        const bool branch_taken_0x294d18 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x294d18) {
            ctx->pc = 0x294BDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_294bdc;
        }
    }
    ctx->pc = 0x294D20u;
    // 0x294d20: 0xc4a40014  lwc1        $f4, 0x14($a1)
    ctx->pc = 0x294d20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x294d24: 0xc4a10010  lwc1        $f1, 0x10($a1)
    ctx->pc = 0x294d24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x294d28: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x294d28u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x294d2c: 0xe4a10010  swc1        $f1, 0x10($a1)
    ctx->pc = 0x294d2cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
    // 0x294d30: 0xc4a40020  lwc1        $f4, 0x20($a1)
    ctx->pc = 0x294d30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x294d34: 0xc4a1001c  lwc1        $f1, 0x1C($a1)
    ctx->pc = 0x294d34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x294d38: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x294d38u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x294d3c: 0xe4a1001c  swc1        $f1, 0x1C($a1)
    ctx->pc = 0x294d3cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
    // 0x294d40: 0xc4a10010  lwc1        $f1, 0x10($a1)
    ctx->pc = 0x294d40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x294d44: 0xe4a10014  swc1        $f1, 0x14($a1)
    ctx->pc = 0x294d44u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 20), bits); }
    // 0x294d48: 0xc4a1001c  lwc1        $f1, 0x1C($a1)
    ctx->pc = 0x294d48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x294d4c: 0xe4a10020  swc1        $f1, 0x20($a1)
    ctx->pc = 0x294d4cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32), bits); }
    // 0x294d50: 0xc4a40010  lwc1        $f4, 0x10($a1)
    ctx->pc = 0x294d50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x294d54: 0xc4a1001c  lwc1        $f1, 0x1C($a1)
    ctx->pc = 0x294d54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x294d58: 0x46012043  div.s       $f1, $f4, $f1
    ctx->pc = 0x294d58u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[4], ctx->f[1]); }
    // 0x294d5c: 0x0  nop
    ctx->pc = 0x294d5cu;
    // NOP
    // 0x294d60: 0x0  nop
    ctx->pc = 0x294d60u;
    // NOP
    // 0x294d64: 0x1000ff9d  b           . + 4 + (-0x63 << 2)
    ctx->pc = 0x294D64u;
    {
        const bool branch_taken_0x294d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294D64u;
        // 0x294d68: 0xe4a10000  swc1        $f1, 0x0($a1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x294d64) {
            ctx->pc = 0x294BDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_294bdc;
        }
    }
    ctx->pc = 0x294D6Cu;
label_294d6c:
    // 0x294d6c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x294d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x294d70: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x294d70u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x294d74: 0x0  nop
    ctx->pc = 0x294d74u;
    // NOP
    // 0x294d78: 0x46012043  div.s       $f1, $f4, $f1
    ctx->pc = 0x294d78u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[4], ctx->f[1]); }
    // 0x294d7c: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x294d7cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x294d80: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x294d80u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x294d84: 0x46050836  c.le.s      $f1, $f5
    ctx->pc = 0x294d84u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x294d88: 0x4501ffdb  bc1t        . + 4 + (-0x25 << 2)
    ctx->pc = 0x294D88u;
    {
        const bool branch_taken_0x294d88 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x294d88) {
            ctx->pc = 0x294CF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_294cf8;
        }
    }
    ctx->pc = 0x294D90u;
label_294d90:
    // 0x294d90: 0xaca00018  sw          $zero, 0x18($a1)
    ctx->pc = 0x294d90u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 0));
    // 0x294d94: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x294d94u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
    // 0x294d98: 0xaca0001c  sw          $zero, 0x1C($a1)
    ctx->pc = 0x294d98u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 0));
    // 0x294d9c: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x294d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
    // 0x294da0: 0xaca00020  sw          $zero, 0x20($a1)
    ctx->pc = 0x294da0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 0));
    // 0x294da4: 0xaca00014  sw          $zero, 0x14($a1)
    ctx->pc = 0x294da4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 0));
    // 0x294da8: 0xaca00028  sw          $zero, 0x28($a1)
    ctx->pc = 0x294da8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 0));
    // 0x294dac: 0xaca00024  sw          $zero, 0x24($a1)
    ctx->pc = 0x294dacu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 0));
    // 0x294db0: 0x94a3000a  lhu         $v1, 0xA($a1)
    ctx->pc = 0x294db0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x294db4: 0x3063ffe8  andi        $v1, $v1, 0xFFE8
    ctx->pc = 0x294db4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65512);
    // 0x294db8: 0xa4a3000a  sh          $v1, 0xA($a1)
    ctx->pc = 0x294db8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x294dbc: 0x1000ff87  b           . + 4 + (-0x79 << 2)
    ctx->pc = 0x294DBCu;
    {
        const bool branch_taken_0x294dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294DBCu;
        // 0x294dc0: 0xe4a20000  swc1        $f2, 0x0($a1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x294dbc) {
            ctx->pc = 0x294BDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_294bdc;
        }
    }
    ctx->pc = 0x294DC4u;
label_294dc4:
    // 0x294dc4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x294dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x294dc8: 0x1000ff8c  b           . + 4 + (-0x74 << 2)
    ctx->pc = 0x294DC8u;
    {
        const bool branch_taken_0x294dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294DC8u;
        // 0x294dcc: 0xa4a30034  sh          $v1, 0x34($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 52), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294dc8) {
            ctx->pc = 0x294BFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_294bfc;
        }
    }
    ctx->pc = 0x294DD0u;
label_294dd0:
    // 0x294dd0: 0x3e00008  jr          $ra
    ctx->pc = 0x294DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x294DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x294DD8u;
    // 0x294dd8: 0x0  nop
    ctx->pc = 0x294dd8u;
    // NOP
    // 0x294ddc: 0x0  nop
    ctx->pc = 0x294ddcu;
    // NOP
    ctx->pc = 0x294de0u;
}
