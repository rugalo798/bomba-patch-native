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

// Function: sub_002945D0
// Address: 0x2945d0 - 0x294870
void sub_002945D0_0x2945d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002945D0_0x2945d0");
#endif

    switch (ctx->pc) {
        case 0x294618u: goto label_294618;
        case 0x294644u: goto label_294644;
        case 0x29469cu: goto label_29469c;
        case 0x2946c0u: goto label_2946c0;
        case 0x2946d0u: goto label_2946d0;
        case 0x2946e4u: goto label_2946e4;
        case 0x29471cu: goto label_29471c;
        case 0x294818u: goto label_294818;
        case 0x294830u: goto label_294830;
        case 0x294860u: goto label_294860;
        default: break;
    }

    ctx->pc = 0x2945d0u;

    // 0x2945d0: 0x8f8780d8  lw          $a3, -0x7F28($gp)
    ctx->pc = 0x2945d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x2945d4: 0x3c064270  lui         $a2, 0x4270
    ctx->pc = 0x2945d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17008 << 16));
    // 0x2945d8: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x2945d8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2945dc: 0x3c034240  lui         $v1, 0x4240
    ctx->pc = 0x2945dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16960 << 16));
    // 0x2945e0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2945e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2945e4: 0x0  nop
    ctx->pc = 0x2945e4u;
    // NOP
    // 0x2945e8: 0x460c0842  mul.s       $f1, $f1, $f12
    ctx->pc = 0x2945e8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x2945ec: 0xc4e20000  lwc1        $f2, 0x0($a3)
    ctx->pc = 0x2945ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2945f0: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x2945f0u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x2945f4: 0x0  nop
    ctx->pc = 0x2945f4u;
    // NOP
    // 0x2945f8: 0x460200c3  div.s       $f3, $f0, $f2
    ctx->pc = 0x2945f8u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x2945fc: 0x0  nop
    ctx->pc = 0x2945fcu;
    // NOP
    // 0x294600: 0x0  nop
    ctx->pc = 0x294600u;
    // NOP
    // 0x294604: 0x46030836  c.le.s      $f1, $f3
    ctx->pc = 0x294604u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x294608: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x294608u;
    {
        const bool branch_taken_0x294608 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x294608) {
            ctx->pc = 0x29460Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x294608u;
            // 0x29460c: 0x3c033f19  lui         $v1, 0x3F19 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16153 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x294618u;
            goto label_294618;
        }
    }
    ctx->pc = 0x294610u;
    // 0x294610: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x294610u;
    {
        const bool branch_taken_0x294610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294610u;
        // 0x294614: 0x3c064120  lui         $a2, 0x4120 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294610) {
            ctx->pc = 0x294648u;
            goto label_294648;
        }
    }
    ctx->pc = 0x294618u;
label_294618:
    // 0x294618: 0x34639999  ori         $v1, $v1, 0x9999
    ctx->pc = 0x294618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39321);
    // 0x29461c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29461cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x294620: 0x0  nop
    ctx->pc = 0x294620u;
    // NOP
    // 0x294624: 0x460200c3  div.s       $f3, $f0, $f2
    ctx->pc = 0x294624u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x294628: 0x0  nop
    ctx->pc = 0x294628u;
    // NOP
    // 0x29462c: 0x0  nop
    ctx->pc = 0x29462cu;
    // NOP
    // 0x294630: 0x46030834  c.lt.s      $f1, $f3
    ctx->pc = 0x294630u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x294634: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x294634u;
    {
        const bool branch_taken_0x294634 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x294634) {
            ctx->pc = 0x294638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x294634u;
            // 0x294638: 0x460008c6  mov.s       $f3, $f1 (Delay Slot)
            ctx->f[3] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x294644u;
            goto label_294644;
        }
    }
    ctx->pc = 0x29463Cu;
    // 0x29463c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x29463Cu;
    {
        const bool branch_taken_0x29463c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29463c) {
            ctx->pc = 0x294644u;
            goto label_294644;
        }
    }
    ctx->pc = 0x294644u;
label_294644:
    // 0x294644: 0x3c064120  lui         $a2, 0x4120
    ctx->pc = 0x294644u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16672 << 16));
label_294648:
    // 0x294648: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x294648u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x29464c: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x29464cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x294650: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x294650u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x294654: 0x0  nop
    ctx->pc = 0x294654u;
    // NOP
    // 0x294658: 0x46001803  div.s       $f0, $f3, $f0
    ctx->pc = 0x294658u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[3], ctx->f[0]); }
    // 0x29465c: 0x0  nop
    ctx->pc = 0x29465cu;
    // NOP
    // 0x294660: 0x0  nop
    ctx->pc = 0x294660u;
    // NOP
    // 0x294664: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x294664u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x294668: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x294668u;
    {
        const bool branch_taken_0x294668 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x294668) {
            ctx->pc = 0x294674u;
            goto label_294674;
        }
    }
    ctx->pc = 0x294670u;
    // 0x294670: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x294670u;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
