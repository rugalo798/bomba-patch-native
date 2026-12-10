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

// Function: sub_0019F590
// Address: 0x19f590 - 0x19fac0
void sub_0019F590_0x19f590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F590_0x19f590");
#endif

    switch (ctx->pc) {
        case 0x19f5dcu: goto label_19f5dc;
        case 0x19f5e8u: goto label_19f5e8;
        case 0x19f61cu: goto label_19f61c;
        case 0x19f654u: goto label_19f654;
        case 0x19f68cu: goto label_19f68c;
        case 0x19f6c4u: goto label_19f6c4;
        case 0x19f6f0u: goto label_19f6f0;
        case 0x19f70cu: goto label_19f70c;
        case 0x19f724u: goto label_19f724;
        case 0x19f760u: goto label_19f760;
        case 0x19f770u: goto label_19f770;
        case 0x19f780u: goto label_19f780;
        case 0x19f86cu: goto label_19f86c;
        case 0x19f934u: goto label_19f934;
        case 0x19f978u: goto label_19f978;
        case 0x19f9d4u: goto label_19f9d4;
        case 0x19f9dcu: goto label_19f9dc;
        case 0x19fa24u: goto label_19fa24;
        case 0x19fa8cu: goto label_19fa8c;
        default: break;
    }

    ctx->pc = 0x19f590u;

    // 0x19f590: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x19f590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x19f594: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x19f594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x19f598: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x19f598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x19f59c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x19f59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x19f5a0: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x19f5a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f5a4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x19f5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x19f5a8: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x19f5a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f5ac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x19f5acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x19f5b0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19f5b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f5b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19f5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x19f5b8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x19f5b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f5bc: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x19f5bcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x19f5c0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x19f5c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f5c4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x19f5c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x19f5c8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x19f5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19f5cc: 0x10600132  beqz        $v1, . + 4 + (0x132 << 2)
    ctx->pc = 0x19F5CCu;
    {
        const bool branch_taken_0x19f5cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F5CCu;
        // 0x19f5d0: 0x46006546  mov.s       $f21, $f12 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f5cc) {
            ctx->pc = 0x19FA98u;
            goto label_19fa98;
        }
    }
    ctx->pc = 0x19F5D4u;
    // 0x19f5d4: 0xc04ad2c  jal         func_12B4B0
    ctx->pc = 0x19F5D4u;
    SET_GPR_U32(ctx, 31, 0x19F5DCu);
    ctx->pc = 0x19F5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F5D4u;
    // 0x19f5d8: 0x46006b06  mov.s       $f12, $f13 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B4B0u, 0x19F5D4u, 0x19F5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F5DCu;
label_19f5dc:
    // 0x19f5dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19f5dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f5e0: 0xc04a9c4  jal         func_12A710
    ctx->pc = 0x19F5E0u;
    SET_GPR_U32(ctx, 31, 0x19F5E8u);
    ctx->pc = 0x19F5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F5E0u;
    // 0x19f5e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12A710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12A710u, 0x19F5E0u, 0x19F5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F5E8u;
label_19f5e8:
    // 0x19f5e8: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x19f5e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x19f5ec: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x19F5ECu;
    {
        const bool branch_taken_0x19f5ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f5ec) {
            ctx->pc = 0x19F65Cu;
            goto label_19f65c;
        }
    }
    ctx->pc = 0x19F5F4u;
    // 0x19f5f4: 0xc6410068  lwc1        $f1, 0x68($s2)
    ctx->pc = 0x19f5f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19f5f8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x19f5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x19f5fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19f5fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19f600: 0x0  nop
    ctx->pc = 0x19f600u;
    // NOP
    // 0x19f604: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x19f604u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19f608: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x19F608u;
    {
        const bool branch_taken_0x19f608 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x19F60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F608u;
        // 0x19f60c: 0xc643006c  lwc1        $f3, 0x6C($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f608) {
            ctx->pc = 0x19F61Cu;
            goto label_19f61c;
        }
    }
    ctx->pc = 0x19F610u;
    // 0x19f610: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19f614: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x19F614u;
    {
        const bool branch_taken_0x19f614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F614u;
        // 0x19f618: 0xe440fff0  swc1        $f0, -0x10($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4294967280), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f614) {
            ctx->pc = 0x19F624u;
            goto label_19f624;
        }
    }
    ctx->pc = 0x19F61Cu;
