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

// Function: sub_002A43B0
// Address: 0x2a43b0 - 0x2a44f0
void sub_002A43B0_0x2a43b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A43B0_0x2a43b0");
#endif

    switch (ctx->pc) {
        case 0x2a43c8u: goto label_2a43c8;
        case 0x2a43f4u: goto label_2a43f4;
        case 0x2a4440u: goto label_2a4440;
        case 0x2a4490u: goto label_2a4490;
        case 0x2a44b4u: goto label_2a44b4;
        case 0x2a44c0u: goto label_2a44c0;
        case 0x2a44c8u: goto label_2a44c8;
        case 0x2a44d8u: goto label_2a44d8;
        default: break;
    }

    ctx->pc = 0x2a43b0u;

    // 0x2a43b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2a43b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2a43b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2a43b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2a43b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2a43b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2a43bc: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2a43bcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2a43c0: 0xc2621e4  jal         func_988790
    ctx->pc = 0x2A43C0u;
    SET_GPR_U32(ctx, 31, 0x2A43C8u);
    ctx->pc = 0x2A43C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A43C0u;
    // 0x2a43c4: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x988790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988790u, 0x2A43C0u, 0x2A43C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A43C8u;
label_2a43c8:
    // 0x2a43c8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2a43c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a43cc: 0x24020354  addiu       $v0, $zero, 0x354
    ctx->pc = 0x2a43ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 852));
    // 0x2a43d0: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x2a43d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2a43d4: 0x8f828190  lw          $v0, -0x7E70($gp)
    ctx->pc = 0x2a43d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934928)));
    // 0x2a43d8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2a43d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a43dc: 0x84420348  lh          $v0, 0x348($v0)
    ctx->pc = 0x2a43dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 840)));
    // 0x2a43e0: 0x4430002  bgezl       $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2A43E0u;
    {
        const bool branch_taken_0x2a43e0 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x2a43e0) {
            ctx->pc = 0x2A43E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A43E0u;
            // 0x2a43e4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A43ECu;
            goto label_2a43ec;
        }
    }
    ctx->pc = 0x2A43E8u;
    // 0x2a43e8: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x2a43e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2a43ec:
    // 0x2a43ec: 0xc2620d0  jal         func_988340
    ctx->pc = 0x2A43ECu;
    SET_GPR_U32(ctx, 31, 0x2A43F4u);
    ctx->pc = 0x2A43F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A43ECu;
    // 0x2a43f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x988340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988340u, 0x2A43ECu, 0x2A43F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A43F4u;
label_2a43f4:
    // 0x2a43f4: 0x101e3c  dsll32      $v1, $s0, 24
    ctx->pc = 0x2a43f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 24));
    // 0x2a43f8: 0x84450008  lh          $a1, 0x8($v0)
    ctx->pc = 0x2a43f8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2a43fc: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x2a43fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x2a4400: 0x8444000c  lh          $a0, 0xC($v0)
    ctx->pc = 0x2a4400u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2a4404: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a4404u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a4408: 0x0  nop
    ctx->pc = 0x2a4408u;
    // NOP
    // 0x2a440c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x2a440cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2a4410: 0x3c034661  lui         $v1, 0x4661
    ctx->pc = 0x2a4410u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18017 << 16));
    // 0x2a4414: 0x34635400  ori         $v1, $v1, 0x5400
    ctx->pc = 0x2a4414u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21504);
    // 0x2a4418: 0x3c02c2da  lui         $v0, 0xC2DA
    ctx->pc = 0x2a4418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49882 << 16));
    // 0x2a441c: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x2a441cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x2a4420: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2a4420u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a4424: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x2a4424u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a4428: 0x46800560  cvt.s.w     $f21, $f0
    ctx->pc = 0x2a4428u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x2a442c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a442cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a4430: 0x46801520  cvt.s.w     $f20, $f2
    ctx->pc = 0x2a4430u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x2a4434: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x2a4434u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2a4438: 0xc2621e4  jal         func_988790
    ctx->pc = 0x2A4438u;
    SET_GPR_U32(ctx, 31, 0x2A4440u);
    ctx->pc = 0x2A443Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4438u;
    // 0x2a443c: 0xe7a00040  swc1        $f0, 0x40($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x988790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988790u, 0x2A4438u, 0x2A4440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4440u;
