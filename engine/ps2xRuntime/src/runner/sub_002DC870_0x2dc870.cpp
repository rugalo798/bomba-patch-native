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

// Function: sub_002DC870
// Address: 0x2dc870 - 0x2dcbb0
void sub_002DC870_0x2dc870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DC870_0x2dc870");
#endif

    switch (ctx->pc) {
        case 0x2dc8d8u: goto label_2dc8d8;
        case 0x2dc8e8u: goto label_2dc8e8;
        case 0x2dc910u: goto label_2dc910;
        case 0x2dc934u: goto label_2dc934;
        case 0x2dc958u: goto label_2dc958;
        case 0x2dc97cu: goto label_2dc97c;
        case 0x2dc9b0u: goto label_2dc9b0;
        case 0x2dc9c0u: goto label_2dc9c0;
        case 0x2dc9d0u: goto label_2dc9d0;
        case 0x2dc9f8u: goto label_2dc9f8;
        case 0x2dca1cu: goto label_2dca1c;
        case 0x2dca40u: goto label_2dca40;
        case 0x2dca64u: goto label_2dca64;
        case 0x2dcaacu: goto label_2dcaac;
        case 0x2dcb04u: goto label_2dcb04;
        case 0x2dcb3cu: goto label_2dcb3c;
        case 0x2dcb6cu: goto label_2dcb6c;
        case 0x2dcb74u: goto label_2dcb74;
        default: break;
    }

    ctx->pc = 0x2dc870u;

    // 0x2dc870: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2dc870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2dc874: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2dc874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2dc878: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2dc878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2dc87c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2dc87cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x2dc880: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2dc880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2dc884: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2dc884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2dc888: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2dc888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2dc88c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2dc88cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dc890: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2dc890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2dc894: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2dc894u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dc898: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2dc898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2dc89c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2dc89cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dc8a0: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x2dc8a0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x2dc8a4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x2dc8a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dc8a8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2dc8a8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2dc8ac: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2dc8acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2dc8b0: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x2dc8b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2dc8b4: 0x3074000f  andi        $s4, $v1, 0xF
    ctx->pc = 0x2dc8b4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x2dc8b8: 0x1682003d  bne         $s4, $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x2DC8B8u;
    {
        const bool branch_taken_0x2dc8b8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x2DC8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC8B8u;
        // 0x2dc8bc: 0x46006546  mov.s       $f21, $f12 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc8b8) {
            ctx->pc = 0x2DC9B0u;
            goto label_2dc9b0;
        }
    }
    ctx->pc = 0x2DC8C0u;
    // 0x2dc8c0: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x2dc8c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dc8c4: 0x8e640020  lw          $a0, 0x20($s3)
    ctx->pc = 0x2dc8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x2dc8c8: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x2dc8c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dc8cc: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2dc8ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2dc8d0: 0xc079f34  jal         func_1E7CD0
    ctx->pc = 0x2DC8D0u;
    SET_GPR_U32(ctx, 31, 0x2DC8D8u);
    ctx->pc = 0x2DC8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC8D0u;
    // 0x2dc8d4: 0x4600ad81  sub.s       $f22, $f21, $f0 (Delay Slot)
    ctx->f[22] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7CD0u, 0x2DC8D0u, 0x2DC8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC8D8u;
label_2dc8d8:
    // 0x2dc8d8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2dc8d8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dc8dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2dc8dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dc8e0: 0xc07520c  jal         func_1D4830
    ctx->pc = 0x2DC8E0u;
    SET_GPR_U32(ctx, 31, 0x2DC8E8u);
    ctx->pc = 0x2DC8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC8E0u;
    // 0x2dc8e4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4830u, 0x2DC8E0u, 0x2DC8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC8E8u;
label_2dc8e8:
    // 0x2dc8e8: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x2dc8e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2dc8ec: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2DC8ECu;
    {
        const bool branch_taken_0x2dc8ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2DC8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC8ECu;
        // 0x2dc8f0: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc8ec) {
            ctx->pc = 0x2DC8F8u;
            goto label_2dc8f8;
        }
    }
    ctx->pc = 0x2DC8F4u;
    // 0x2dc8f4: 0x4600b506  mov.s       $f20, $f22
    ctx->pc = 0x2dc8f4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[22]);
