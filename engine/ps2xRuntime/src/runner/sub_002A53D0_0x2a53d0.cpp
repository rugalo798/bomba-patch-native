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

// Function: sub_002A53D0
// Address: 0x2a53d0 - 0x2a57e0
void sub_002A53D0_0x2a53d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A53D0_0x2a53d0");
#endif

    switch (ctx->pc) {
        case 0x2a53f0u: goto label_2a53f0;
        case 0x2a5430u: goto label_2a5430;
        case 0x2a5438u: goto label_2a5438;
        case 0x2a5464u: goto label_2a5464;
        case 0x2a549cu: goto label_2a549c;
        case 0x2a54c4u: goto label_2a54c4;
        case 0x2a54d4u: goto label_2a54d4;
        case 0x2a54dcu: goto label_2a54dc;
        case 0x2a554cu: goto label_2a554c;
        case 0x2a5554u: goto label_2a5554;
        case 0x2a556cu: goto label_2a556c;
        case 0x2a5578u: goto label_2a5578;
        case 0x2a5584u: goto label_2a5584;
        case 0x2a558cu: goto label_2a558c;
        case 0x2a55a0u: goto label_2a55a0;
        case 0x2a55d8u: goto label_2a55d8;
        case 0x2a55e0u: goto label_2a55e0;
        case 0x2a5654u: goto label_2a5654;
        case 0x2a5678u: goto label_2a5678;
        case 0x2a5680u: goto label_2a5680;
        case 0x2a5688u: goto label_2a5688;
        case 0x2a56a0u: goto label_2a56a0;
        case 0x2a56acu: goto label_2a56ac;
        case 0x2a56b8u: goto label_2a56b8;
        case 0x2a56c0u: goto label_2a56c0;
        case 0x2a56d4u: goto label_2a56d4;
        case 0x2a570cu: goto label_2a570c;
        case 0x2a5714u: goto label_2a5714;
        case 0x2a57a0u: goto label_2a57a0;
        case 0x2a57c0u: goto label_2a57c0;
        case 0x2a57ccu: goto label_2a57cc;
        default: break;
    }

    ctx->pc = 0x2a53d0u;

    // 0x2a53d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2a53d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2a53d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2a53d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2a53d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2a53d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2a53dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2a53dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2a53e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2a53e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a53e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2a53e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a53e8: 0xc09ef18  jal         func_27BC60
    ctx->pc = 0x2A53E8u;
    SET_GPR_U32(ctx, 31, 0x2A53F0u);
    ctx->pc = 0x2A53ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A53E8u;
    // 0x2a53ec: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27BC60u, 0x2A53E8u, 0x2A53F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A53F0u;
label_2a53f0:
    // 0x2a53f0: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2A53F0u;
    {
        const bool branch_taken_0x2a53f0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a53f0) {
            ctx->pc = 0x2A53F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A53F0u;
            // 0x2a53f4: 0xa3809ff8  sb          $zero, -0x6008($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294942712), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A53F8u;
            goto label_2a53f8;
        }
    }
    ctx->pc = 0x2A53F8u;
label_2a53f8:
    // 0x2a53f8: 0x83839ff8  lb          $v1, -0x6008($gp)
    ctx->pc = 0x2a53f8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942712)));
    // 0x2a53fc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2a53fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a5400: 0x506200c2  beql        $v1, $v0, . + 4 + (0xC2 << 2)
    ctx->pc = 0x2A5400u;
    {
        const bool branch_taken_0x2a5400 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a5400) {
            ctx->pc = 0x2A5404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A5400u;
            // 0x2a5404: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A570Cu;
            goto label_2a570c;
        }
    }
    ctx->pc = 0x2A5408u;
    // 0x2a5408: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2a5408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2a540c: 0x50620072  beql        $v1, $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x2A540Cu;
    {
        const bool branch_taken_0x2a540c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a540c) {
            ctx->pc = 0x2A5410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A540Cu;
            // 0x2a5410: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A55D8u;
            goto label_2a55d8;
        }
    }
    ctx->pc = 0x2A5414u;
    // 0x2a5414: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a5414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a5418: 0x5062002e  beql        $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x2A5418u;
    {
        const bool branch_taken_0x2a5418 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a5418) {
            ctx->pc = 0x2A541Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A5418u;
            // 0x2a541c: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A54D4u;
            goto label_2a54d4;
        }
    }
    ctx->pc = 0x2A5420u;
    // 0x2a5420: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A5420u;
    {
        const bool branch_taken_0x2a5420 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a5420) {
            ctx->pc = 0x2A5430u;
            goto label_2a5430;
        }
    }
    ctx->pc = 0x2A5428u;
    // 0x2a5428: 0x100000d4  b           . + 4 + (0xD4 << 2)
    ctx->pc = 0x2A5428u;
    {
        const bool branch_taken_0x2a5428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A542Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5428u;
        // 0x2a542c: 0xc7a10050  lwc1        $f1, 0x50($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5428) {
            ctx->pc = 0x2A577Cu;
            goto label_2a577c;
        }
    }
    ctx->pc = 0x2A5430u;
