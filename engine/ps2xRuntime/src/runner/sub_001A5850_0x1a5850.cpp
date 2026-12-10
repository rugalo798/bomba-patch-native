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

// Function: sub_001A5850
// Address: 0x1a5850 - 0x1a59a0
void sub_001A5850_0x1a5850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A5850_0x1a5850");
#endif

    switch (ctx->pc) {
        case 0x1a5850u: goto label_1a5850;
        case 0x1a5854u: goto label_1a5854;
        case 0x1a5858u: goto label_1a5858;
        case 0x1a585cu: goto label_1a585c;
        case 0x1a5860u: goto label_1a5860;
        case 0x1a5864u: goto label_1a5864;
        case 0x1a5868u: goto label_1a5868;
        case 0x1a586cu: goto label_1a586c;
        case 0x1a5870u: goto label_1a5870;
        case 0x1a5874u: goto label_1a5874;
        case 0x1a5878u: goto label_1a5878;
        case 0x1a587cu: goto label_1a587c;
        case 0x1a5880u: goto label_1a5880;
        case 0x1a5884u: goto label_1a5884;
        case 0x1a5888u: goto label_1a5888;
        case 0x1a588cu: goto label_1a588c;
        case 0x1a5890u: goto label_1a5890;
        case 0x1a5894u: goto label_1a5894;
        case 0x1a5898u: goto label_1a5898;
        case 0x1a589cu: goto label_1a589c;
        case 0x1a58a0u: goto label_1a58a0;
        case 0x1a58a4u: goto label_1a58a4;
        case 0x1a58a8u: goto label_1a58a8;
        case 0x1a58acu: goto label_1a58ac;
        case 0x1a58b0u: goto label_1a58b0;
        case 0x1a58b4u: goto label_1a58b4;
        case 0x1a58b8u: goto label_1a58b8;
        case 0x1a58bcu: goto label_1a58bc;
        case 0x1a58c0u: goto label_1a58c0;
        case 0x1a58c4u: goto label_1a58c4;
        case 0x1a58c8u: goto label_1a58c8;
        case 0x1a58ccu: goto label_1a58cc;
        case 0x1a58d0u: goto label_1a58d0;
        case 0x1a58d4u: goto label_1a58d4;
        case 0x1a58d8u: goto label_1a58d8;
        case 0x1a58dcu: goto label_1a58dc;
        case 0x1a58e0u: goto label_1a58e0;
        case 0x1a58e4u: goto label_1a58e4;
        case 0x1a58e8u: goto label_1a58e8;
        case 0x1a58ecu: goto label_1a58ec;
        case 0x1a58f0u: goto label_1a58f0;
        case 0x1a58f4u: goto label_1a58f4;
        case 0x1a58f8u: goto label_1a58f8;
        case 0x1a58fcu: goto label_1a58fc;
        case 0x1a5900u: goto label_1a5900;
        case 0x1a5904u: goto label_1a5904;
        case 0x1a5908u: goto label_1a5908;
        case 0x1a590cu: goto label_1a590c;
        case 0x1a5910u: goto label_1a5910;
        case 0x1a5914u: goto label_1a5914;
        case 0x1a5918u: goto label_1a5918;
        case 0x1a591cu: goto label_1a591c;
        case 0x1a5920u: goto label_1a5920;
        case 0x1a5924u: goto label_1a5924;
        case 0x1a5928u: goto label_1a5928;
        case 0x1a592cu: goto label_1a592c;
        case 0x1a5930u: goto label_1a5930;
        case 0x1a5934u: goto label_1a5934;
        case 0x1a5938u: goto label_1a5938;
        case 0x1a593cu: goto label_1a593c;
        case 0x1a5940u: goto label_1a5940;
        case 0x1a5944u: goto label_1a5944;
        case 0x1a5948u: goto label_1a5948;
        case 0x1a594cu: goto label_1a594c;
        case 0x1a5950u: goto label_1a5950;
        case 0x1a5954u: goto label_1a5954;
        case 0x1a5958u: goto label_1a5958;
        case 0x1a595cu: goto label_1a595c;
        case 0x1a5960u: goto label_1a5960;
        case 0x1a5964u: goto label_1a5964;
        case 0x1a5968u: goto label_1a5968;
        case 0x1a596cu: goto label_1a596c;
        case 0x1a5970u: goto label_1a5970;
        case 0x1a5974u: goto label_1a5974;
        case 0x1a5978u: goto label_1a5978;
        case 0x1a597cu: goto label_1a597c;
        case 0x1a5980u: goto label_1a5980;
        case 0x1a5984u: goto label_1a5984;
        case 0x1a5988u: goto label_1a5988;
        case 0x1a598cu: goto label_1a598c;
        case 0x1a5990u: goto label_1a5990;
        case 0x1a5994u: goto label_1a5994;
        case 0x1a5998u: goto label_1a5998;
        case 0x1a599cu: goto label_1a599c;
        default: break;
    }

    ctx->pc = 0x1a5850u;