label_2dc8f8:
    // 0x2dc8f8: 0x92630002  lbu         $v1, 0x2($s3)
    ctx->pc = 0x2dc8f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x2dc8fc: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x2dc8fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x2dc900: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DC900u;
    {
        const bool branch_taken_0x2dc900 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dc900) {
            ctx->pc = 0x2DC904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC900u;
            // 0x2dc904: 0x3c024f00  lui         $v0, 0x4F00 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC910u;
            goto label_2dc910;
        }
    }
    ctx->pc = 0x2DC908u;
    // 0x2dc908: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2DC908u;
    {
        const bool branch_taken_0x2dc908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC908u;
        // 0x2dc90c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc908) {
            ctx->pc = 0x2DC95Cu;
            goto label_2dc95c;
        }
    }
    ctx->pc = 0x2DC910u;
label_2dc910:
    // 0x2dc910: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2dc910u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dc914: 0x0  nop
    ctx->pc = 0x2dc914u;
    // NOP
    // 0x2dc918: 0x46160036  c.le.s      $f0, $f22
    ctx->pc = 0x2dc918u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2dc91c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2DC91Cu;
    {
        const bool branch_taken_0x2dc91c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2dc91c) {
            ctx->pc = 0x2DC920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC91Cu;
            // 0x2dc920: 0x4600b001  sub.s       $f0, $f22, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[22], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC934u;
            goto label_2dc934;
        }
    }
    ctx->pc = 0x2DC924u;
    // 0x2dc924: 0x4600b024  .word       0x4600B024                   # cvt.w.s     $f0, $f22 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2dc924u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[22]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2dc928: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x2dc928u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x2dc92c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2DC92Cu;
    {
        const bool branch_taken_0x2dc92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC92Cu;
        // 0x2dc930: 0x30c6ffff  andi        $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc92c) {
            ctx->pc = 0x2DC94Cu;
            goto label_2dc94c;
        }
    }
    ctx->pc = 0x2DC934u;
label_2dc934:
    // 0x2dc934: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2dc934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2dc938: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2dc938u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2dc93c: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x2dc93cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x2dc940: 0x0  nop
    ctx->pc = 0x2dc940u;
    // NOP
    // 0x2dc944: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x2dc944u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x2dc948: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x2dc948u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_2dc94c:
    // 0x2dc94c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2dc94cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dc950: 0xc075264  jal         func_1D4990
    ctx->pc = 0x2DC950u;
    SET_GPR_U32(ctx, 31, 0x2DC958u);
    ctx->pc = 0x2DC954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC950u;
    // 0x2dc954: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4990u, 0x2DC950u, 0x2DC958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC958u;
label_2dc958:
    // 0x2dc958: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2dc958u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2dc95c:
    // 0x2dc95c: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x2dc95cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x2dc960: 0x56030006  bnel        $s0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2DC960u;
    {
        const bool branch_taken_0x2dc960 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x2dc960) {
            ctx->pc = 0x2DC964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC960u;
            // 0x2dc964: 0x3c034180  lui         $v1, 0x4180 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16768 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC97Cu;
            goto label_2dc97c;
        }
    }
    ctx->pc = 0x2DC968u;
    // 0x2dc968: 0x3c03414c  lui         $v1, 0x414C
    ctx->pc = 0x2dc968u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16716 << 16));
    // 0x2dc96c: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x2dc96cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x2dc970: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2dc970u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2dc974: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2DC974u;
    {
        const bool branch_taken_0x2dc974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dc974) {
            ctx->pc = 0x2DC980u;
            goto label_2dc980;
        }
    }
    ctx->pc = 0x2DC97Cu;
label_2dc97c:
    // 0x2dc97c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2dc97cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2dc980:
    // 0x2dc980: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2dc980u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dc984: 0x3c0340c0  lui         $v1, 0x40C0
    ctx->pc = 0x2dc984u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16576 << 16));
    // 0x2dc988: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2dc988u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2dc98c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2dc98cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2dc990: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x2dc990u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x2dc994: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x2dc994u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2dc998: 0x46020101  sub.s       $f4, $f0, $f2
    ctx->pc = 0x2dc998u;
    ctx->f[4] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x2dc99c: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x2dc99cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dc9a0: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x2dc9a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dc9a4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2dc9a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2dc9a8: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x2DC9A8u;
    {
        const bool branch_taken_0x2dc9a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC9A8u;
        // 0x2dc9ac: 0xe6600010  swc1        $f0, 0x10($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc9a8) {
            ctx->pc = 0x2DCADCu;
            goto label_2dcadc;
        }
    }
    ctx->pc = 0x2DC9B0u;