label_294674:
    // 0x294674: 0x94a30010  lhu         $v1, 0x10($a1)
    ctx->pc = 0x294674u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x294678: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x294678u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x29467c: 0x54600014  bnel        $v1, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x29467Cu;
    {
        const bool branch_taken_0x29467c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x29467c) {
            ctx->pc = 0x294680u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29467Cu;
            // 0x294680: 0x94a7000c  lhu         $a3, 0xC($a1) (Delay Slot)
            SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2946D0u;
            goto label_2946d0;
        }
    }
    ctx->pc = 0x294684u;
    // 0x294684: 0x94a3000c  lhu         $v1, 0xC($a1)
    ctx->pc = 0x294684u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x294688: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x294688u;
    {
        const bool branch_taken_0x294688 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x294688) {
            ctx->pc = 0x29468Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x294688u;
            // 0x29468c: 0x33042  srl         $a2, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29469Cu;
            goto label_29469c;
        }
    }
    ctx->pc = 0x294690u;
    // 0x294690: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x294690u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x294694: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x294694u;
    {
        const bool branch_taken_0x294694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294694u;
        // 0x294698: 0x46800860  cvt.s.w     $f1, $f1 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x294694) {
            ctx->pc = 0x2946B4u;
            goto label_2946b4;
        }
    }
    ctx->pc = 0x29469Cu;
label_29469c:
    // 0x29469c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x29469cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2946a0: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x2946a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x2946a4: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x2946a4u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2946a8: 0x0  nop
    ctx->pc = 0x2946a8u;
    // NOP
    // 0x2946ac: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2946acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2946b0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x2946b0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_2946b4:
    // 0x2946b4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2946b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2946b8: 0x45020057  bc1fl       . + 4 + (0x57 << 2)
    ctx->pc = 0x2946B8u;
    {
        const bool branch_taken_0x2946b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2946b8) {
            ctx->pc = 0x2946BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2946B8u;
            // 0x2946bc: 0x94a30010  lhu         $v1, 0x10($a1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x294818u;
            goto label_294818;
        }
    }
    ctx->pc = 0x2946C0u;
label_2946c0:
    // 0x2946c0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2946c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x2946c4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2946c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2946c8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2946C8u;
    {
        const bool branch_taken_0x2946c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2946CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2946C8u;
        // 0x2946cc: 0x94a3000c  lhu         $v1, 0xC($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2946c8) {
            ctx->pc = 0x294714u;
            goto label_294714;
        }
    }
    ctx->pc = 0x2946D0u;
label_2946d0:
    // 0x2946d0: 0x4e20004  bltzl       $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x2946D0u;
    {
        const bool branch_taken_0x2946d0 = (GPR_S64(ctx, 7) < 0);
        if (branch_taken_0x2946d0) {
            ctx->pc = 0x2946D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2946D0u;
            // 0x2946d4: 0x73042  srl         $a2, $a3, 1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2946E4u;
            goto label_2946e4;
        }
    }
    ctx->pc = 0x2946D8u;
    // 0x2946d8: 0x44870800  mtc1        $a3, $f1
    ctx->pc = 0x2946d8u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2946dc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2946DCu;
    {
        const bool branch_taken_0x2946dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2946E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2946DCu;
        // 0x2946e0: 0x46800860  cvt.s.w     $f1, $f1 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2946dc) {
            ctx->pc = 0x2946FCu;
            goto label_2946fc;
        }
    }
    ctx->pc = 0x2946E4u;
label_2946e4:
    // 0x2946e4: 0x30e30001  andi        $v1, $a3, 0x1
    ctx->pc = 0x2946e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x2946e8: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x2946e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x2946ec: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x2946ecu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2946f0: 0x0  nop
    ctx->pc = 0x2946f0u;
    // NOP
    // 0x2946f4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2946f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2946f8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x2946f8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_2946fc:
    // 0x2946fc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2946fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x294700: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x294700u;
    {
        const bool branch_taken_0x294700 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x294700) {
            ctx->pc = 0x294710u;
            goto label_294710;
        }
    }
    ctx->pc = 0x294708u;
    // 0x294708: 0xa4a7000e  sh          $a3, 0xE($a1)
    ctx->pc = 0x294708u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 14), (uint16_t)GPR_U32(ctx, 7));
    // 0x29470c: 0xa4a0000c  sh          $zero, 0xC($a1)
    ctx->pc = 0x29470cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 12), (uint16_t)GPR_U32(ctx, 0));