label_1a5850:
    // 0x1a5850: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a5850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1a5854:
    // 0x1a5854: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a5854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1a5858:
    // 0x1a5858: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a5858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_1a585c:
    // 0x1a585c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1a585cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_1a5860:
    // 0x1a5860: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1a5860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_1a5864:
    // 0x1a5864: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1a5864u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_1a5868:
    // 0x1a5868: 0x8f839be0  lw          $v1, -0x6420($gp)
    ctx->pc = 0x1a5868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941664)));
label_1a586c:
    // 0x1a586c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1a586cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1a5870:
    // 0x1a5870: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x1a5870u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_1a5874:
    // 0x1a5874: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1a5874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a5878:
    // 0x1a5878: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1a5878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1a587c:
    // 0x1a587c: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
label_1a5880:
    if (ctx->pc == 0x1A5880u) {
        ctx->pc = 0x1A5880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A587Cu;
        // 0x1a5880: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A5884u;
        goto label_1a5884;
    }
    ctx->pc = 0x1A587Cu;
    {
        const bool branch_taken_0x1a587c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A5880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A587Cu;
        // 0x1a5880: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a587c) {
            ctx->pc = 0x1A58A8u;
            goto label_1a58a8;
        }
    }
    ctx->pc = 0x1A5884u;
label_1a5884:
    // 0x1a5884: 0x8e2301c8  lw          $v1, 0x1C8($s1)
    ctx->pc = 0x1a5884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
label_1a5888:
    // 0x1a5888: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_1a588c:
    if (ctx->pc == 0x1A588Cu) {
        ctx->pc = 0x1A5890u;
        goto label_1a5890;
    }
    ctx->pc = 0x1A5888u;
    {
        const bool branch_taken_0x1a5888 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5888) {
            ctx->pc = 0x1A58A8u;
            goto label_1a58a8;
        }
    }
    ctx->pc = 0x1A5890u;
label_1a5890:
    // 0x1a5890: 0x8e2201d8  lw          $v0, 0x1D8($s1)
    ctx->pc = 0x1a5890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 472)));
label_1a5894:
    // 0x1a5894: 0xc44d0008  lwc1        $f13, 0x8($v0)
    ctx->pc = 0x1a5894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_1a5898:
    // 0x1a5898: 0x60f809  jalr        $v1
label_1a589c:
    if (ctx->pc == 0x1A589Cu) {
        ctx->pc = 0x1A589Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5898u;
        // 0x1a589c: 0xc44c0000  lwc1        $f12, 0x0($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A58A0u;
        goto label_1a58a0;
    }
    ctx->pc = 0x1A5898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1A58A0u);
        ctx->pc = 0x1A589Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5898u;
        // 0x1a589c: 0xc44c0000  lwc1        $f12, 0x0($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A5898u, 0x1A58A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A58A0u;
label_1a58a0:
    // 0x1a58a0: 0x10000004  b           . + 4 + (0x4 << 2)
label_1a58a4:
    if (ctx->pc == 0x1A58A4u) {
        ctx->pc = 0x1A58A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A58A0u;
        // 0x1a58a4: 0x8e2301d8  lw          $v1, 0x1D8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 472)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A58A8u;
        goto label_1a58a8;
    }
    ctx->pc = 0x1A58A0u;
    {
        const bool branch_taken_0x1a58a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A58A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A58A0u;
        // 0x1a58a4: 0x8e2301d8  lw          $v1, 0x1D8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 472)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a58a0) {
            ctx->pc = 0x1A58B4u;
            goto label_1a58b4;
        }
    }
    ctx->pc = 0x1A58A8u;