label_2dc9b0:
    // 0x2dc9b0: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x2dc9b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dc9b4: 0x8e640020  lw          $a0, 0x20($s3)
    ctx->pc = 0x2dc9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x2dc9b8: 0xc079f34  jal         func_1E7CD0
    ctx->pc = 0x2DC9B8u;
    SET_GPR_U32(ctx, 31, 0x2DC9C0u);
    ctx->pc = 0x2DC9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC9B8u;
    // 0x2dc9bc: 0x4600ad81  sub.s       $f22, $f21, $f0 (Delay Slot)
    ctx->f[22] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7CD0u, 0x2DC9B8u, 0x2DC9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC9C0u;
label_2dc9c0:
    // 0x2dc9c0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2dc9c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dc9c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2dc9c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dc9c8: 0xc07520c  jal         func_1D4830
    ctx->pc = 0x2DC9C8u;
    SET_GPR_U32(ctx, 31, 0x2DC9D0u);
    ctx->pc = 0x2DC9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC9C8u;
    // 0x2dc9cc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4830u, 0x2DC9C8u, 0x2DC9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC9D0u;
label_2dc9d0:
    // 0x2dc9d0: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x2dc9d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2dc9d4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2DC9D4u;
    {
        const bool branch_taken_0x2dc9d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2DC9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC9D4u;
        // 0x2dc9d8: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc9d4) {
            ctx->pc = 0x2DC9E0u;
            goto label_2dc9e0;
        }
    }
    ctx->pc = 0x2DC9DCu;
    // 0x2dc9dc: 0x4600b506  mov.s       $f20, $f22
    ctx->pc = 0x2dc9dcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[22]);
label_2dc9e0:
    // 0x2dc9e0: 0x92630002  lbu         $v1, 0x2($s3)
    ctx->pc = 0x2dc9e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x2dc9e4: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x2dc9e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x2dc9e8: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DC9E8u;
    {
        const bool branch_taken_0x2dc9e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dc9e8) {
            ctx->pc = 0x2DC9ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC9E8u;
            // 0x2dc9ec: 0x3c024f00  lui         $v0, 0x4F00 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC9F8u;
            goto label_2dc9f8;
        }
    }
    ctx->pc = 0x2DC9F0u;
    // 0x2dc9f0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2DC9F0u;
    {
        const bool branch_taken_0x2dc9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC9F0u;
        // 0x2dc9f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc9f0) {
            ctx->pc = 0x2DCA44u;
            goto label_2dca44;
        }
    }
    ctx->pc = 0x2DC9F8u;
label_2dc9f8:
    // 0x2dc9f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2dc9f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dc9fc: 0x0  nop
    ctx->pc = 0x2dc9fcu;
    // NOP
    // 0x2dca00: 0x46160036  c.le.s      $f0, $f22
    ctx->pc = 0x2dca00u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2dca04: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x2DCA04u;
    {
        const bool branch_taken_0x2dca04 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2dca04) {
            ctx->pc = 0x2DCA08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DCA04u;
            // 0x2dca08: 0x4600b001  sub.s       $f0, $f22, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[22], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DCA1Cu;
            goto label_2dca1c;
        }
    }
    ctx->pc = 0x2DCA0Cu;
    // 0x2dca0c: 0x4600b024  .word       0x4600B024                   # cvt.w.s     $f0, $f22 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2dca0cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[22]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2dca10: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x2dca10u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x2dca14: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2DCA14u;
    {
        const bool branch_taken_0x2dca14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DCA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCA14u;
        // 0x2dca18: 0x30c6ffff  andi        $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dca14) {
            ctx->pc = 0x2DCA34u;
            goto label_2dca34;
        }
    }
    ctx->pc = 0x2DCA1Cu;
label_2dca1c:
    // 0x2dca1c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2dca1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2dca20: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2dca20u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2dca24: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x2dca24u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x2dca28: 0x0  nop
    ctx->pc = 0x2dca28u;
    // NOP
    // 0x2dca2c: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x2dca2cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x2dca30: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x2dca30u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_2dca34:
    // 0x2dca34: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2dca34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dca38: 0xc075264  jal         func_1D4990
    ctx->pc = 0x2DCA38u;
    SET_GPR_U32(ctx, 31, 0x2DCA40u);
    ctx->pc = 0x2DCA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCA38u;
    // 0x2dca3c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4990u, 0x2DCA38u, 0x2DCA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DCA40u;