label_294710:
    // 0x294710: 0x94a3000c  lhu         $v1, 0xC($a1)
    ctx->pc = 0x294710u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
label_294714:
    // 0x294714: 0x50600046  beql        $v1, $zero, . + 4 + (0x46 << 2)
    ctx->pc = 0x294714u;
    {
        const bool branch_taken_0x294714 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x294714) {
            ctx->pc = 0x294718u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x294714u;
            // 0x294718: 0xc4a20008  lwc1        $f2, 0x8($a1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x294830u;
            goto label_294830;
        }
    }
    ctx->pc = 0x29471Cu;
label_29471c:
    // 0x29471c: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x29471cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x294720: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x294720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x294724: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x294724u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x294728: 0xe4a10004  swc1        $f1, 0x4($a1)
    ctx->pc = 0x294728u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x29472c: 0x94a3000c  lhu         $v1, 0xC($a1)
    ctx->pc = 0x29472cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x294730: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x294730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x294734: 0xa4a3000c  sh          $v1, 0xC($a1)
    ctx->pc = 0x294734u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x294738: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x294738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29473c: 0xc4a10014  lwc1        $f1, 0x14($a1)
    ctx->pc = 0x29473cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x294740: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x294740u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x294744: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x294744u;
    {
        const bool branch_taken_0x294744 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x294744) {
            ctx->pc = 0x294748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x294744u;
            // 0x294748: 0xe4a20014  swc1        $f2, 0x14($a1) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 20), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x29474Cu;
            goto label_29474c;
        }
    }
    ctx->pc = 0x29474Cu;
label_29474c:
    // 0x29474c: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x29474cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x294750: 0xc4a10018  lwc1        $f1, 0x18($a1)
    ctx->pc = 0x294750u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x294754: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x294754u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x294758: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x294758u;
    {
        const bool branch_taken_0x294758 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x294758) {
            ctx->pc = 0x29475Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x294758u;
            // 0x29475c: 0xe4a20018  swc1        $f2, 0x18($a1) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 24), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x294760u;
            goto label_294760;
        }
    }
    ctx->pc = 0x294760u;
label_294760:
    // 0x294760: 0xc4a30020  lwc1        $f3, 0x20($a1)
    ctx->pc = 0x294760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x294764: 0xc4a10018  lwc1        $f1, 0x18($a1)
    ctx->pc = 0x294764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x294768: 0x46030836  c.le.s      $f1, $f3
    ctx->pc = 0x294768u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29476c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x29476Cu;
    {
        const bool branch_taken_0x29476c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29476c) {
            ctx->pc = 0x294770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29476Cu;
            // 0x294770: 0x460008c6  mov.s       $f3, $f1 (Delay Slot)
            ctx->f[3] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x294774u;
            goto label_294774;
        }
    }
    ctx->pc = 0x294774u;
label_294774:
    // 0x294774: 0xc4a2001c  lwc1        $f2, 0x1C($a1)
    ctx->pc = 0x294774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x294778: 0xc4a10014  lwc1        $f1, 0x14($a1)
    ctx->pc = 0x294778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29477c: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x29477cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x294780: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x294780u;
    {
        const bool branch_taken_0x294780 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x294780) {
            ctx->pc = 0x294784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x294780u;
            // 0x294784: 0x46001046  mov.s       $f1, $f2 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x294788u;
            goto label_294788;
        }
    }
    ctx->pc = 0x294788u;
