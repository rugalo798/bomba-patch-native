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

// Function: sub_002013C0
// Address: 0x2013c0 - 0x201750
void sub_002013C0_0x2013c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002013C0_0x2013c0");
#endif

    switch (ctx->pc) {
        case 0x201404u: goto label_201404;
        case 0x201418u: goto label_201418;
        case 0x20149cu: goto label_20149c;
        case 0x2014bcu: goto label_2014bc;
        case 0x2014d4u: goto label_2014d4;
        case 0x20150cu: goto label_20150c;
        case 0x201514u: goto label_201514;
        case 0x201520u: goto label_201520;
        case 0x201540u: goto label_201540;
        case 0x201548u: goto label_201548;
        case 0x201560u: goto label_201560;
        case 0x201598u: goto label_201598;
        case 0x2015e8u: goto label_2015e8;
        case 0x201644u: goto label_201644;
        case 0x20164cu: goto label_20164c;
        case 0x2016dcu: goto label_2016dc;
        case 0x201724u: goto label_201724;
        case 0x20172cu: goto label_20172c;
        case 0x201738u: goto label_201738;
        default: break;
    }

    ctx->pc = 0x2013c0u;

    // 0x2013c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2013c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2013c4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x2013c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x2013c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2013c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2013cc: 0x240201bf  addiu       $v0, $zero, 0x1BF
    ctx->pc = 0x2013ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 447));
    // 0x2013d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2013d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2013d4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2013d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2013d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2013d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2013dc: 0xa080004c  sb          $zero, 0x4C($a0)
    ctx->pc = 0x2013dcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 76), (uint8_t)GPR_U32(ctx, 0));
    // 0x2013e0: 0xac830048  sw          $v1, 0x48($a0)
    ctx->pc = 0x2013e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
    // 0x2013e4: 0xa0800050  sb          $zero, 0x50($a0)
    ctx->pc = 0x2013e4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 80), (uint8_t)GPR_U32(ctx, 0));
    // 0x2013e8: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x2013e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x2013ec: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x2013ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2013f0: 0xe4800028  swc1        $f0, 0x28($a0)
    ctx->pc = 0x2013f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x2013f4: 0xa4820030  sh          $v0, 0x30($a0)
    ctx->pc = 0x2013f4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 48), (uint16_t)GPR_U32(ctx, 2));
    // 0x2013f8: 0x94840030  lhu         $a0, 0x30($a0)
    ctx->pc = 0x2013f8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x2013fc: 0xc080014  jal         func_200050
    ctx->pc = 0x2013FCu;
    SET_GPR_U32(ctx, 31, 0x201404u);
    ctx->pc = 0x201400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2013FCu;
    // 0x201400: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200050u, 0x2013FCu, 0x201404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201404u;
label_201404:
    // 0x201404: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x201404u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x201408: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x201408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20140c: 0xae200038  sw          $zero, 0x38($s1)
    ctx->pc = 0x20140cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
    // 0x201410: 0xc06ac3c  jal         func_1AB0F0
    ctx->pc = 0x201410u;
    SET_GPR_U32(ctx, 31, 0x201418u);
    ctx->pc = 0x201414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201410u;
    // 0x201414: 0xa6200034  sh          $zero, 0x34($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 52), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB0F0u, 0x201410u, 0x201418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201418u;
