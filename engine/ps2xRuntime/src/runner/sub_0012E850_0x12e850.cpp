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

// Function: sub_0012E850
// Address: 0x12e850 - 0x12ea20
void sub_0012E850_0x12e850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E850_0x12e850");
#endif

    switch (ctx->pc) {
        case 0x12e8acu: goto label_12e8ac;
        case 0x12e8c0u: goto label_12e8c0;
        case 0x12e914u: goto label_12e914;
        case 0x12e920u: goto label_12e920;
        case 0x12e930u: goto label_12e930;
        case 0x12e93cu: goto label_12e93c;
        case 0x12e97cu: goto label_12e97c;
        case 0x12e9dcu: goto label_12e9dc;
        case 0x12e9ecu: goto label_12e9ec;
        case 0x12e9f4u: goto label_12e9f4;
        default: break;
    }

    ctx->pc = 0x12e850u;

    // 0x12e850: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x12e850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x12e854: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x12e854u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x12e858: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x12e858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x12e85c: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x12e85cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x12e860: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x12e860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x12e864: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x12e864u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x12e868: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x12e868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x12e86c: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12e86cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12e870: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x12e870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x12e874: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12e874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12e878: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x12e878u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x12e87c: 0x2442b1d0  addiu       $v0, $v0, -0x4E30
    ctx->pc = 0x12e87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947280));
    // 0x12e880: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x12e880u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x12e884: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x12e884u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e888: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x12e888u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x12e88c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x12e88cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e890: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x12e890u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12e894: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12e894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e898: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x12e898u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x12e89c: 0x240600b0  addiu       $a2, $zero, 0xB0
    ctx->pc = 0x12e89cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x12e8a0: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x12e8a0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x12e8a4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x12E8A4u;
    SET_GPR_U32(ctx, 31, 0x12E8ACu);
    ctx->pc = 0x12E8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E8A4u;
    // 0x12e8a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x12E8A4u, 0x12E8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E8ACu;
label_12e8ac:
    // 0x12e8ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x12e8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12e8b0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x12e8b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e8b4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x12e8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x12e8b8: 0xc040f8e  jal         func_103E38
    ctx->pc = 0x12E8B8u;
    SET_GPR_U32(ctx, 31, 0x12E8C0u);
    ctx->pc = 0x12E8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E8B8u;
    // 0x12e8bc: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E38u, 0x12E8B8u, 0x12E8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E8C0u;
label_12e8c0:
    // 0x12e8c0: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x12e8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x12e8c4: 0xc4408f20  lwc1        $f0, -0x70E0($v0)
    ctx->pc = 0x12e8c4u;
    { uint32_t bits = FAST_READ32(0x358F20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12e8c8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x12e8c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12e8cc: 0x0  nop
    ctx->pc = 0x12e8ccu;
    // NOP
    // 0x12e8d0: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x12e8d0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12e8d4: 0x45000041  bc1f        . + 4 + (0x41 << 2)
    ctx->pc = 0x12E8D4u;
    {
        const bool branch_taken_0x12e8d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12e8d4) {
            ctx->pc = 0x12E9DCu;
            goto label_12e9dc;
        }
    }
    ctx->pc = 0x12E8DCu;
    // 0x12e8dc: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x12e8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x12e8e0: 0xc4408f24  lwc1        $f0, -0x70DC($v0)
    ctx->pc = 0x12e8e0u;
    { uint32_t bits = FAST_READ32(0x358F24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12e8e4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x12e8e4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12e8e8: 0x4500003c  bc1f        . + 4 + (0x3C << 2)
    ctx->pc = 0x12E8E8u;
    {
        const bool branch_taken_0x12e8e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12e8e8) {
            ctx->pc = 0x12E9DCu;
            goto label_12e9dc;
        }
    }
    ctx->pc = 0x12E8F0u;
    // 0x12e8f0: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x12e8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x12e8f4: 0xc4408f28  lwc1        $f0, -0x70D8($v0)
    ctx->pc = 0x12e8f4u;
    { uint32_t bits = FAST_READ32(0x358F28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12e8f8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x12e8f8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12e8fc: 0x45000037  bc1f        . + 4 + (0x37 << 2)
    ctx->pc = 0x12E8FCu;
    {
        const bool branch_taken_0x12e8fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12e8fc) {
            ctx->pc = 0x12E9DCu;
            goto label_12e9dc;
        }
    }
    ctx->pc = 0x12E904u;
    // 0x12e904: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x12e904u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x12e908: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x12e908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x12e90c: 0xc040f8e  jal         func_103E38
    ctx->pc = 0x12E90Cu;
    SET_GPR_U32(ctx, 31, 0x12E914u);
    ctx->pc = 0x12E910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E90Cu;
    // 0x12e910: 0x24a58f20  addiu       $a1, $a1, -0x70E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E38u, 0x12E90Cu, 0x12E914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E914u;
label_12e914:
    // 0x12e914: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x12e914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e918: 0xc040f8e  jal         func_103E38
    ctx->pc = 0x12E918u;
    SET_GPR_U32(ctx, 31, 0x12E920u);
    ctx->pc = 0x12E91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E918u;
    // 0x12e91c: 0x26040060  addiu       $a0, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E38u, 0x12E918u, 0x12E920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E920u;
label_12e920:
    // 0x12e920: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x12e920u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x12e924: 0x26040060  addiu       $a0, $s0, 0x60
    ctx->pc = 0x12e924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x12e928: 0xc040f08  jal         func_103C20
    ctx->pc = 0x12E928u;
    SET_GPR_U32(ctx, 31, 0x12E930u);
    ctx->pc = 0x12E92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E928u;
    // 0x12e92c: 0x24a58390  addiu       $a1, $a1, -0x7C70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C20u, 0x12E928u, 0x12E930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E930u;
label_12e930:
    // 0x12e930: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x12e930u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x12e934: 0xc0473d0  jal         func_11CF40
    ctx->pc = 0x12E934u;
    SET_GPR_U32(ctx, 31, 0x12E93Cu);
    ctx->pc = 0x12E938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E934u;
    // 0x12e938: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF40u, 0x12E934u, 0x12E93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E93Cu;
label_12e93c:
    // 0x12e93c: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x12e93cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x12e940: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x12e940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x12e944: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x12e944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12e948: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x12E948u;
    {
        const bool branch_taken_0x12e948 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x12e948) {
            ctx->pc = 0x12E984u;
            goto label_12e984;
        }
    }
    ctx->pc = 0x12E950u;
    // 0x12e950: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x12e950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x12e954: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x12E954u;
    {
        const bool branch_taken_0x12e954 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x12e954) {
            ctx->pc = 0x12E984u;
            goto label_12e984;
        }
    }
    ctx->pc = 0x12E95Cu;
    // 0x12e95c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x12e95cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12e960: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x12E960u;
    {
        const bool branch_taken_0x12e960 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x12e960) {
            ctx->pc = 0x12E97Cu;
            goto label_12e97c;
        }
    }
    ctx->pc = 0x12E968u;
    // 0x12e968: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12e968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12e96c: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12E96Cu;
    {
        const bool branch_taken_0x12e96c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x12e96c) {
            ctx->pc = 0x12E97Cu;
            goto label_12e97c;
        }
    }
    ctx->pc = 0x12E974u;
    // 0x12e974: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x12E974u;
    {
        const bool branch_taken_0x12e974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E974u;
        // 0x12e978: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e974) {
            ctx->pc = 0x12E984u;
            goto label_12e984;
        }
    }
    ctx->pc = 0x12E97Cu;
