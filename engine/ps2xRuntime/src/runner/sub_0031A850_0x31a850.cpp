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

// Function: sub_0031A850
// Address: 0x31a850 - 0x31a9f0
void sub_0031A850_0x31a850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031A850_0x31a850");
#endif

    switch (ctx->pc) {
        case 0x31a888u: goto label_31a888;
        case 0x31a898u: goto label_31a898;
        case 0x31a8a4u: goto label_31a8a4;
        case 0x31a8d0u: goto label_31a8d0;
        case 0x31a8f8u: goto label_31a8f8;
        case 0x31a8fcu: goto label_31a8fc;
        case 0x31a950u: goto label_31a950;
        case 0x31a95cu: goto label_31a95c;
        case 0x31a988u: goto label_31a988;
        case 0x31a9c4u: goto label_31a9c4;
        default: break;
    }

    ctx->pc = 0x31a850u;

    // 0x31a850: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x31a850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x31a854: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x31a854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x31a858: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x31a858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x31a85c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x31a85cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x31a860: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x31a860u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a864: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x31a864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x31a868: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x31a868u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a86c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x31a86cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x31a870: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x31a870u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a874: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x31a874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x31a878: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x31a878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x31a87c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x31a87cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a880: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x31A880u;
    SET_GPR_U32(ctx, 31, 0x31A888u);
    ctx->pc = 0x31A884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A880u;
    // 0x31a884: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x31A880u, 0x31A888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A888u;
label_31a888:
    // 0x31a888: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x31A888u;
    {
        const bool branch_taken_0x31a888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31a888) {
            ctx->pc = 0x31A88Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A888u;
            // 0x31a88c: 0x92020078  lbu         $v0, 0x78($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 120)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A898u;
            goto label_31a898;
        }
    }
    ctx->pc = 0x31A890u;
    // 0x31a890: 0xc0bd4d8  jal         func_2F5360
    ctx->pc = 0x31A890u;
    SET_GPR_U32(ctx, 31, 0x31A898u);
    ctx->pc = 0x2F5360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5360u, 0x31A890u, 0x31A898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A898u;
label_31a898:
    // 0x31a898: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x31a898u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x31a89c: 0xc0bce00  jal         func_2F3800
    ctx->pc = 0x31A89Cu;
    SET_GPR_U32(ctx, 31, 0x31A8A4u);
    ctx->pc = 0x31A8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A89Cu;
    // 0x31a8a0: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3800u, 0x31A89Cu, 0x31A8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A8A4u;
label_31a8a4:
    // 0x31a8a4: 0x27b10074  addiu       $s1, $sp, 0x74
    ctx->pc = 0x31a8a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x31a8a8: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x31a8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x31a8ac: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x31a8acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x31a8b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31a8b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a8b4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x31a8b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x31a8b8: 0x27b00078  addiu       $s0, $sp, 0x78
    ctx->pc = 0x31a8b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x31a8bc: 0xc60c0000  lwc1        $f12, 0x0($s0)
    ctx->pc = 0x31a8bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x31a8c0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x31a8c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31a8c4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31a8c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x31a8c8: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x31A8C8u;
    SET_GPR_U32(ctx, 31, 0x31A8D0u);
    ctx->pc = 0x31A8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A8C8u;
    // 0x31a8cc: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x31A8C8u, 0x31A8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A8D0u;
label_31a8d0:
    // 0x31a8d0: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x31a8d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x31a8d4: 0x46000505  abs.s       $f20, $f0
    ctx->pc = 0x31a8d4u;
    ctx->f[20] = FPU_ABS_S(ctx->f[0]);
    // 0x31a8d8: 0x3c024470  lui         $v0, 0x4470
    ctx->pc = 0x31a8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17520 << 16));
    // 0x31a8dc: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x31a8dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x31a8e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31a8e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31a8e4: 0x0  nop
    ctx->pc = 0x31a8e4u;
    // NOP
    // 0x31a8e8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x31a8e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31a8ec: 0x45020018  bc1fl       . + 4 + (0x18 << 2)
    ctx->pc = 0x31A8ECu;
    {
        const bool branch_taken_0x31a8ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x31a8ec) {
            ctx->pc = 0x31A8F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A8ECu;
            // 0x31a8f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A950u;
            goto label_31a950;
        }
    }
    ctx->pc = 0x31A8F4u;
    // 0x31a8f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31a8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31a8f8:
    // 0x31a8f8: 0xc680004c  lwc1        $f0, 0x4C($s4)
    ctx->pc = 0x31a8f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_31a8fc:
    // 0x31a8fc: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x31a8fcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31a900: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
    ctx->pc = 0x31A900u;
    {
        const bool branch_taken_0x31a900 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x31a900) {
            ctx->pc = 0x31A904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A900u;
            // 0x31a904: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A940u;
            goto label_31a940;
        }
    }
    ctx->pc = 0x31A908u;
    // 0x31a908: 0xc6800050  lwc1        $f0, 0x50($s4)
    ctx->pc = 0x31a908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x31a90c: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x31a90cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31a910: 0x4502000b  bc1fl       . + 4 + (0xB << 2)
    ctx->pc = 0x31A910u;
    {
        const bool branch_taken_0x31a910 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x31a910) {
            ctx->pc = 0x31A914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A910u;
            // 0x31a914: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A940u;
            goto label_31a940;
        }
    }
    ctx->pc = 0x31A918u;
    // 0x31a918: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x31a918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x31a91c: 0xc6800054  lwc1        $f0, 0x54($s4)
    ctx->pc = 0x31a91cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x31a920: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x31a920u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31a924: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x31A924u;
    {
        const bool branch_taken_0x31a924 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x31a924) {
            ctx->pc = 0x31A928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A924u;
            // 0x31a928: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A940u;
            goto label_31a940;
        }
    }
    ctx->pc = 0x31A92Cu;
    // 0x31a92c: 0xc6800058  lwc1        $f0, 0x58($s4)
    ctx->pc = 0x31a92cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x31a930: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x31a930u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31a934: 0x45030002  bc1tl       . + 4 + (0x2 << 2)
    ctx->pc = 0x31A934u;
    {
        const bool branch_taken_0x31a934 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x31a934) {
            ctx->pc = 0x31A938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A934u;
            // 0x31a938: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A940u;
            goto label_31a940;
        }
    }
    ctx->pc = 0x31A93Cu;
    // 0x31a93c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x31a93cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_31a940:
    // 0x31a940: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x31a940u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x31a944: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31a944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31a948: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x31A948u;
    {
        const bool branch_taken_0x31a948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A948u;
        // 0x31a94c: 0xae630000  sw          $v1, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a948) {
            ctx->pc = 0x31A9C4u;
            goto label_31a9c4;
        }
    }
    ctx->pc = 0x31A950u;