label_19f61c:
    // 0x19f61c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f61cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19f620: 0xe441fff0  swc1        $f1, -0x10($v0)
    ctx->pc = 0x19f620u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4FFFF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFFF0u, _value); } while (0); }
label_19f624:
    // 0x19f624: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19f628: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x19f628u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
    // 0x19f62c: 0xc442fff0  lwc1        $f2, -0x10($v0)
    ctx->pc = 0x19f62cu;
    { uint32_t bits = FAST_READ32(0x4FFFF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19f630: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x19f630u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19f634: 0x46021801  sub.s       $f0, $f3, $f2
    ctx->pc = 0x19f634u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x19f638: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x19f638u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19f63c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x19F63Cu;
    {
        const bool branch_taken_0x19f63c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19f63c) {
            ctx->pc = 0x19F654u;
            goto label_19f654;
        }
    }
    ctx->pc = 0x19F644u;
    // 0x19f644: 0x46020800  add.s       $f0, $f1, $f2
    ctx->pc = 0x19f644u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x19f648: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19f64c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x19F64Cu;
    {
        const bool branch_taken_0x19f64c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F64Cu;
        // 0x19f650: 0xe440fff4  swc1        $f0, -0xC($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4294967284), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f64c) {
            ctx->pc = 0x19F65Cu;
            goto label_19f65c;
        }
    }
    ctx->pc = 0x19F654u;
label_19f654:
    // 0x19f654: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19f658: 0xe443fff4  swc1        $f3, -0xC($v0)
    ctx->pc = 0x19f658u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4FFFF4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFFF4u, _value); } while (0); }
label_19f65c:
    // 0x19f65c: 0x32620002  andi        $v0, $s3, 0x2
    ctx->pc = 0x19f65cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)2);
    // 0x19f660: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x19F660u;
    {
        const bool branch_taken_0x19f660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f660) {
            ctx->pc = 0x19F6CCu;
            goto label_19f6cc;
        }
    }
    ctx->pc = 0x19F668u;
    // 0x19f668: 0xc6400060  lwc1        $f0, 0x60($s2)
    ctx->pc = 0x19f668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19f66c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x19f66cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x19f670: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19f670u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19f674: 0x0  nop
    ctx->pc = 0x19f674u;
    // NOP
    // 0x19f678: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x19f678u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x19f67c: 0x0  nop
    ctx->pc = 0x19f67cu;
    // NOP
    // 0x19f680: 0x0  nop
    ctx->pc = 0x19f680u;
    // NOP
    // 0x19f684: 0xc0474a0  jal         func_11D280
    ctx->pc = 0x19F684u;
    SET_GPR_U32(ctx, 31, 0x19F68Cu);
    ctx->pc = 0x11D280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D280u, 0x19F684u, 0x19F68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F68Cu;
label_19f68c:
    // 0x19f68c: 0x3c0343a0  lui         $v1, 0x43A0
    ctx->pc = 0x19f68cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17312 << 16));
    // 0x19f690: 0x3c024348  lui         $v0, 0x4348
    ctx->pc = 0x19f690u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17224 << 16));
    // 0x19f694: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x19f694u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x19f698: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19f698u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19f69c: 0x0  nop
    ctx->pc = 0x19f69cu;
    // NOP
    // 0x19f6a0: 0x46001003  div.s       $f0, $f2, $f0
    ctx->pc = 0x19f6a0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x19f6a4: 0x0  nop
    ctx->pc = 0x19f6a4u;
    // NOP
    // 0x19f6a8: 0x0  nop
    ctx->pc = 0x19f6a8u;
    // NOP
    // 0x19f6ac: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x19f6acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19f6b0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x19F6B0u;
    {
        const bool branch_taken_0x19f6b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19f6b0) {
            ctx->pc = 0x19F6C4u;
            goto label_19f6c4;
        }
    }
    ctx->pc = 0x19F6B8u;
    // 0x19f6b8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19f6bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x19F6BCu;
    {
        const bool branch_taken_0x19f6bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F6BCu;
        // 0x19f6c0: 0xe441fff8  swc1        $f1, -0x8($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4294967288), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f6bc) {
            ctx->pc = 0x19F6CCu;
            goto label_19f6cc;
        }
    }
    ctx->pc = 0x19F6C4u;