label_2a4440:
    // 0x2a4440: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2a4440u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a4444: 0x8f848190  lw          $a0, -0x7E70($gp)
    ctx->pc = 0x2a4444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934928)));
    // 0x2a4448: 0x24020354  addiu       $v0, $zero, 0x354
    ctx->pc = 0x2a4448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 852));
    // 0x2a444c: 0x622818  mult        $a1, $v1, $v0
    ctx->pc = 0x2a444cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2a4450: 0x3c024636  lui         $v0, 0x4636
    ctx->pc = 0x2a4450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17974 << 16));
    // 0x2a4454: 0x3c03c3ba  lui         $v1, 0xC3BA
    ctx->pc = 0x2a4454u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50106 << 16));
    // 0x2a4458: 0x34426c00  ori         $v0, $v0, 0x6C00
    ctx->pc = 0x2a4458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27648);
    // 0x2a445c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a445cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a4460: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x2a4460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2a4464: 0x8442034c  lh          $v0, 0x34C($v0)
    ctx->pc = 0x2a4464u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 844)));
    // 0x2a4468: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x2a4468u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a446c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2a446cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a4470: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x2a4470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x2a4474: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x2a4474u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x2a4478: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2a4478u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2a447c: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x2a447cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x2a4480: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2A4480u;
    {
        const bool branch_taken_0x2a4480 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2A4484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4480u;
        // 0x2a4484: 0xe7a10048  swc1        $f1, 0x48($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4480) {
            ctx->pc = 0x2A4490u;
            goto label_2a4490;
        }
    }
    ctx->pc = 0x2A4488u;
    // 0x2a4488: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2A4488u;
    {
        const bool branch_taken_0x2a4488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A448Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4488u;
        // 0x2a448c: 0xe7a00030  swc1        $f0, 0x30($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4488) {
            ctx->pc = 0x2A44B8u;
            goto label_2a44b8;
        }
    }
    ctx->pc = 0x2A4490u;
label_2a4490:
    // 0x2a4490: 0x3c02c636  lui         $v0, 0xC636
    ctx->pc = 0x2a4490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50742 << 16));
    // 0x2a4494: 0x34426c00  ori         $v0, $v0, 0x6C00
    ctx->pc = 0x2a4494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27648);
    // 0x2a4498: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a4498u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a449c: 0x0  nop
    ctx->pc = 0x2a449cu;
    // NOP
    // 0x2a44a0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x2a44a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a44a4: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x2A44A4u;
    {
        const bool branch_taken_0x2a44a4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a44a4) {
            ctx->pc = 0x2A44A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A44A4u;
            // 0x2a44a8: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A44B4u;
            goto label_2a44b4;
        }
    }
    ctx->pc = 0x2A44ACu;
    // 0x2a44ac: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2A44ACu;
    {
        const bool branch_taken_0x2a44ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a44ac) {
            ctx->pc = 0x2A44B4u;
            goto label_2a44b4;
        }
    }
    ctx->pc = 0x2A44B4u;
label_2a44b4:
    // 0x2a44b4: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x2a44b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_2a44b8:
    // 0x2a44b8: 0xc068268  jal         func_1A09A0
    ctx->pc = 0x2A44B8u;
    SET_GPR_U32(ctx, 31, 0x2A44C0u);
    ctx->pc = 0x2A44BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A44B8u;
    // 0x2a44bc: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09A0u, 0x2A44B8u, 0x2A44C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A44C0u;
label_2a44c0:
    // 0x2a44c0: 0xc068234  jal         func_1A08D0
    ctx->pc = 0x2A44C0u;
    SET_GPR_U32(ctx, 31, 0x2A44C8u);
    ctx->pc = 0x2A44C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A44C0u;
    // 0x2a44c4: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08D0u, 0x2A44C0u, 0x2A44C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A44C8u;
label_2a44c8:
    // 0x2a44c8: 0x3c024452  lui         $v0, 0x4452
    ctx->pc = 0x2a44c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17490 << 16));
    // 0x2a44cc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2a44ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2a44d0: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x2A44D0u;
    SET_GPR_U32(ctx, 31, 0x2A44D8u);
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x2A44D0u, 0x2A44D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A44D8u;
label_2a44d8:
    // 0x2a44d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2a44d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a44dc: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2a44dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2a44e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2a44e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a44e4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2a44e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2a44e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2A44E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A44ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A44E8u;
        // 0x2a44ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A44E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A44F0u;
}