label_2a5430:
    // 0x2a5430: 0xc2621e4  jal         func_988790
    ctx->pc = 0x2A5430u;
    SET_GPR_U32(ctx, 31, 0x2A5438u);
    ctx->pc = 0x988790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988790u, 0x2A5430u, 0x2A5438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5438u;
label_2a5438:
    // 0x2a5438: 0x8f838190  lw          $v1, -0x7E70($gp)
    ctx->pc = 0x2a5438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934928)));
    // 0x2a543c: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x2a543cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a5440: 0x24040354  addiu       $a0, $zero, 0x354
    ctx->pc = 0x2a5440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 852));
    // 0x2a5444: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x2a5444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2a5448: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x2a5448u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2a544c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2a544cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2a5450: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2a5450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2a5454: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A5454u;
    {
        const bool branch_taken_0x2a5454 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2A5458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5454u;
        // 0x2a5458: 0x8464034c  lh          $a0, 0x34C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 844)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5454) {
            ctx->pc = 0x2A5464u;
            goto label_2a5464;
        }
    }
    ctx->pc = 0x2A545Cu;
    // 0x2a545c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2A545Cu;
    {
        const bool branch_taken_0x2a545c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A545Cu;
        // 0x2a5460: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a545c) {
            ctx->pc = 0x2A5468u;
            goto label_2a5468;
        }
    }
    ctx->pc = 0x2A5464u;
label_2a5464:
    // 0x2a5464: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a5464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2a5468:
    // 0x2a5468: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a5468u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a546c: 0x0  nop
    ctx->pc = 0x2a546cu;
    // NOP
    // 0x2a5470: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x2a5470u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2a5474: 0x3c024678  lui         $v0, 0x4678
    ctx->pc = 0x2a5474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18040 << 16));
    // 0x2a5478: 0x34437000  ori         $v1, $v0, 0x7000
    ctx->pc = 0x2a5478u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x2a547c: 0x3c02c491  lui         $v0, 0xC491
    ctx->pc = 0x2a547cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50321 << 16));
    // 0x2a5480: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2a5480u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5484: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2a5484u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a5488: 0x0  nop
    ctx->pc = 0x2a5488u;
    // NOP
    // 0x2a548c: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x2a548cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x2a5490: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x2a5490u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x2a5494: 0xc06825c  jal         func_1A0970
    ctx->pc = 0x2A5494u;
    SET_GPR_U32(ctx, 31, 0x2A549Cu);
    ctx->pc = 0x2A5498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5494u;
    // 0x2a5498: 0x46020b02  mul.s       $f12, $f1, $f2 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0970u, 0x2A5494u, 0x2A549Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A549Cu;
label_2a549c:
    // 0x2a549c: 0xc7a20030  lwc1        $f2, 0x30($sp)
    ctx->pc = 0x2a549cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2a54a0: 0x3c0244b2  lui         $v0, 0x44B2
    ctx->pc = 0x2a54a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17586 << 16));
    // 0x2a54a4: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x2a54a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a54a8: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x2a54a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x2a54ac: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x2a54acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a54b0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2a54b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2a54b4: 0xe7a20050  swc1        $f2, 0x50($sp)
    ctx->pc = 0x2a54b4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x2a54b8: 0xe7a10054  swc1        $f1, 0x54($sp)
    ctx->pc = 0x2a54b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x2a54bc: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x2A54BCu;
    SET_GPR_U32(ctx, 31, 0x2A54C4u);
    ctx->pc = 0x2A54C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A54BCu;
    // 0x2a54c0: 0xe7a00058  swc1        $f0, 0x58($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x2A54BCu, 0x2A54C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A54C4u;