label_19f6c4:
    // 0x19f6c4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19f6c8: 0xe440fff8  swc1        $f0, -0x8($v0)
    ctx->pc = 0x19f6c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4FFFF8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFFF8u, _value); } while (0); }
label_19f6cc:
    // 0x19f6cc: 0x32620004  andi        $v0, $s3, 0x4
    ctx->pc = 0x19f6ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)4);
    // 0x19f6d0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19F6D0u;
    {
        const bool branch_taken_0x19f6d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f6d0) {
            ctx->pc = 0x19F6E4u;
            goto label_19f6e4;
        }
    }
    ctx->pc = 0x19F6D8u;
    // 0x19f6d8: 0x7a430050  lq          $v1, 0x50($s2)
    ctx->pc = 0x19f6d8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x19f6dc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19f6e0: 0x7c430000  sq          $v1, 0x0($v0)
    ctx->pc = 0x19f6e0u;
    do { __m128i _value = (GPR_VEC(ctx, 3)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x500000u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x500000u, _value); } while (0);
label_19f6e4:
    // 0x19f6e4: 0x26450010  addiu       $a1, $s2, 0x10
    ctx->pc = 0x19f6e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x19f6e8: 0xc040f34  jal         func_103CD0
    ctx->pc = 0x19F6E8u;
    SET_GPR_U32(ctx, 31, 0x19F6F0u);
    ctx->pc = 0x19F6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F6E8u;
    // 0x19f6ec: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103CD0u, 0x19F6E8u, 0x19F6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F6F0u;
label_19f6f0:
    // 0x19f6f0: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x19f6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x19f6f4: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x19f6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x19f6f8: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x19f6f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x19f6fc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x19f6fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f700: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x19f700u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x19f704: 0xc041028  jal         func_1040A0
    ctx->pc = 0x19F704u;
    SET_GPR_U32(ctx, 31, 0x19F70Cu);
    ctx->pc = 0x19F708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F704u;
    // 0x19f708: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x19F704u, 0x19F70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F70Cu;
label_19f70c:
    // 0x19f70c: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x19F70Cu;
    {
        const bool branch_taken_0x19f70c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f70c) {
            ctx->pc = 0x19F724u;
            goto label_19f724;
        }
    }
    ctx->pc = 0x19F714u;
    // 0x19f714: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x19f714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x19f718: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x19f718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f71c: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x19F71Cu;
    SET_GPR_U32(ctx, 31, 0x19F724u);
    ctx->pc = 0x19F720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F71Cu;
    // 0x19f720: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x19F71Cu, 0x19F724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F724u;
label_19f724:
    // 0x19f724: 0x27b200e0  addiu       $s2, $sp, 0xE0
    ctx->pc = 0x19f724u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x19f728: 0x27b100e4  addiu       $s1, $sp, 0xE4
    ctx->pc = 0x19f728u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x19f72c: 0x27b000e8  addiu       $s0, $sp, 0xE8
    ctx->pc = 0x19f72cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x19f730: 0xc6420000  lwc1        $f2, 0x0($s2)
    ctx->pc = 0x19f730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19f734: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x19f734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19f738: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x19f738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19f73c: 0x46151082  mul.s       $f2, $f2, $f21
    ctx->pc = 0x19f73cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[21]);
    // 0x19f740: 0x46150842  mul.s       $f1, $f1, $f21
    ctx->pc = 0x19f740u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[21]);
    // 0x19f744: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x19f744u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x19f748: 0xe6420000  swc1        $f2, 0x0($s2)
    ctx->pc = 0x19f748u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x19f74c: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x19f74cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x19f750: 0x12800046  beqz        $s4, . + 4 + (0x46 << 2)
    ctx->pc = 0x19F750u;
    {
        const bool branch_taken_0x19f750 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F750u;
        // 0x19f754: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f750) {
            ctx->pc = 0x19F86Cu;
            goto label_19f86c;
        }
    }
    ctx->pc = 0x19F758u;
    // 0x19f758: 0xc067b90  jal         func_19EE40
    ctx->pc = 0x19F758u;
    SET_GPR_U32(ctx, 31, 0x19F760u);
    ctx->pc = 0x19EE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EE40u, 0x19F758u, 0x19F760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F760u;