label_12e97c:
    // 0x12e97c: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x12e97cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12e980: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x12e980u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
label_12e984:
    // 0x12e984: 0xe6150080  swc1        $f21, 0x80($s0)
    ctx->pc = 0x12e984u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 128), bits); }
    // 0x12e988: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x12e988u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x12e98c: 0xe6140084  swc1        $f20, 0x84($s0)
    ctx->pc = 0x12e98cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 132), bits); }
    // 0x12e990: 0xc6010080  lwc1        $f1, 0x80($s0)
    ctx->pc = 0x12e990u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12e994: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12e994u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12e998: 0x0  nop
    ctx->pc = 0x12e998u;
    // NOP
    // 0x12e99c: 0x46140841  sub.s       $f1, $f1, $f20
    ctx->pc = 0x12e99cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x12e9a0: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x12e9a0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x12e9a4: 0x46140802  mul.s       $f0, $f1, $f20
    ctx->pc = 0x12e9a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x12e9a8: 0xe6010090  swc1        $f1, 0x90($s0)
    ctx->pc = 0x12e9a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 144), bits); }
    // 0x12e9ac: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x12e9acu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x12e9b0: 0xe6000094  swc1        $f0, 0x94($s0)
    ctx->pc = 0x12e9b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 148), bits); }
    // 0x12e9b4: 0xc6010080  lwc1        $f1, 0x80($s0)
    ctx->pc = 0x12e9b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12e9b8: 0xc6000084  lwc1        $f0, 0x84($s0)
    ctx->pc = 0x12e9b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12e9bc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x12e9bcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x12e9c0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x12e9c0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x12e9c4: 0xe60000a4  swc1        $f0, 0xA4($s0)
    ctx->pc = 0x12e9c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 164), bits); }
    // 0x12e9c8: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x12e9c8u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x12e9cc: 0xc6000084  lwc1        $f0, 0x84($s0)
    ctx->pc = 0x12e9ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12e9d0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x12e9d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x12e9d4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x12E9D4u;
    {
        const bool branch_taken_0x12e9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E9D4u;
        // 0x12e9d8: 0xe60000a0  swc1        $f0, 0xA0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 160), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e9d4) {
            ctx->pc = 0x12E9F4u;
            goto label_12e9f4;
        }
    }
    ctx->pc = 0x12E9DCu;
label_12e9dc:
    // 0x12e9dc: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x12e9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x12e9e0: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x12e9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x12e9e4: 0xc040f12  jal         func_103C48
    ctx->pc = 0x12E9E4u;
    SET_GPR_U32(ctx, 31, 0x12E9ECu);
    ctx->pc = 0x12E9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E9E4u;
    // 0x12e9e8: 0x24a58f20  addiu       $a1, $a1, -0x70E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C48u, 0x12E9E4u, 0x12E9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E9ECu;
label_12e9ec:
    // 0x12e9ec: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x12E9ECu;
    {
        const bool branch_taken_0x12e9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E9ECu;
        // 0x12e9f0: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e9ec) {
            ctx->pc = 0x12E914u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e914;
        }
    }
    ctx->pc = 0x12E9F4u;
label_12e9f4:
    // 0x12e9f4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x12e9f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12e9f8: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x12e9f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x12e9fc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x12e9fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12ea00: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x12ea00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x12ea04: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x12ea04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12ea08: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x12ea08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12ea0c: 0x3e00008  jr          $ra
    ctx->pc = 0x12EA0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12EA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EA0Cu;
        // 0x12ea10: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12EA0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12EA14u;
    // 0x12ea14: 0x0  nop
    ctx->pc = 0x12ea14u;
    // NOP
    // 0x12ea18: 0x0  nop
    ctx->pc = 0x12ea18u;
    // NOP
    // 0x12ea1c: 0x0  nop
    ctx->pc = 0x12ea1cu;
    // NOP
    ctx->pc = 0x12ea20u;
}