label_31a950:
    // 0x31a950: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x31a950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x31a954: 0xc0c946c  jal         func_3251B0
    ctx->pc = 0x31A954u;
    SET_GPR_U32(ctx, 31, 0x31A95Cu);
    ctx->pc = 0x31A958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A954u;
    // 0x31a958: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3251B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3251B0u, 0x31A954u, 0x31A95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A95Cu;
label_31a95c:
    // 0x31a95c: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x31A95Cu;
    {
        const bool branch_taken_0x31a95c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31a95c) {
            ctx->pc = 0x31A960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A95Cu;
            // 0x31a960: 0xc6210000  lwc1        $f1, 0x0($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A988u;
            goto label_31a988;
        }
    }
    ctx->pc = 0x31A964u;
    // 0x31a964: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x31a964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x31a968: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x31a968u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31a96c: 0x0  nop
    ctx->pc = 0x31a96cu;
    // NOP
    // 0x31a970: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x31a970u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31a974: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x31A974u;
    {
        const bool branch_taken_0x31a974 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x31a974) {
            ctx->pc = 0x31A978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A974u;
            // 0x31a978: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A980u;
            goto label_31a980;
        }
    }
    ctx->pc = 0x31A97Cu;
    // 0x31a97c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x31a97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_31a980:
    // 0x31a980: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x31A980u;
    {
        const bool branch_taken_0x31a980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A980u;
        // 0x31a984: 0xc680004c  lwc1        $f0, 0x4C($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a980) {
            ctx->pc = 0x31A8FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31a8fc;
        }
    }
    ctx->pc = 0x31A988u;
label_31a988:
    // 0x31a988: 0x3c024422  lui         $v0, 0x4422
    ctx->pc = 0x31a988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17442 << 16));
    // 0x31a98c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31a98cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31a990: 0x0  nop
    ctx->pc = 0x31a990u;
    // NOP
    // 0x31a994: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x31a994u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31a998: 0x4502ffd7  bc1fl       . + 4 + (-0x29 << 2)
    ctx->pc = 0x31A998u;
    {
        const bool branch_taken_0x31a998 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x31a998) {
            ctx->pc = 0x31A99Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A998u;
            // 0x31a99c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A8F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31a8f8;
        }
    }
    ctx->pc = 0x31A9A0u;
    // 0x31a9a0: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x31a9a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x31a9a4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x31a9a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31a9a8: 0x0  nop
    ctx->pc = 0x31a9a8u;
    // NOP
    // 0x31a9ac: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x31a9acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31a9b0: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x31A9B0u;
    {
        const bool branch_taken_0x31a9b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x31a9b0) {
            ctx->pc = 0x31A9B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A9B0u;
            // 0x31a9b4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A9BCu;
            goto label_31a9bc;
        }
    }
    ctx->pc = 0x31A9B8u;
    // 0x31a9b8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x31a9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_31a9bc:
    // 0x31a9bc: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x31A9BCu;
    {
        const bool branch_taken_0x31a9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x31a9bc) {
            ctx->pc = 0x31A8F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31a8f8;
        }
    }
    ctx->pc = 0x31A9C4u;
label_31a9c4:
    // 0x31a9c4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x31a9c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x31a9c8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x31a9c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x31a9cc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x31a9ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x31a9d0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x31a9d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x31a9d4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x31a9d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31a9d8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x31a9d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31a9dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31a9dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31a9e0: 0x3e00008  jr          $ra
    ctx->pc = 0x31A9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31A9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A9E0u;
        // 0x31a9e4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A9E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31A9E8u;
    // 0x31a9e8: 0x0  nop
    ctx->pc = 0x31a9e8u;
    // NOP
    // 0x31a9ec: 0x0  nop
    ctx->pc = 0x31a9ecu;
    // NOP
    ctx->pc = 0x31a9f0u;
}