label_19f760:
    // 0x19f760: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x19f760u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x19f764: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x19f764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x19f768: 0xc040f34  jal         func_103CD0
    ctx->pc = 0x19F768u;
    SET_GPR_U32(ctx, 31, 0x19F770u);
    ctx->pc = 0x19F76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F768u;
    // 0x19f76c: 0x24a50060  addiu       $a1, $a1, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103CD0u, 0x19F768u, 0x19F770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F770u;
label_19f770:
    // 0x19f770: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x19f770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x19f774: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x19f774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x19f778: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x19F778u;
    SET_GPR_U32(ctx, 31, 0x19F780u);
    ctx->pc = 0x19F77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F778u;
    // 0x19f77c: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x19F778u, 0x19F780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F780u;
label_19f780:
    // 0x19f780: 0x8f829b9c  lw          $v0, -0x6464($gp)
    ctx->pc = 0x19f780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941596)));
    // 0x19f784: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x19f784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x19f788: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x19F788u;
    {
        const bool branch_taken_0x19f788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f788) {
            ctx->pc = 0x19F860u;
            goto label_19f860;
        }
    }
    ctx->pc = 0x19F790u;
    // 0x19f790: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19f790u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19f794: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19f798: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19f798u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x19f79c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x19f79cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x19f7a0: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x19f7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x19f7a4: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x19f7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x19f7a8: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x19f7a8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x500020u));
    // 0x19f7ac: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x19f7acu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x500010u));
    // 0x19f7b0: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x19f7b0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x19f7b4: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x19f7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x19f7b8: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x19f7b8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19f7bc: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x19f7bcu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19f7c0: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x19f7c0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x19f7c4: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x19f7c4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x19f7c8: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x19f7c8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x19f7cc: 0x48222800  qmfc2.ni    $v0, $vf5
    ctx->pc = 0x19f7ccu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x19f7d0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x19f7d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19f7d4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19f7d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19f7d8: 0x0  nop
    ctx->pc = 0x19f7d8u;
    // NOP
    // 0x19f7dc: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x19f7dcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19f7e0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x19F7E0u;
    {
        const bool branch_taken_0x19f7e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x19f7e0) {
            ctx->pc = 0x19F808u;
            goto label_19f808;
        }
    }
    ctx->pc = 0x19F7E8u;
    // 0x19f7e8: 0x3c03461c  lui         $v1, 0x461C
    ctx->pc = 0x19f7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17948 << 16));
    // 0x19f7ec: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19f7f0: 0x34644000  ori         $a0, $v1, 0x4000
    ctx->pc = 0x19f7f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x19f7f4: 0xac440030  sw          $a0, 0x30($v0)
    ctx->pc = 0x19f7f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x500030u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500030u, _value); } while (0);
    // 0x19f7f8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x19f7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x19f7fc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19f800: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x19F800u;
    {
        const bool branch_taken_0x19f800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F800u;
        // 0x19f804: 0xac430048  sw          $v1, 0x48($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f800) {
            ctx->pc = 0x19F858u;
            goto label_19f858;
        }
    }
    ctx->pc = 0x19F808u;
label_19f808:
    // 0x19f808: 0x0  nop
    ctx->pc = 0x19f808u;
    // NOP
    // 0x19f80c: 0x0  nop
    ctx->pc = 0x19f80cu;
    // NOP
    // 0x19f810: 0x460100c4  c1          0x100C4
    ctx->pc = 0x19f810u;
    ctx->f[3] = FPU_SQRT_S(ctx->f[1]);
    // 0x19f814: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x19f814u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x19f818: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x19f818u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x19f81c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19f81cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19f820: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x19f820u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x19f824: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x19f824u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x19f828: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19f828u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x19f82c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f82cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19f830: 0xc4e20040  lwc1        $f2, 0x40($a3)
    ctx->pc = 0x19f830u;
    { uint32_t bits = FAST_READ32(0x500040u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19f834: 0xc4a10044  lwc1        $f1, 0x44($a1)
    ctx->pc = 0x19f834u;
    { uint32_t bits = FAST_READ32(0x500044u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19f838: 0xc4600048  lwc1        $f0, 0x48($v1)
    ctx->pc = 0x19f838u;
    { uint32_t bits = FAST_READ32(0x500048u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19f83c: 0xe5030030  swc1        $f3, 0x30($t0)
    ctx->pc = 0x19f83cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500030u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500030u, _value); } while (0); }
    // 0x19f840: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x19f840u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x19f844: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x19f844u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x19f848: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x19f848u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x19f84c: 0xe4c20040  swc1        $f2, 0x40($a2)
    ctx->pc = 0x19f84cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500040u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500040u, _value); } while (0); }
    // 0x19f850: 0xe4810044  swc1        $f1, 0x44($a0)
    ctx->pc = 0x19f850u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500044u, _value); } while (0); }
    // 0x19f854: 0xe4400048  swc1        $f0, 0x48($v0)
    ctx->pc = 0x19f854u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500048u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500048u, _value); } while (0); }