label_201418:
    // 0x201418: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x201418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20141c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20141cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x201420: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x201420u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x201424: 0x3e00008  jr          $ra
    ctx->pc = 0x201424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201424u;
        // 0x201428: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20142Cu;
    // 0x20142c: 0x0  nop
    ctx->pc = 0x20142cu;
    // NOP
    // 0x201430: 0x24a30064  addiu       $v1, $a1, 0x64
    ctx->pc = 0x201430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 100));
    // 0x201434: 0x8f8580d8  lw          $a1, -0x7F28($gp)
    ctx->pc = 0x201434u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x201438: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x201438u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20143c: 0x0  nop
    ctx->pc = 0x20143cu;
    // NOP
    // 0x201440: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x201440u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x201444: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x201444u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
    // 0x201448: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x201448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20144c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x20144cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x201450: 0x0  nop
    ctx->pc = 0x201450u;
    // NOP
    // 0x201454: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x201454u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x201458: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x201458u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x20145c: 0x0  nop
    ctx->pc = 0x20145cu;
    // NOP
    // 0x201460: 0x0  nop
    ctx->pc = 0x201460u;
    // NOP
    // 0x201464: 0x3e00008  jr          $ra
    ctx->pc = 0x201464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201464u;
        // 0x201468: 0xe4800028  swc1        $f0, 0x28($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20146Cu;
    // 0x20146c: 0x0  nop
    ctx->pc = 0x20146cu;
    // NOP
    // 0x201470: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x201470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x201474: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x201474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x201478: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x201478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x20147c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x20147cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x201480: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x201480u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201484: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x201484u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x201488: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x201488u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20148c: 0x94830030  lhu         $v1, 0x30($a0)
    ctx->pc = 0x20148cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x201490: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x201490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x201494: 0x1462001f  bne         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x201494u;
    {
        const bool branch_taken_0x201494 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x201498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201494u;
        // 0x201498: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x201494) {
            ctx->pc = 0x201514u;
            goto label_201514;
        }
    }
    ctx->pc = 0x20149Cu;
label_20149c:
    // 0x20149c: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x20149cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x2014a0: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x2014a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2014a4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2014a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2014a8: 0xe6200028  swc1        $f0, 0x28($s1)
    ctx->pc = 0x2014a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x2014ac: 0xa6300030  sh          $s0, 0x30($s1)
    ctx->pc = 0x2014acu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 48), (uint16_t)GPR_U32(ctx, 16));
    // 0x2014b0: 0xae200038  sw          $zero, 0x38($s1)
    ctx->pc = 0x2014b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
    // 0x2014b4: 0xc080014  jal         func_200050
    ctx->pc = 0x2014B4u;
    SET_GPR_U32(ctx, 31, 0x2014BCu);
    ctx->pc = 0x2014B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2014B4u;
    // 0x2014b8: 0xa6200034  sh          $zero, 0x34($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 52), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200050u, 0x2014B4u, 0x2014BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2014BCu;
label_2014bc:
    // 0x2014bc: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x2014bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x2014c0: 0x96250030  lhu         $a1, 0x30($s1)
    ctx->pc = 0x2014c0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x2014c4: 0x28a1059a  slti        $at, $a1, 0x59A
    ctx->pc = 0x2014c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1434) ? 1 : 0);
    // 0x2014c8: 0x50200015  beql        $at, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x2014C8u;
    {
        const bool branch_taken_0x2014c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2014c8) {
            ctx->pc = 0x2014CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2014C8u;
            // 0x2014cc: 0x8f8480d8  lw          $a0, -0x7F28($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x201520u;
            goto label_201520;
        }
    }
    ctx->pc = 0x2014D0u;
    // 0x2014d0: 0x8f8480d8  lw          $a0, -0x7F28($gp)
    ctx->pc = 0x2014d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
label_2014d4:
    // 0x2014d4: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x2014d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x2014d8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2014d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2014dc: 0xc6210038  lwc1        $f1, 0x38($s1)
    ctx->pc = 0x2014dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2014e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2014e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2014e4: 0xc4602fd8  lwc1        $f0, 0x2FD8($v1)
    ctx->pc = 0x2014e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2014e8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2014e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2014ec: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2014ecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2014f0: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x2014F0u;
    {
        const bool branch_taken_0x2014f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2014f0) {
            ctx->pc = 0x201540u;
            goto label_201540;
        }
    }
    ctx->pc = 0x2014F8u;
    // 0x2014f8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2014f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2014fc: 0x0  nop
    ctx->pc = 0x2014fcu;
    // NOP
    // 0x201500: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x201500u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x201504: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x201504u;
    {
        const bool branch_taken_0x201504 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x201504) {
            ctx->pc = 0x201540u;
            goto label_201540;
        }
    }
    ctx->pc = 0x20150Cu;
label_20150c:
    // 0x20150c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x20150Cu;
    {
        const bool branch_taken_0x20150c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20150Cu;
        // 0x201510: 0xe6340038  swc1        $f20, 0x38($s1) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20150c) {
            ctx->pc = 0x201548u;
            goto label_201548;
        }
    }
    ctx->pc = 0x201514u;