label_2dca40:
    // 0x2dca40: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2dca40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2dca44:
    // 0x2dca44: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x2dca44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x2dca48: 0x56030006  bnel        $s0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2DCA48u;
    {
        const bool branch_taken_0x2dca48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x2dca48) {
            ctx->pc = 0x2DCA4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DCA48u;
            // 0x2dca4c: 0x3c034180  lui         $v1, 0x4180 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16768 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DCA64u;
            goto label_2dca64;
        }
    }
    ctx->pc = 0x2DCA50u;
    // 0x2dca50: 0x3c03414c  lui         $v1, 0x414C
    ctx->pc = 0x2dca50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16716 << 16));
    // 0x2dca54: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x2dca54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x2dca58: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2dca58u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2dca5c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2DCA5Cu;
    {
        const bool branch_taken_0x2dca5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dca5c) {
            ctx->pc = 0x2DCA68u;
            goto label_2dca68;
        }
    }
    ctx->pc = 0x2DCA64u;
label_2dca64:
    // 0x2dca64: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2dca64u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2dca68:
    // 0x2dca68: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2dca68u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dca6c: 0x3c0340c0  lui         $v1, 0x40C0
    ctx->pc = 0x2dca6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16576 << 16));
    // 0x2dca70: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2dca70u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2dca74: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2dca74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2dca78: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x2dca78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x2dca7c: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x2dca7cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x2dca80: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x2dca80u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2dca84: 0xc6430000  lwc1        $f3, 0x0($s2)
    ctx->pc = 0x2dca84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2dca88: 0x46020101  sub.s       $f4, $f0, $f2
    ctx->pc = 0x2dca88u;
    ctx->f[4] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x2dca8c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2dca8cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dca90: 0x4603a841  sub.s       $f1, $f21, $f3
    ctx->pc = 0x2dca90u;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[3]);
    // 0x2dca94: 0x46140841  sub.s       $f1, $f1, $f20
    ctx->pc = 0x2dca94u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x2dca98: 0x6800004  bltz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DCA98u;
    {
        const bool branch_taken_0x2dca98 = (GPR_S64(ctx, 20) < 0);
        ctx->pc = 0x2DCA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCA98u;
        // 0x2dca9c: 0x46010082  mul.s       $f2, $f0, $f1 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dca98) {
            ctx->pc = 0x2DCAACu;
            goto label_2dcaac;
        }
    }
    ctx->pc = 0x2DCAA0u;
    // 0x2dcaa0: 0x44940000  mtc1        $s4, $f0
    ctx->pc = 0x2dcaa0u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dcaa4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2DCAA4u;
    {
        const bool branch_taken_0x2dcaa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DCAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCAA4u;
        // 0x2dcaa8: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcaa4) {
            ctx->pc = 0x2DCAC8u;
            goto label_2dcac8;
        }
    }
    ctx->pc = 0x2DCAACu;
label_2dcaac:
    // 0x2dcaac: 0x142042  srl         $a0, $s4, 1
    ctx->pc = 0x2dcaacu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 20), 1));
    // 0x2dcab0: 0x32830001  andi        $v1, $s4, 0x1
    ctx->pc = 0x2dcab0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x2dcab4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x2dcab4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x2dcab8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2dcab8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dcabc: 0x0  nop
    ctx->pc = 0x2dcabcu;
    // NOP
    // 0x2dcac0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x2dcac0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2dcac4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x2dcac4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_2dcac8:
    // 0x2dcac8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2dcac8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dcacc: 0x0  nop
    ctx->pc = 0x2dcaccu;
    // NOP
    // 0x2dcad0: 0x46030018  adda.s      $f0, $f3
    ctx->pc = 0x2dcad0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[3]));
    // 0x2dcad4: 0x4602081c  madd.s      $f0, $f1, $f2
    ctx->pc = 0x2dcad4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[2]));
    // 0x2dcad8: 0xe6600010  swc1        $f0, 0x10($s3)
    ctx->pc = 0x2dcad8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 16), bits); }
label_2dcadc:
    // 0x2dcadc: 0x92640003  lbu         $a0, 0x3($s3)
    ctx->pc = 0x2dcadcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x2dcae0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2dcae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2dcae4: 0x3084000f  andi        $a0, $a0, 0xF
    ctx->pc = 0x2dcae4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x2dcae8: 0x54830006  bnel        $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2DCAE8u;
    {
        const bool branch_taken_0x2dcae8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2dcae8) {
            ctx->pc = 0x2DCAECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DCAE8u;
            // 0x2dcaec: 0xc6400004  lwc1        $f0, 0x4($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DCB04u;
            goto label_2dcb04;
        }
    }
    ctx->pc = 0x2DCAF0u;
    // 0x2dcaf0: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x2dcaf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dcaf4: 0xc660000c  lwc1        $f0, 0xC($s3)
    ctx->pc = 0x2dcaf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dcaf8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2dcaf8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2dcafc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2DCAFCu;
    {
        const bool branch_taken_0x2dcafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DCB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCAFCu;
        // 0x2dcb00: 0xe6600014  swc1        $f0, 0x14($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcafc) {
            ctx->pc = 0x2DCB08u;
            goto label_2dcb08;
        }
    }
    ctx->pc = 0x2DCB04u;