label_2a54c4:
    // 0x2a54c4: 0x83829ff8  lb          $v0, -0x6008($gp)
    ctx->pc = 0x2a54c4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942712)));
    // 0x2a54c8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2a54c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2a54cc: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x2A54CCu;
    {
        const bool branch_taken_0x2a54cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A54D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A54CCu;
        // 0x2a54d0: 0xa3829ff8  sb          $v0, -0x6008($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942712), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a54cc) {
            ctx->pc = 0x2A5778u;
            goto label_2a5778;
        }
    }
    ctx->pc = 0x2A54D4u;
label_2a54d4:
    // 0x2a54d4: 0xc06821c  jal         func_1A0870
    ctx->pc = 0x2A54D4u;
    SET_GPR_U32(ctx, 31, 0x2A54DCu);
    ctx->pc = 0x1A0870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0870u, 0x2A54D4u, 0x2A54DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A54DCu;
label_2a54dc:
    // 0x2a54dc: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x2a54dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a54e0: 0x3c0240e0  lui         $v0, 0x40E0
    ctx->pc = 0x2a54e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16608 << 16));
    // 0x2a54e4: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x2a54e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2a54e8: 0x27a40054  addiu       $a0, $sp, 0x54
    ctx->pc = 0x2a54e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x2a54ec: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x2a54ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x2a54f0: 0x27a30058  addiu       $v1, $sp, 0x58
    ctx->pc = 0x2a54f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2a54f4: 0xc7a20040  lwc1        $f2, 0x40($sp)
    ctx->pc = 0x2a54f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2a54f8: 0xc7a70034  lwc1        $f7, 0x34($sp)
    ctx->pc = 0x2a54f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x2a54fc: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x2a54fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x2a5500: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x2a5500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a5504: 0x46002018  adda.s      $f4, $f0
    ctx->pc = 0x2a5504u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[0]));
    // 0x2a5508: 0xc7a60038  lwc1        $f6, 0x38($sp)
    ctx->pc = 0x2a5508u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x2a550c: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x2a550cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a5510: 0x4602289c  madd.s      $f2, $f5, $f2
    ctx->pc = 0x2a5510u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[2]));
    // 0x2a5514: 0x46072018  adda.s      $f4, $f7
    ctx->pc = 0x2a5514u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[7]));
    // 0x2a5518: 0x4601285c  madd.s      $f1, $f5, $f1
    ctx->pc = 0x2a5518u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    // 0x2a551c: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2a551cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2a5520: 0x46062018  adda.s      $f4, $f6
    ctx->pc = 0x2a5520u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[6]));
    // 0x2a5524: 0x4600281c  madd.s      $f0, $f5, $f0
    ctx->pc = 0x2a5524u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[0]));
    // 0x2a5528: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x2a5528u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x2a552c: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x2a552cu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x2a5530: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x2a5530u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x2a5534: 0xe7a20050  swc1        $f2, 0x50($sp)
    ctx->pc = 0x2a5534u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x2a5538: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x2a5538u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x2a553c: 0x0  nop
    ctx->pc = 0x2a553cu;
    // NOP
    // 0x2a5540: 0x0  nop
    ctx->pc = 0x2a5540u;
    // NOP
    // 0x2a5544: 0xc262190  jal         func_988640
    ctx->pc = 0x2A5544u;
    SET_GPR_U32(ctx, 31, 0x2A554Cu);
    ctx->pc = 0x2A5548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5544u;
    // 0x2a5548: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x988640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988640u, 0x2A5544u, 0x2A554Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A554Cu;
label_2a554c:
    // 0x2a554c: 0xc2621e4  jal         func_988790
    ctx->pc = 0x2A554Cu;
    SET_GPR_U32(ctx, 31, 0x2A5554u);
    ctx->pc = 0x2A5550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A554Cu;
    // 0x2a5550: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x988790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988790u, 0x2A554Cu, 0x2A5554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5554u;