label_201514:
    // 0x201514: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x201514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x201518: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x201518u;
    {
        const bool branch_taken_0x201518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20151Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201518u;
        // 0x20151c: 0xa2220050  sb          $v0, 0x50($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 80), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201518) {
            ctx->pc = 0x20149Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20149c;
        }
    }
    ctx->pc = 0x201520u;
label_201520:
    // 0x201520: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x201520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x201524: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x201524u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x201528: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x201528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20152c: 0x8c63178c  lw          $v1, 0x178C($v1)
    ctx->pc = 0x20152cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6028)));
    // 0x201530: 0x1060fff6  beqz        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x201530u;
    {
        const bool branch_taken_0x201530 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x201530) {
            ctx->pc = 0x20150Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20150c;
        }
    }
    ctx->pc = 0x201538u;
    // 0x201538: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x201538u;
    {
        const bool branch_taken_0x201538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20153Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201538u;
        // 0x20153c: 0x8f8480d8  lw          $a0, -0x7F28($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201538) {
            ctx->pc = 0x2014D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2014d4;
        }
    }
    ctx->pc = 0x201540u;
label_201540:
    // 0x201540: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x201540u;
    {
        const bool branch_taken_0x201540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201540u;
        // 0x201544: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201540) {
            ctx->pc = 0x20150Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20150c;
        }
    }
    ctx->pc = 0x201548u;
label_201548:
    // 0x201548: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x201548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20154c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x20154cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x201550: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x201550u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x201554: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x201554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x201558: 0x3e00008  jr          $ra
    ctx->pc = 0x201558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20155Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201558u;
        // 0x20155c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201560u;
label_201560:
    // 0x201560: 0x3e00008  jr          $ra
    ctx->pc = 0x201560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201568u;
    // 0x201568: 0x0  nop
    ctx->pc = 0x201568u;
    // NOP
    // 0x20156c: 0x0  nop
    ctx->pc = 0x20156cu;
    // NOP
    // 0x201570: 0x3e00008  jr          $ra
    ctx->pc = 0x201570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201578u;
    // 0x201578: 0x0  nop
    ctx->pc = 0x201578u;
    // NOP
    // 0x20157c: 0x0  nop
    ctx->pc = 0x20157cu;
    // NOP
    // 0x201580: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x201580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x201584: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x201584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x201588: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x201588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20158c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20158cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201590: 0xc080014  jal         func_200050
    ctx->pc = 0x201590u;
    SET_GPR_U32(ctx, 31, 0x201598u);
    ctx->pc = 0x201594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201590u;
    // 0x201594: 0x94840030  lhu         $a0, 0x30($a0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200050u, 0x201590u, 0x201598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x201598u;
label_201598:
    // 0x201598: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x201598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x20159c: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x20159Cu;
    {
        const bool branch_taken_0x20159c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20159c) {
            ctx->pc = 0x2015A8u;
            goto label_2015a8;
        }
    }
    ctx->pc = 0x2015A4u;
    // 0x2015a4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2015a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_2015a8:
    // 0x2015a8: 0xc6010028  lwc1        $f1, 0x28($s0)
    ctx->pc = 0x2015a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2015ac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2015acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2015b0: 0x0  nop
    ctx->pc = 0x2015b0u;
    // NOP
    // 0x2015b4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x2015b4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2015b8: 0x4501005f  bc1t        . + 4 + (0x5F << 2)
    ctx->pc = 0x2015B8u;
    {
        const bool branch_taken_0x2015b8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2015b8) {
            ctx->pc = 0x201738u;
            goto label_201738;
        }
    }
    ctx->pc = 0x2015C0u;
    // 0x2015c0: 0x9205004c  lbu         $a1, 0x4C($s0)
    ctx->pc = 0x2015c0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x2015c4: 0x10a00021  beqz        $a1, . + 4 + (0x21 << 2)
    ctx->pc = 0x2015C4u;
    {
        const bool branch_taken_0x2015c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2015c4) {
            ctx->pc = 0x20164Cu;
            goto label_20164c;
        }
    }
    ctx->pc = 0x2015CCu;
    // 0x2015cc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x2015ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x2015d0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2015d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2015d4: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2015D4u;
    {
        const bool branch_taken_0x2015d4 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x2015d4) {
            ctx->pc = 0x2015E8u;
            goto label_2015e8;
        }
    }
    ctx->pc = 0x2015DCu;
    // 0x2015dc: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x2015dcu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2015e0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2015E0u;
    {
        const bool branch_taken_0x2015e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2015E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2015E0u;
        // 0x2015e4: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2015e0) {
            ctx->pc = 0x201604u;
            goto label_201604;
        }
    }
    ctx->pc = 0x2015E8u;