label_2dcb04:
    // 0x2dcb04: 0xe6600014  swc1        $f0, 0x14($s3)
    ctx->pc = 0x2dcb04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 20), bits); }
label_2dcb08:
    // 0x2dcb08: 0x2683ffff  addiu       $v1, $s4, -0x1
    ctx->pc = 0x2dcb08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x2dcb0c: 0xe6740018  swc1        $f20, 0x18($s3)
    ctx->pc = 0x2dcb0cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 24), bits); }
    // 0x2dcb10: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x2dcb10u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2dcb14: 0x14200015  bnez        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x2DCB14u;
    {
        const bool branch_taken_0x2dcb14 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DCB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCB14u;
        // 0x2dcb18: 0xe664001c  swc1        $f4, 0x1C($s3) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcb14) {
            ctx->pc = 0x2DCB6Cu;
            goto label_2dcb6c;
        }
    }
    ctx->pc = 0x2DCB1Cu;
    // 0x2dcb1c: 0xc6620010  lwc1        $f2, 0x10($s3)
    ctx->pc = 0x2dcb1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2dcb20: 0xc6610018  lwc1        $f1, 0x18($s3)
    ctx->pc = 0x2dcb20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dcb24: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x2dcb24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dcb28: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x2dcb28u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x2dcb2c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2dcb2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2dcb30: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2DCB30u;
    {
        const bool branch_taken_0x2dcb30 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2dcb30) {
            ctx->pc = 0x2DCB3Cu;
            goto label_2dcb3c;
        }
    }
    ctx->pc = 0x2DCB38u;
    // 0x2dcb38: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x2dcb38u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_2dcb3c:
    // 0x2dcb3c: 0xc6620014  lwc1        $f2, 0x14($s3)
    ctx->pc = 0x2dcb3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2dcb40: 0xc661001c  lwc1        $f1, 0x1C($s3)
    ctx->pc = 0x2dcb40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dcb44: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x2dcb44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dcb48: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x2dcb48u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x2dcb4c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2dcb4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2dcb50: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x2DCB50u;
    {
        const bool branch_taken_0x2dcb50 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2dcb50) {
            ctx->pc = 0x2DCB54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DCB50u;
            // 0x2dcb54: 0xe6210004  swc1        $f1, 0x4($s1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DCB58u;
            goto label_2dcb58;
        }
    }
    ctx->pc = 0x2DCB58u;
label_2dcb58:
    // 0x2dcb58: 0xc6610010  lwc1        $f1, 0x10($s3)
    ctx->pc = 0x2dcb58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dcb5c: 0xc6600018  lwc1        $f0, 0x18($s3)
    ctx->pc = 0x2dcb5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dcb60: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2dcb60u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2dcb64: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2DCB64u;
    {
        const bool branch_taken_0x2dcb64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DCB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCB64u;
        // 0x2dcb68: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcb64) {
            ctx->pc = 0x2DCB74u;
            goto label_2dcb74;
        }
    }
    ctx->pc = 0x2DCB6Cu;
label_2dcb6c:
    // 0x2dcb6c: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2DCB6Cu;
    {
        const bool branch_taken_0x2dcb6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DCB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCB6Cu;
        // 0x2dcb70: 0xe6350000  swc1        $f21, 0x0($s1) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcb6c) {
            ctx->pc = 0x2DCB3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dcb3c;
        }
    }
    ctx->pc = 0x2DCB74u;
label_2dcb74:
    // 0x2dcb74: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2dcb74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2dcb78: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x2dcb78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x2dcb7c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2dcb7cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2dcb80: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2dcb80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2dcb84: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2dcb84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2dcb88: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2dcb88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2dcb8c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2dcb8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2dcb90: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2dcb90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2dcb94: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2dcb94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2dcb98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2dcb98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2dcb9c: 0x3e00008  jr          $ra
    ctx->pc = 0x2DCB9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DCBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCB9Cu;
        // 0x2dcba0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DCB9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DCBA4u;
    // 0x2dcba4: 0x0  nop
    ctx->pc = 0x2dcba4u;
    // NOP
    // 0x2dcba8: 0x0  nop
    ctx->pc = 0x2dcba8u;
    // NOP
    // 0x2dcbac: 0x0  nop
    ctx->pc = 0x2dcbacu;
    // NOP
    ctx->pc = 0x2dcbb0u;
}