label_19f858:
    // 0x19f858: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19f85c: 0xac40004c  sw          $zero, 0x4C($v0)
    ctx->pc = 0x19f85cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50004Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50004Cu, _value); } while (0);
label_19f860:
    // 0x19f860: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f860u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19f864: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x19F864u;
    {
        const bool branch_taken_0x19f864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F864u;
        // 0x19f868: 0xc4480030  lwc1        $f8, 0x30($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f864) {
            ctx->pc = 0x19F878u;
            goto label_19f878;
        }
    }
    ctx->pc = 0x19F86Cu;
label_19f86c:
    // 0x19f86c: 0x3c02461c  lui         $v0, 0x461C
    ctx->pc = 0x19f86cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17948 << 16));
    // 0x19f870: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x19f870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x19f874: 0x44824000  mtc1        $v0, $f8
    ctx->pc = 0x19f874u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
label_19f878:
    // 0x19f878: 0xc6240000  lwc1        $f4, 0x0($s1)
    ctx->pc = 0x19f878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x19f87c: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x19f87cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x19f880: 0x44823800  mtc1        $v0, $f7
    ctx->pc = 0x19f880u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x19f884: 0x3c0a3f80  lui         $t2, 0x3F80
    ctx->pc = 0x19f884u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)16256 << 16));
    // 0x19f888: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x19f888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19f88c: 0x32690008  andi        $t1, $s3, 0x8
    ctx->pc = 0x19f88cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)8);
    // 0x19f890: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19f894: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x19f894u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x19f898: 0xac4a001c  sw          $t2, 0x1C($v0)
    ctx->pc = 0x19f898u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x50001Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50001Cu, _value); } while (0);
    // 0x19f89c: 0xc6030000  lwc1        $f3, 0x0($s0)
    ctx->pc = 0x19f89cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x19f8a0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19f8a4: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x19f8a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x19f8a8: 0x46043942  mul.s       $f5, $f7, $f4
    ctx->pc = 0x19f8a8u;
    ctx->f[5] = FPU_MUL_S(ctx->f[7], ctx->f[4]);
    // 0x19f8ac: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x19f8acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x19f8b0: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x19f8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x19f8b4: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19f8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x19f8b8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19f8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19f8bc: 0xaf809b9c  sw          $zero, -0x6464($gp)
    ctx->pc = 0x19f8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941596), GPR_U32(ctx, 0));
    // 0x19f8c0: 0xac4a002c  sw          $t2, 0x2C($v0)
    ctx->pc = 0x19f8c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x50002Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50002Cu, _value); } while (0);
    // 0x19f8c4: 0x46033902  mul.s       $f4, $f7, $f3
    ctx->pc = 0x19f8c4u;
    ctx->f[4] = FPU_MUL_S(ctx->f[7], ctx->f[3]);
    // 0x19f8c8: 0xc7a200d0  lwc1        $f2, 0xD0($sp)
    ctx->pc = 0x19f8c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x19f8cc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x19f8ccu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x19f8d0: 0x46003982  mul.s       $f6, $f7, $f0
    ctx->pc = 0x19f8d0u;
    ctx->f[6] = FPU_MUL_S(ctx->f[7], ctx->f[0]);
    // 0x19f8d4: 0x460010c7  neg.s       $f3, $f2
    ctx->pc = 0x19f8d4u;
    ctx->f[3] = FPU_NEG_S(ctx->f[2]);
    // 0x19f8d8: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x19f8d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x19f8dc: 0xc7a100d4  lwc1        $f1, 0xD4($sp)
    ctx->pc = 0x19f8dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x19f8e0: 0x46061018  adda.s      $f2, $f6
    ctx->pc = 0x19f8e0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[6]));
    // 0x19f8e4: 0x460818dc  madd.s      $f3, $f3, $f8
    ctx->pc = 0x19f8e4u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[8]));
    // 0x19f8e8: 0x46051018  adda.s      $f2, $f5
    ctx->pc = 0x19f8e8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[5]));
    // 0x19f8ec: 0xc7a000d8  lwc1        $f0, 0xD8($sp)
    ctx->pc = 0x19f8ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19f8f0: 0xe5060010  swc1        $f6, 0x10($t0)
    ctx->pc = 0x19f8f0u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500010u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500010u, _value); } while (0); }
    // 0x19f8f4: 0x4608085c  madd.s      $f1, $f1, $f8
    ctx->pc = 0x19f8f4u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[8]));
    // 0x19f8f8: 0x46041018  adda.s      $f2, $f4
    ctx->pc = 0x19f8f8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[4]));
    // 0x19f8fc: 0xe4e50014  swc1        $f5, 0x14($a3)
    ctx->pc = 0x19f8fcu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500014u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500014u, _value); } while (0); }
    // 0x19f900: 0xe4c40018  swc1        $f4, 0x18($a2)
    ctx->pc = 0x19f900u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500018u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500018u, _value); } while (0); }
    // 0x19f904: 0x4608001c  madd.s      $f0, $f0, $f8
    ctx->pc = 0x19f904u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[8]));
    // 0x19f908: 0xe4a30020  swc1        $f3, 0x20($a1)
    ctx->pc = 0x19f908u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500020u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500020u, _value); } while (0); }
    // 0x19f90c: 0xe4810024  swc1        $f1, 0x24($a0)
    ctx->pc = 0x19f90cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500024u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500024u, _value); } while (0); }
    // 0x19f910: 0x1520005a  bnez        $t1, . + 4 + (0x5A << 2)
    ctx->pc = 0x19F910u;
    {
        const bool branch_taken_0x19f910 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x19F914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F910u;
        // 0x19f914: 0xe4600028  swc1        $f0, 0x28($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f910) {
            ctx->pc = 0x19FA7Cu;
            goto label_19fa7c;
        }
    }
    ctx->pc = 0x19F918u;
    // 0x19f918: 0xc7a000c4  lwc1        $f0, 0xC4($sp)
    ctx->pc = 0x19f918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19f91c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x19f91cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19f920: 0x4503002c  bc1tl       . + 4 + (0x2C << 2)
    ctx->pc = 0x19F920u;
    {
        const bool branch_taken_0x19f920 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19f920) {
            ctx->pc = 0x19F924u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19F920u;
            // 0x19f924: 0xc7a000b4  lwc1        $f0, 0xB4($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x19F9D4u;
            goto label_19f9d4;
        }
    }
    ctx->pc = 0x19F928u;
    // 0x19f928: 0xc7a000b4  lwc1        $f0, 0xB4($sp)
    ctx->pc = 0x19f928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x19f92c: 0xc0474ca  jal         func_11D328
    ctx->pc = 0x19F92Cu;
    SET_GPR_U32(ctx, 31, 0x19F934u);
    ctx->pc = 0x19F930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F92Cu;
    // 0x19f930: 0x46000307  neg.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_NEG_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D328u, 0x19F92Cu, 0x19F934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F934u;