label_2a5554:
    // 0x2a5554: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2a5554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a5558: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x2a5558u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2a555c: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A555Cu;
    {
        const bool branch_taken_0x2a555c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a555c) {
            ctx->pc = 0x2A5584u;
            goto label_2a5584;
        }
    }
    ctx->pc = 0x2A5564u;
    // 0x2a5564: 0xc262190  jal         func_988640
    ctx->pc = 0x2A5564u;
    SET_GPR_U32(ctx, 31, 0x2A556Cu);
    ctx->pc = 0x988640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988640u, 0x2A5564u, 0x2A556Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A556Cu;
label_2a556c:
    // 0x2a556c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2a556cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2a5570: 0xc2621e4  jal         func_988790
    ctx->pc = 0x2A5570u;
    SET_GPR_U32(ctx, 31, 0x2A5578u);
    ctx->pc = 0x2A5574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5570u;
    // 0x2a5574: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x988790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988790u, 0x2A5570u, 0x2A5578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5578u;
label_2a5578:
    // 0x2a5578: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2a5578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2a557c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2A557Cu;
    {
        const bool branch_taken_0x2a557c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A557Cu;
        // 0x2a5580: 0x2143f  dsra32      $v0, $v0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a557c) {
            ctx->pc = 0x2A55A8u;
            goto label_2a55a8;
        }
    }
    ctx->pc = 0x2A5584u;
label_2a5584:
    // 0x2a5584: 0xc262190  jal         func_988640
    ctx->pc = 0x2A5584u;
    SET_GPR_U32(ctx, 31, 0x2A558Cu);
    ctx->pc = 0x988640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988640u, 0x2A5584u, 0x2A558Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A558Cu;
label_2a558c:
    // 0x2a558c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2a558cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a5590: 0x2442fed4  addiu       $v0, $v0, -0x12C
    ctx->pc = 0x2a5590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966996));
    // 0x2a5594: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2a5594u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2a5598: 0xc2621e4  jal         func_988790
    ctx->pc = 0x2A5598u;
    SET_GPR_U32(ctx, 31, 0x2A55A0u);
    ctx->pc = 0x2A559Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5598u;
    // 0x2a559c: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x988790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988790u, 0x2A5598u, 0x2A55A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A55A0u;
label_2a55a0:
    // 0x2a55a0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2a55a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2a55a4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2a55a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_2a55a8:
    // 0x2a55a8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2a55a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2a55ac: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2a55acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2a55b0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2a55b0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2a55b4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2a55b4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2a55b8: 0x2442ff6a  addiu       $v0, $v0, -0x96
    ctx->pc = 0x2a55b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967146));
    // 0x2a55bc: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x2a55bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2a55c0: 0x1020006d  beqz        $at, . + 4 + (0x6D << 2)
    ctx->pc = 0x2A55C0u;
    {
        const bool branch_taken_0x2a55c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a55c0) {
            ctx->pc = 0x2A5778u;
            goto label_2a5778;
        }
    }
    ctx->pc = 0x2A55C8u;
    // 0x2a55c8: 0x83829ff8  lb          $v0, -0x6008($gp)
    ctx->pc = 0x2a55c8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942712)));
    // 0x2a55cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2a55ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2a55d0: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x2A55D0u;
    {
        const bool branch_taken_0x2a55d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A55D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A55D0u;
        // 0x2a55d4: 0xa3829ff8  sb          $v0, -0x6008($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942712), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a55d0) {
            ctx->pc = 0x2A5778u;
            goto label_2a5778;
        }
    }
    ctx->pc = 0x2A55D8u;
label_2a55d8:
    // 0x2a55d8: 0xc06821c  jal         func_1A0870
    ctx->pc = 0x2A55D8u;
    SET_GPR_U32(ctx, 31, 0x2A55E0u);
    ctx->pc = 0x1A0870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0870u, 0x2A55D8u, 0x2A55E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A55E0u;