label_1a58a8:
    // 0x1a58a8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a58a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1a58ac:
    // 0x1a58ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a58acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a58b0:
    // 0x1a58b0: 0x8e2301d8  lw          $v1, 0x1D8($s1)
    ctx->pc = 0x1a58b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 472)));
label_1a58b4:
    // 0x1a58b4: 0x3c02c348  lui         $v0, 0xC348
    ctx->pc = 0x1a58b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49992 << 16));
label_1a58b8:
    // 0x1a58b8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a58b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1a58bc:
    // 0x1a58bc: 0xc4630004  lwc1        $f3, 0x4($v1)
    ctx->pc = 0x1a58bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_1a58c0:
    // 0x1a58c0: 0x46011834  c.lt.s      $f3, $f1
    ctx->pc = 0x1a58c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1a58c4:
    // 0x1a58c4: 0x45000012  bc1f        . + 4 + (0x12 << 2)
label_1a58c8:
    if (ctx->pc == 0x1A58C8u) {
        ctx->pc = 0x1A58CCu;
        goto label_1a58cc;
    }
    ctx->pc = 0x1A58C4u;
    {
        const bool branch_taken_0x1a58c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a58c4) {
            ctx->pc = 0x1A5910u;
            goto label_1a5910;
        }
    }
    ctx->pc = 0x1A58CCu;
label_1a58cc:
    // 0x1a58cc: 0x3c034496  lui         $v1, 0x4496
    ctx->pc = 0x1a58ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17558 << 16));
label_1a58d0:
    // 0x1a58d0: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x1a58d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
label_1a58d4:
    // 0x1a58d4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1a58d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1a58d8:
    // 0x1a58d8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a58d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1a58dc:
    // 0x1a58dc: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x1a58dcu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
label_1a58e0:
    // 0x1a58e0: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x1a58e0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
label_1a58e4:
    // 0x1a58e4: 0x0  nop
    ctx->pc = 0x1a58e4u;
    // NOP
label_1a58e8:
    // 0x1a58e8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1a58e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1a58ec:
    // 0x1a58ec: 0x0  nop
    ctx->pc = 0x1a58ecu;
    // NOP
label_1a58f0:
    // 0x1a58f0: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x1a58f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1a58f4:
    // 0x1a58f4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
label_1a58f8:
    if (ctx->pc == 0x1A58F8u) {
        ctx->pc = 0x1A58FCu;
        goto label_1a58fc;
    }
    ctx->pc = 0x1A58F4u;
    {
        const bool branch_taken_0x1a58f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a58f4) {
            ctx->pc = 0x1A5900u;
            goto label_1a5900;
        }
    }
    ctx->pc = 0x1A58FCu;
label_1a58fc:
    // 0x1a58fc: 0x46000886  mov.s       $f2, $f1
    ctx->pc = 0x1a58fcu;
    ctx->f[2] = FPU_MOV_S(ctx->f[1]);
label_1a5900:
    // 0x1a5900: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x1a5900u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1a5904:
    // 0x1a5904: 0x45000002  bc1f        . + 4 + (0x2 << 2)
label_1a5908:
    if (ctx->pc == 0x1A5908u) {
        ctx->pc = 0x1A590Cu;
        goto label_1a590c;
    }
    ctx->pc = 0x1A5904u;
    {
        const bool branch_taken_0x1a5904 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a5904) {
            ctx->pc = 0x1A5910u;
            goto label_1a5910;
        }
    }
    ctx->pc = 0x1A590Cu;
label_1a590c:
    // 0x1a590c: 0x46001506  mov.s       $f20, $f2
    ctx->pc = 0x1a590cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[2]);
label_1a5910:
    // 0x1a5910: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a5910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1a5914:
    // 0x1a5914: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a5914u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1a5918:
    // 0x1a5918: 0x0  nop
    ctx->pc = 0x1a5918u;
    // NOP
label_1a591c:
    // 0x1a591c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1a591cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1a5920:
    // 0x1a5920: 0x45030002  bc1tl       . + 4 + (0x2 << 2)
label_1a5924:
    if (ctx->pc == 0x1A5924u) {
        ctx->pc = 0x1A5924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5920u;
        // 0x1a5924: 0xe6010110  swc1        $f1, 0x110($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 272), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A5928u;
        goto label_1a5928;
    }
    ctx->pc = 0x1A5920u;
    {
        const bool branch_taken_0x1a5920 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a5920) {
            ctx->pc = 0x1A5924u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A5920u;
            // 0x1a5924: 0xe6010110  swc1        $f1, 0x110($s0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 272), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A592Cu;
            goto label_1a592c;
        }
    }
    ctx->pc = 0x1A5928u;