label_19f934:
    // 0x19f934: 0x3c02c049  lui         $v0, 0xC049
    ctx->pc = 0x19f934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49225 << 16));
    // 0x19f938: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x19f938u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x19f93c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19f93cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19f940: 0x0  nop
    ctx->pc = 0x19f940u;
    // NOP
    // 0x19f944: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x19f944u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19f948: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x19F948u;
    {
        const bool branch_taken_0x19f948 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19f948) {
            ctx->pc = 0x19F95Cu;
            goto label_19f95c;
        }
    }
    ctx->pc = 0x19F950u;
    // 0x19f950: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x19f950u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19f954: 0x45010018  bc1t        . + 4 + (0x18 << 2)
    ctx->pc = 0x19F954u;
    {
        const bool branch_taken_0x19f954 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19f954) {
            ctx->pc = 0x19F9B8u;
            goto label_19f9b8;
        }
    }
    ctx->pc = 0x19F95Cu;
label_19f95c:
    // 0x19f95c: 0x3c023e22  lui         $v0, 0x3E22
    ctx->pc = 0x19f95cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15906 << 16));
    // 0x19f960: 0x3442f983  ori         $v0, $v0, 0xF983
    ctx->pc = 0x19f960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63875);
    // 0x19f964: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19f964u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x19f968: 0x0  nop
    ctx->pc = 0x19f968u;
    // NOP
    // 0x19f96c: 0x46000d42  mul.s       $f21, $f1, $f0
    ctx->pc = 0x19f96cu;
    ctx->f[21] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x19f970: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x19F970u;
    SET_GPR_U32(ctx, 31, 0x19F978u);
    ctx->pc = 0x19F974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F970u;
    // 0x19f974: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x19F970u, 0x19F978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F978u;