label_2a55e0:
    // 0x2a55e0: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x2a55e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a55e4: 0x3c0240e0  lui         $v0, 0x40E0
    ctx->pc = 0x2a55e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16608 << 16));
    // 0x2a55e8: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x2a55e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2a55ec: 0x27a50054  addiu       $a1, $sp, 0x54
    ctx->pc = 0x2a55ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x2a55f0: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x2a55f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x2a55f4: 0x27a30058  addiu       $v1, $sp, 0x58
    ctx->pc = 0x2a55f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2a55f8: 0xc7a20040  lwc1        $f2, 0x40($sp)
    ctx->pc = 0x2a55f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2a55fc: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x2a55fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2a5600: 0xc7a70034  lwc1        $f7, 0x34($sp)
    ctx->pc = 0x2a5600u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x2a5604: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x2a5604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x2a5608: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x2a5608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a560c: 0x46002018  adda.s      $f4, $f0
    ctx->pc = 0x2a560cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[0]));
    // 0x2a5610: 0xc7a60038  lwc1        $f6, 0x38($sp)
    ctx->pc = 0x2a5610u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x2a5614: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x2a5614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a5618: 0x4602289c  madd.s      $f2, $f5, $f2
    ctx->pc = 0x2a5618u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[2]));
    // 0x2a561c: 0x46072018  adda.s      $f4, $f7
    ctx->pc = 0x2a561cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[7]));
    // 0x2a5620: 0x4601285c  madd.s      $f1, $f5, $f1
    ctx->pc = 0x2a5620u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    // 0x2a5624: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2a5624u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2a5628: 0x46062018  adda.s      $f4, $f6
    ctx->pc = 0x2a5628u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[6]));
    // 0x2a562c: 0x4600281c  madd.s      $f0, $f5, $f0
    ctx->pc = 0x2a562cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[0]));
    // 0x2a5630: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x2a5630u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x2a5634: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x2a5634u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x2a5638: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x2a5638u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x2a563c: 0xe7a20050  swc1        $f2, 0x50($sp)
    ctx->pc = 0x2a563cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x2a5640: 0xe4a10000  swc1        $f1, 0x0($a1)
    ctx->pc = 0x2a5640u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x2a5644: 0x0  nop
    ctx->pc = 0x2a5644u;
    // NOP
    // 0x2a5648: 0x0  nop
    ctx->pc = 0x2a5648u;
    // NOP
    // 0x2a564c: 0xc068250  jal         func_1A0940
    ctx->pc = 0x2A564Cu;
    SET_GPR_U32(ctx, 31, 0x2A5654u);
    ctx->pc = 0x2A5650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A564Cu;
    // 0x2a5650: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0940u, 0x2A564Cu, 0x2A5654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5654u;
label_2a5654:
    // 0x2a5654: 0xc7a10064  lwc1        $f1, 0x64($sp)
    ctx->pc = 0x2a5654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a5658: 0x3c0240a3  lui         $v0, 0x40A3
    ctx->pc = 0x2a5658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16547 << 16));
    // 0x2a565c: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x2a565cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x2a5660: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x2a5660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2a5664: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a5664u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5668: 0x0  nop
    ctx->pc = 0x2a5668u;
    // NOP
    // 0x2a566c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2a566cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2a5670: 0xc068268  jal         func_1A09A0
    ctx->pc = 0x2A5670u;
    SET_GPR_U32(ctx, 31, 0x2A5678u);
    ctx->pc = 0x2A5674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5670u;
    // 0x2a5674: 0xe7a00064  swc1        $f0, 0x64($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09A0u, 0x2A5670u, 0x2A5678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5678u;
label_2a5678:
    // 0x2a5678: 0xc262190  jal         func_988640
    ctx->pc = 0x2A5678u;
    SET_GPR_U32(ctx, 31, 0x2A5680u);
    ctx->pc = 0x988640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988640u, 0x2A5678u, 0x2A5680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5680u;
label_2a5680:
    // 0x2a5680: 0xc2621e4  jal         func_988790
    ctx->pc = 0x2A5680u;
    SET_GPR_U32(ctx, 31, 0x2A5688u);
    ctx->pc = 0x2A5684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5680u;
    // 0x2a5684: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x988790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988790u, 0x2A5680u, 0x2A5688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5688u;