label_2015e8:
    // 0x2015e8: 0x52042  srl         $a0, $a1, 1
    ctx->pc = 0x2015e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x2015ec: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x2015ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x2015f0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x2015f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x2015f4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2015f4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2015f8: 0x0  nop
    ctx->pc = 0x2015f8u;
    // NOP
    // 0x2015fc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2015fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x201600: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x201600u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_201604:
    // 0x201604: 0x0  nop
    ctx->pc = 0x201604u;
    // NOP
    // 0x201608: 0x0  nop
    ctx->pc = 0x201608u;
    // NOP
    // 0x20160c: 0x46000883  div.s       $f2, $f1, $f0
    ctx->pc = 0x20160cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x201610: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x201610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x201614: 0xc6010048  lwc1        $f1, 0x48($s0)
    ctx->pc = 0x201614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x201618: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x201618u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20161c: 0x0  nop
    ctx->pc = 0x20161cu;
    // NOP
    // 0x201620: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x201620u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x201624: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x201624u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x201628: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x201628u;
    {
        const bool branch_taken_0x201628 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x20162Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201628u;
        // 0x20162c: 0xe6010048  swc1        $f1, 0x48($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x201628) {
            ctx->pc = 0x201644u;
            goto label_201644;
        }
    }
    ctx->pc = 0x201630u;
    // 0x201630: 0x9203004d  lbu         $v1, 0x4D($s0)
    ctx->pc = 0x201630u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 77)));
    // 0x201634: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x201634u;
    {
        const bool branch_taken_0x201634 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x201634) {
            ctx->pc = 0x20164Cu;
            goto label_20164c;
        }
    }
    ctx->pc = 0x20163Cu;
    // 0x20163c: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x20163Cu;
    {
        const bool branch_taken_0x20163c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20163Cu;
        // 0x201640: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20163c) {
            ctx->pc = 0x20173Cu;
            goto label_20173c;
        }
    }
    ctx->pc = 0x201644u;
label_201644:
    // 0x201644: 0xc07fc28  jal         func_1FF0A0
    ctx->pc = 0x201644u;
    SET_GPR_U32(ctx, 31, 0x20164Cu);
    ctx->pc = 0x201648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201644u;
    // 0x201648: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF0A0u, 0x201644u, 0x20164Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20164Cu;