label_19f978:
    // 0x19f978: 0x4600ad41  sub.s       $f21, $f21, $f0
    ctx->pc = 0x19f978u;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x19f97c: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x19f97cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x19f980: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19f980u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19f984: 0x0  nop
    ctx->pc = 0x19f984u;
    // NOP
    // 0x19f988: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x19f988u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19f98c: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x19F98Cu;
    {
        const bool branch_taken_0x19f98c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19f98c) {
            ctx->pc = 0x19F9A4u;
            goto label_19f9a4;
        }
    }
    ctx->pc = 0x19F994u;
    // 0x19f994: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x19f994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x19f998: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19f998u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19f99c: 0x0  nop
    ctx->pc = 0x19f99cu;
    // NOP
    // 0x19f9a0: 0x4600ad41  sub.s       $f21, $f21, $f0
    ctx->pc = 0x19f9a0u;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
label_19f9a4:
    // 0x19f9a4: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x19f9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x19f9a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19f9a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19f9ac: 0x0  nop
    ctx->pc = 0x19f9acu;
    // NOP
    // 0x19f9b0: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x19f9b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x19f9b4: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x19f9b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_19f9b8:
    // 0x19f9b8: 0x8f839b9c  lw          $v1, -0x6464($gp)
    ctx->pc = 0x19f9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941596)));
    // 0x19f9bc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19f9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19f9c0: 0xe4400058  swc1        $f0, 0x58($v0)
    ctx->pc = 0x19f9c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500058u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500058u, _value); } while (0); }
    // 0x19f9c4: 0x2402fff7  addiu       $v0, $zero, -0x9
    ctx->pc = 0x19f9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x19f9c8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x19f9c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x19f9cc: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x19F9CCu;
    {
        const bool branch_taken_0x19f9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F9CCu;
        // 0x19f9d0: 0xaf829b9c  sw          $v0, -0x6464($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941596), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f9cc) {
            ctx->pc = 0x19FA7Cu;
            goto label_19fa7c;
        }
    }
    ctx->pc = 0x19F9D4u;
label_19f9d4:
    // 0x19f9d4: 0xc0474ca  jal         func_11D328
    ctx->pc = 0x19F9D4u;
    SET_GPR_U32(ctx, 31, 0x19F9DCu);
    ctx->pc = 0x19F9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F9D4u;
    // 0x19f9d8: 0x46000307  neg.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_NEG_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D328u, 0x19F9D4u, 0x19F9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F9DCu;
label_19f9dc:
    // 0x19f9dc: 0x4600a041  sub.s       $f1, $f20, $f0
    ctx->pc = 0x19f9dcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x19f9e0: 0x3c02c049  lui         $v0, 0xC049
    ctx->pc = 0x19f9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49225 << 16));
    // 0x19f9e4: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x19f9e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x19f9e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19f9e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19f9ec: 0x0  nop
    ctx->pc = 0x19f9ecu;
    // NOP
    // 0x19f9f0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x19f9f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19f9f4: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x19F9F4u;
    {
        const bool branch_taken_0x19f9f4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19f9f4) {
            ctx->pc = 0x19FA08u;
            goto label_19fa08;
        }
    }
    ctx->pc = 0x19F9FCu;
    // 0x19f9fc: 0x46140836  c.le.s      $f1, $f20
    ctx->pc = 0x19f9fcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19fa00: 0x45010018  bc1t        . + 4 + (0x18 << 2)
    ctx->pc = 0x19FA00u;
    {
        const bool branch_taken_0x19fa00 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19fa00) {
            ctx->pc = 0x19FA64u;
            goto label_19fa64;
        }
    }
    ctx->pc = 0x19FA08u;