label_2a5688:
    // 0x2a5688: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2a5688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a568c: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x2a568cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2a5690: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A5690u;
    {
        const bool branch_taken_0x2a5690 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a5690) {
            ctx->pc = 0x2A56B8u;
            goto label_2a56b8;
        }
    }
    ctx->pc = 0x2A5698u;
    // 0x2a5698: 0xc262190  jal         func_988640
    ctx->pc = 0x2A5698u;
    SET_GPR_U32(ctx, 31, 0x2A56A0u);
    ctx->pc = 0x988640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988640u, 0x2A5698u, 0x2A56A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A56A0u;
label_2a56a0:
    // 0x2a56a0: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2a56a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2a56a4: 0xc2621e4  jal         func_988790
    ctx->pc = 0x2A56A4u;
    SET_GPR_U32(ctx, 31, 0x2A56ACu);
    ctx->pc = 0x2A56A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A56A4u;
    // 0x2a56a8: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x988790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988790u, 0x2A56A4u, 0x2A56ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A56ACu;
label_2a56ac:
    // 0x2a56ac: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2a56acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2a56b0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2A56B0u;
    {
        const bool branch_taken_0x2a56b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A56B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A56B0u;
        // 0x2a56b4: 0x2143f  dsra32      $v0, $v0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a56b0) {
            ctx->pc = 0x2A56DCu;
            goto label_2a56dc;
        }
    }
    ctx->pc = 0x2A56B8u;
label_2a56b8:
    // 0x2a56b8: 0xc262190  jal         func_988640
    ctx->pc = 0x2A56B8u;
    SET_GPR_U32(ctx, 31, 0x2A56C0u);
    ctx->pc = 0x988640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988640u, 0x2A56B8u, 0x2A56C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A56C0u;
label_2a56c0:
    // 0x2a56c0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2a56c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2a56c4: 0x2442fed4  addiu       $v0, $v0, -0x12C
    ctx->pc = 0x2a56c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966996));
    // 0x2a56c8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2a56c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2a56cc: 0xc2621e4  jal         func_988790
    ctx->pc = 0x2A56CCu;
    SET_GPR_U32(ctx, 31, 0x2A56D4u);
    ctx->pc = 0x2A56D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A56CCu;
    // 0x2a56d0: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x988790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988790u, 0x2A56CCu, 0x2A56D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A56D4u;
label_2a56d4:
    // 0x2a56d4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2a56d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2a56d8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2a56d8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_2a56dc:
    // 0x2a56dc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2a56dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2a56e0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2a56e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2a56e4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2a56e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2a56e8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2a56e8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2a56ec: 0x2442ffce  addiu       $v0, $v0, -0x32
    ctx->pc = 0x2a56ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967246));
    // 0x2a56f0: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x2a56f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2a56f4: 0x10200020  beqz        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x2A56F4u;
    {
        const bool branch_taken_0x2a56f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a56f4) {
            ctx->pc = 0x2A5778u;
            goto label_2a5778;
        }
    }
    ctx->pc = 0x2A56FCu;
    // 0x2a56fc: 0x83829ff8  lb          $v0, -0x6008($gp)
    ctx->pc = 0x2a56fcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942712)));
    // 0x2a5700: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2a5700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2a5704: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2A5704u;
    {
        const bool branch_taken_0x2a5704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5704u;
        // 0x2a5708: 0xa3829ff8  sb          $v0, -0x6008($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942712), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5704) {
            ctx->pc = 0x2A5778u;
            goto label_2a5778;
        }
    }
    ctx->pc = 0x2A570Cu;
label_2a570c:
    // 0x2a570c: 0xc06821c  jal         func_1A0870
    ctx->pc = 0x2A570Cu;
    SET_GPR_U32(ctx, 31, 0x2A5714u);
    ctx->pc = 0x1A0870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0870u, 0x2A570Cu, 0x2A5714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5714u;