label_1a5928:
    // 0x1a5928: 0xe6000110  swc1        $f0, 0x110($s0)
    ctx->pc = 0x1a5928u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 272), bits); }
label_1a592c:
    // 0x1a592c: 0xc78d8074  lwc1        $f13, -0x7F8C($gp)
    ctx->pc = 0x1a592cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934644)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_1a5930:
    // 0x1a5930: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x1a5930u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
label_1a5934:
    // 0x1a5934: 0xc0493e4  jal         func_124F90
label_1a5938:
    if (ctx->pc == 0x1A5938u) {
        ctx->pc = 0x1A5938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5934u;
        // 0x1a5938: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A593Cu;
        goto label_1a593c;
    }
    ctx->pc = 0x1A5934u;
    SET_GPR_U32(ctx, 31, 0x1A593Cu);
    ctx->pc = 0x1A5938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A5934u;
    // 0x1a5938: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x124F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124F90u, 0x1A5934u, 0x1A593Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A593Cu;
label_1a593c:
    // 0x1a593c: 0xe6000114  swc1        $f0, 0x114($s0)
    ctx->pc = 0x1a593cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 276), bits); }
label_1a5940:
    // 0x1a5940: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a5940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1a5944:
    // 0x1a5944: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1a5944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1a5948:
    // 0x1a5948: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1a5948u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1a594c:
    // 0x1a594c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1a594cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1a5950:
    // 0x1a5950: 0x3e00008  jr          $ra
label_1a5954:
    if (ctx->pc == 0x1A5954u) {
        ctx->pc = 0x1A5954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5950u;
        // 0x1a5954: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A5958u;
        goto label_1a5958;
    }
    ctx->pc = 0x1A5950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A5954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A5950u;
        // 0x1a5954: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A5950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A5958u;
label_1a5958:
    // 0x1a5958: 0x0  nop
    ctx->pc = 0x1a5958u;
    // NOP
label_1a595c:
    // 0x1a595c: 0x0  nop
    ctx->pc = 0x1a595cu;
    // NOP
label_1a5960:
    // 0x1a5960: 0x8f869bcc  lw          $a2, -0x6434($gp)
    ctx->pc = 0x1a5960u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941644)));
label_1a5964:
    // 0x1a5964: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x1a5964u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_1a5968:
    // 0x1a5968: 0x451823  subu        $v1, $v0, $a1
    ctx->pc = 0x1a5968u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_1a596c:
    // 0x1a596c: 0x43880  sll         $a3, $a0, 2
    ctx->pc = 0x1a596cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1a5970:
    // 0x1a5970: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1a5970u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1a5974:
    // 0x1a5974: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a5974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a5978:
    // 0x1a5978: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1a5978u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a597c:
    // 0x1a597c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1a597cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1a5980:
    // 0x1a5980: 0xc71021  addu        $v0, $a2, $a3
    ctx->pc = 0x1a5980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_1a5984:
    // 0x1a5984: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a5984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1a5988:
    // 0x1a5988: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1a5988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_1a598c:
    // 0x1a598c: 0x806967c  j           func_1A59F0
label_1a5990:
    if (ctx->pc == 0x1A5990u) {
        ctx->pc = 0x1A5990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A598Cu;
        // 0x1a5990: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A5994u;
        goto label_1a5994;
    }
    ctx->pc = 0x1A598Cu;
    ctx->pc = 0x1A5990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A598Cu;
    // 0x1a5990: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A59F0u;
    sub_001A59F0_0x1a59f0(rdram, ctx, runtime); return;
    ctx->pc = 0x1A5994u;
label_1a5994:
    // 0x1a5994: 0x0  nop
    ctx->pc = 0x1a5994u;
    // NOP
label_1a5998:
    // 0x1a5998: 0x0  nop
    ctx->pc = 0x1a5998u;
    // NOP
label_1a599c:
    // 0x1a599c: 0x0  nop
    ctx->pc = 0x1a599cu;
    // NOP
    ctx->pc = 0x1a59a0u;
}