label_19fa08:
    // 0x19fa08: 0x3c023e22  lui         $v0, 0x3E22
    ctx->pc = 0x19fa08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15906 << 16));
    // 0x19fa0c: 0x3442f983  ori         $v0, $v0, 0xF983
    ctx->pc = 0x19fa0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63875);
    // 0x19fa10: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19fa10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fa14: 0x0  nop
    ctx->pc = 0x19fa14u;
    // NOP
    // 0x19fa18: 0x46010542  mul.s       $f21, $f0, $f1
    ctx->pc = 0x19fa18u;
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x19fa1c: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x19FA1Cu;
    SET_GPR_U32(ctx, 31, 0x19FA24u);
    ctx->pc = 0x19FA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FA1Cu;
    // 0x19fa20: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x19FA1Cu, 0x19FA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FA24u;
label_19fa24:
    // 0x19fa24: 0x4600ad41  sub.s       $f21, $f21, $f0
    ctx->pc = 0x19fa24u;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x19fa28: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x19fa28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x19fa2c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19fa2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fa30: 0x0  nop
    ctx->pc = 0x19fa30u;
    // NOP
    // 0x19fa34: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x19fa34u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x19fa38: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x19FA38u;
    {
        const bool branch_taken_0x19fa38 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x19fa38) {
            ctx->pc = 0x19FA50u;
            goto label_19fa50;
        }
    }
    ctx->pc = 0x19FA40u;
    // 0x19fa40: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x19fa40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x19fa44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19fa44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fa48: 0x0  nop
    ctx->pc = 0x19fa48u;
    // NOP
    // 0x19fa4c: 0x4600ad41  sub.s       $f21, $f21, $f0
    ctx->pc = 0x19fa4cu;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
label_19fa50:
    // 0x19fa50: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x19fa50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x19fa54: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19fa54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19fa58: 0x0  nop
    ctx->pc = 0x19fa58u;
    // NOP
    // 0x19fa5c: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x19fa5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x19fa60: 0x4600a042  mul.s       $f1, $f20, $f0
    ctx->pc = 0x19fa60u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_19fa64:
    // 0x19fa64: 0x8f839b9c  lw          $v1, -0x6464($gp)
    ctx->pc = 0x19fa64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941596)));
    // 0x19fa68: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19fa68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19fa6c: 0xe4410058  swc1        $f1, 0x58($v0)
    ctx->pc = 0x19fa6cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x500058u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x500058u, _value); } while (0); }
    // 0x19fa70: 0x2402fff7  addiu       $v0, $zero, -0x9
    ctx->pc = 0x19fa70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x19fa74: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x19fa74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x19fa78: 0xaf829b9c  sw          $v0, -0x6464($gp)
    ctx->pc = 0x19fa78u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941596), GPR_U32(ctx, 2));
label_19fa7c:
    // 0x19fa7c: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19fa7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x19fa80: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x19fa80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x19fa84: 0xc040f34  jal         func_103CD0
    ctx->pc = 0x19FA84u;
    SET_GPR_U32(ctx, 31, 0x19FA8Cu);
    ctx->pc = 0x19FA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FA84u;
    // 0x19fa88: 0x24840060  addiu       $a0, $a0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103CD0u, 0x19FA84u, 0x19FA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FA8Cu;
label_19fa8c:
    // 0x19fa8c: 0x8f839b9c  lw          $v1, -0x6464($gp)
    ctx->pc = 0x19fa8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941596)));
    // 0x19fa90: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x19fa90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x19fa94: 0xaf839b9c  sw          $v1, -0x6464($gp)
    ctx->pc = 0x19fa94u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941596), GPR_U32(ctx, 3));
label_19fa98:
    // 0x19fa98: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x19fa98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19fa9c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x19fa9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x19faa0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x19faa0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19faa4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x19faa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x19faa8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x19faa8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19faac: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x19faacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19fab0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x19fab0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19fab4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19fab4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19fab8: 0x3e00008  jr          $ra
    ctx->pc = 0x19FAB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FAB8u;
        // 0x19fabc: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FAB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FAC0u;
}