label_2a5714:
    // 0x2a5714: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x2a5714u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a5718: 0x3c0240e0  lui         $v0, 0x40E0
    ctx->pc = 0x2a5718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16608 << 16));
    // 0x2a571c: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x2a571cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2a5720: 0x27a40054  addiu       $a0, $sp, 0x54
    ctx->pc = 0x2a5720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x2a5724: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x2a5724u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x2a5728: 0x27a30058  addiu       $v1, $sp, 0x58
    ctx->pc = 0x2a5728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2a572c: 0xc7a20040  lwc1        $f2, 0x40($sp)
    ctx->pc = 0x2a572cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2a5730: 0xc7a70034  lwc1        $f7, 0x34($sp)
    ctx->pc = 0x2a5730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x2a5734: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x2a5734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x2a5738: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x2a5738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a573c: 0x46002018  adda.s      $f4, $f0
    ctx->pc = 0x2a573cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[0]));
    // 0x2a5740: 0xc7a60038  lwc1        $f6, 0x38($sp)
    ctx->pc = 0x2a5740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x2a5744: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x2a5744u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a5748: 0x4602289c  madd.s      $f2, $f5, $f2
    ctx->pc = 0x2a5748u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[2]));
    // 0x2a574c: 0x46072018  adda.s      $f4, $f7
    ctx->pc = 0x2a574cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[7]));
    // 0x2a5750: 0x4601285c  madd.s      $f1, $f5, $f1
    ctx->pc = 0x2a5750u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    // 0x2a5754: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2a5754u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2a5758: 0x46062018  adda.s      $f4, $f6
    ctx->pc = 0x2a5758u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[6]));
    // 0x2a575c: 0x4600281c  madd.s      $f0, $f5, $f0
    ctx->pc = 0x2a575cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[0]));
    // 0x2a5760: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x2a5760u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x2a5764: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x2a5764u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[3]); }
    // 0x2a5768: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x2a5768u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x2a576c: 0xe7a20050  swc1        $f2, 0x50($sp)
    ctx->pc = 0x2a576cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x2a5770: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x2a5770u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x2a5774: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x2a5774u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_2a5778:
    // 0x2a5778: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x2a5778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2a577c:
    // 0x2a577c: 0x3c02464b  lui         $v0, 0x464B
    ctx->pc = 0x2a577cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17995 << 16));
    // 0x2a5780: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x2a5780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x2a5784: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a5784u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a5788: 0x0  nop
    ctx->pc = 0x2a5788u;
    // NOP
    // 0x2a578c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2a578cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a5790: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x2A5790u;
    {
        const bool branch_taken_0x2a5790 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a5790) {
            ctx->pc = 0x2A5794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A5790u;
            // 0x2a5794: 0x3c02c64b  lui         $v0, 0xC64B (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50763 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A57A0u;
            goto label_2a57a0;
        }
    }
    ctx->pc = 0x2A5798u;
    // 0x2a5798: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2A5798u;
    {
        const bool branch_taken_0x2a5798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A579Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5798u;
        // 0x2a579c: 0xe7a00050  swc1        $f0, 0x50($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5798) {
            ctx->pc = 0x2A57C4u;
            goto label_2a57c4;
        }
    }
    ctx->pc = 0x2A57A0u;
label_2a57a0:
    // 0x2a57a0: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x2a57a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x2a57a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a57a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a57a8: 0x0  nop
    ctx->pc = 0x2a57a8u;
    // NOP
    // 0x2a57ac: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2a57acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a57b0: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x2A57B0u;
    {
        const bool branch_taken_0x2a57b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a57b0) {
            ctx->pc = 0x2A57B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A57B0u;
            // 0x2a57b4: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A57C0u;
            goto label_2a57c0;
        }
    }
    ctx->pc = 0x2A57B8u;
    // 0x2a57b8: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2A57B8u;
    {
        const bool branch_taken_0x2a57b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a57b8) {
            ctx->pc = 0x2A57C0u;
            goto label_2a57c0;
        }
    }
    ctx->pc = 0x2A57C0u;
label_2a57c0:
    // 0x2a57c0: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x2a57c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_2a57c4:
    // 0x2a57c4: 0xc068234  jal         func_1A08D0
    ctx->pc = 0x2A57C4u;
    SET_GPR_U32(ctx, 31, 0x2A57CCu);
    ctx->pc = 0x2A57C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A57C4u;
    // 0x2a57c8: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08D0u, 0x2A57C4u, 0x2A57CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A57CCu;
label_2a57cc:
    // 0x2a57cc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2a57ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a57d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2a57d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a57d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2a57d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a57d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2A57D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A57DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A57D8u;
        // 0x2a57dc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A57D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A57E0u;
}