label_20164c:
    // 0x20164c: 0xa2000051  sb          $zero, 0x51($s0)
    ctx->pc = 0x20164cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 81), (uint8_t)GPR_U32(ctx, 0));
    // 0x201650: 0x3c033a83  lui         $v1, 0x3A83
    ctx->pc = 0x201650u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14979 << 16));
    // 0x201654: 0x86040034  lh          $a0, 0x34($s0)
    ctx->pc = 0x201654u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x201658: 0x3463126f  ori         $v1, $v1, 0x126F
    ctx->pc = 0x201658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4719);
    // 0x20165c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x20165cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x201660: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x201660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x201664: 0xa6030034  sh          $v1, 0x34($s0)
    ctx->pc = 0x201664u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 52), (uint16_t)GPR_U32(ctx, 3));
    // 0x201668: 0xc6020028  lwc1        $f2, 0x28($s0)
    ctx->pc = 0x201668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x20166c: 0xc6010038  lwc1        $f1, 0x38($s0)
    ctx->pc = 0x20166cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x201670: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x201670u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x201674: 0xe6010038  swc1        $f1, 0x38($s0)
    ctx->pc = 0x201674u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x201678: 0xc6010038  lwc1        $f1, 0x38($s0)
    ctx->pc = 0x201678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20167c: 0x96040030  lhu         $a0, 0x30($s0)
    ctx->pc = 0x20167cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x201680: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x201680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x201684: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x201684u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x201688: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x201688u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x20168c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20168cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x201690: 0xc4602fd8  lwc1        $f0, 0x2FD8($v1)
    ctx->pc = 0x201690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x201694: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x201694u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x201698: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x201698u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20169c: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x20169Cu;
    {
        const bool branch_taken_0x20169c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x20169c) {
            ctx->pc = 0x2016E8u;
            goto label_2016e8;
        }
    }
    ctx->pc = 0x2016A4u;
    // 0x2016a4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2016a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2016a8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2016a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2016ac: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2016acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2016b0: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x2016B0u;
    {
        const bool branch_taken_0x2016b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2016b0) {
            ctx->pc = 0x2016DCu;
            goto label_2016dc;
        }
    }
    ctx->pc = 0x2016B8u;
    // 0x2016b8: 0xc6010038  lwc1        $f1, 0x38($s0)
    ctx->pc = 0x2016b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2016bc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2016bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2016c0: 0x0  nop
    ctx->pc = 0x2016c0u;
    // NOP
    // 0x2016c4: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x2016c4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x2016c8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2016c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2016cc: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x2016CCu;
    {
        const bool branch_taken_0x2016cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2016D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2016CCu;
        // 0x2016d0: 0xe6010038  swc1        $f1, 0x38($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2016cc) {
            ctx->pc = 0x2016E0u;
            goto label_2016e0;
        }
    }
    ctx->pc = 0x2016D4u;
    // 0x2016d4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2016D4u;
    {
        const bool branch_taken_0x2016d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2016D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2016D4u;
        // 0x2016d8: 0xe6000038  swc1        $f0, 0x38($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2016d4) {
            ctx->pc = 0x2016E0u;
            goto label_2016e0;
        }
    }
    ctx->pc = 0x2016DCu;
label_2016dc:
    // 0x2016dc: 0xe6020038  swc1        $f2, 0x38($s0)
    ctx->pc = 0x2016dcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
label_2016e0:
    // 0x2016e0: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x2016e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2016e4: 0xa6030034  sh          $v1, 0x34($s0)
    ctx->pc = 0x2016e4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 52), (uint16_t)GPR_U32(ctx, 3));
label_2016e8:
    // 0x2016e8: 0x96040030  lhu         $a0, 0x30($s0)
    ctx->pc = 0x2016e8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x2016ec: 0xc6010038  lwc1        $f1, 0x38($s0)
    ctx->pc = 0x2016ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2016f0: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x2016f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x2016f4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2016f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2016f8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2016f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2016fc: 0xc4602fd8  lwc1        $f0, 0x2FD8($v1)
    ctx->pc = 0x2016fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x201700: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x201700u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x201704: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x201704u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x201708: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x201708u;
    {
        const bool branch_taken_0x201708 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x201708) {
            ctx->pc = 0x20172Cu;
            goto label_20172c;
        }
    }
    ctx->pc = 0x201710u;
    // 0x201710: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x201710u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x201714: 0x0  nop
    ctx->pc = 0x201714u;
    // NOP
    // 0x201718: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x201718u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20171c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x20171Cu;
    {
        const bool branch_taken_0x20171c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x20171c) {
            ctx->pc = 0x20172Cu;
            goto label_20172c;
        }
    }
    ctx->pc = 0x201724u;
label_201724:
    // 0x201724: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x201724u;
    {
        const bool branch_taken_0x201724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x201724) {
            ctx->pc = 0x201738u;
            goto label_201738;
        }
    }
    ctx->pc = 0x20172Cu;
label_20172c:
    // 0x20172c: 0xa6000034  sh          $zero, 0x34($s0)
    ctx->pc = 0x20172cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x201730: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x201730u;
    {
        const bool branch_taken_0x201730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201730u;
        // 0x201734: 0xae000038  sw          $zero, 0x38($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201730) {
            ctx->pc = 0x201724u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201724;
        }
    }
    ctx->pc = 0x201738u;
label_201738:
    // 0x201738: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x201738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_20173c:
    // 0x20173c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20173cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x201740: 0x3e00008  jr          $ra
    ctx->pc = 0x201740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201740u;
        // 0x201744: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201748u;
    // 0x201748: 0x0  nop
    ctx->pc = 0x201748u;
    // NOP
    // 0x20174c: 0x0  nop
    ctx->pc = 0x20174cu;
    // NOP
    ctx->pc = 0x201750u;
}