label_294788:
    // 0x294788: 0x94a6000c  lhu         $a2, 0xC($a1)
    ctx->pc = 0x294788u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x29478c: 0x46030940  add.s       $f5, $f1, $f3
    ctx->pc = 0x29478cu;
    ctx->f[5] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x294790: 0x94a3000e  lhu         $v1, 0xE($a1)
    ctx->pc = 0x294790u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 14)));
    // 0x294794: 0x3c073f00  lui         $a3, 0x3F00
    ctx->pc = 0x294794u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16128 << 16));
    // 0x294798: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x294798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29479c: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x29479cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2947a0: 0x44871800  mtc1        $a3, $f3
    ctx->pc = 0x2947a0u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2947a4: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x2947a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2947a8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2947a8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2947ac: 0x0  nop
    ctx->pc = 0x2947acu;
    // NOP
    // 0x2947b0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2947b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2947b4: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x2947b4u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x2947b8: 0x46012018  adda.s      $f4, $f1
    ctx->pc = 0x2947b8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[1]));
    // 0x2947bc: 0x4605185c  madd.s      $f1, $f3, $f5
    ctx->pc = 0x2947bcu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[5]));
    // 0x2947c0: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x2947c0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x2947c4: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x2947c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x2947c8: 0x94a30010  lhu         $v1, 0x10($a1)
    ctx->pc = 0x2947c8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x2947cc: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x2947ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x2947d0: 0x5060000c  beql        $v1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x2947D0u;
    {
        const bool branch_taken_0x2947d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2947d0) {
            ctx->pc = 0x2947D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2947D0u;
            // 0x2947d4: 0xc4800000  lwc1        $f0, 0x0($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x294804u;
            goto label_294804;
        }
    }
    ctx->pc = 0x2947D8u;
    // 0x2947d8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x2947d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x2947dc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2947dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2947e0: 0xc4a20024  lwc1        $f2, 0x24($a1)
    ctx->pc = 0x2947e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2947e4: 0x460100c1  sub.s       $f3, $f0, $f1
    ctx->pc = 0x2947e4u;
    ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x2947e8: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x2947e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2947ec: 0x46012018  adda.s      $f4, $f1
    ctx->pc = 0x2947ecu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[1]));
    // 0x2947f0: 0x4602185c  madd.s      $f1, $f3, $f2
    ctx->pc = 0x2947f0u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x2947f4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x2947f4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2947f8: 0x0  nop
    ctx->pc = 0x2947f8u;
    // NOP
    // 0x2947fc: 0x0  nop
    ctx->pc = 0x2947fcu;
    // NOP
    // 0x294800: 0x0  nop
    ctx->pc = 0x294800u;
    // NOP
label_294804:
    // 0x294804: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x294804u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x294808: 0xe4a00024  swc1        $f0, 0x24($a1)
    ctx->pc = 0x294808u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 36), bits); }
    // 0x29480c: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x29480cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x294810: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x294810u;
    {
        const bool branch_taken_0x294810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294810u;
        // 0x294814: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x294810) {
            ctx->pc = 0x294860u;
            goto label_294860;
        }
    }
    ctx->pc = 0x294818u;
label_294818:
    // 0x294818: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x294818u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x29481c: 0xa4a30010  sh          $v1, 0x10($a1)
    ctx->pc = 0x29481cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x294820: 0x94a3000c  lhu         $v1, 0xC($a1)
    ctx->pc = 0x294820u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x294824: 0xa4a3000e  sh          $v1, 0xE($a1)
    ctx->pc = 0x294824u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x294828: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x294828u;
    {
        const bool branch_taken_0x294828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29482Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294828u;
        // 0x29482c: 0xa4a0000c  sh          $zero, 0xC($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 12), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294828) {
            ctx->pc = 0x2946C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2946c0;
        }
    }
    ctx->pc = 0x294830u;
label_294830:
    // 0x294830: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x294830u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x294834: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x294834u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x294838: 0xe4a10004  swc1        $f1, 0x4($a1)
    ctx->pc = 0x294838u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x29483c: 0xe4a10008  swc1        $f1, 0x8($a1)
    ctx->pc = 0x29483cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x294840: 0xc4a10014  lwc1        $f1, 0x14($a1)
    ctx->pc = 0x294840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x294844: 0xe4a1001c  swc1        $f1, 0x1C($a1)
    ctx->pc = 0x294844u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
    // 0x294848: 0xc4a10018  lwc1        $f1, 0x18($a1)
    ctx->pc = 0x294848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29484c: 0xe4a10020  swc1        $f1, 0x20($a1)
    ctx->pc = 0x29484cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32), bits); }
    // 0x294850: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x294850u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x294854: 0xe4a10018  swc1        $f1, 0x18($a1)
    ctx->pc = 0x294854u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 24), bits); }
    // 0x294858: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x294858u;
    {
        const bool branch_taken_0x294858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29485Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294858u;
        // 0x29485c: 0xe4a10014  swc1        $f1, 0x14($a1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x294858) {
            ctx->pc = 0x29471Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29471c;
        }
    }
    ctx->pc = 0x294860u;
label_294860:
    // 0x294860: 0x3e00008  jr          $ra
    ctx->pc = 0x294860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x294860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x294868u;
    // 0x294868: 0x0  nop
    ctx->pc = 0x294868u;
    // NOP
    // 0x29486c: 0x0  nop
    ctx->pc = 0x29486cu;
    // NOP
    ctx->pc = 0x294870u;
}
