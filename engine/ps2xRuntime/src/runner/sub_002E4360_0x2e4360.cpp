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

// Function: sub_002E4360
// Address: 0x2e4360 - 0x2e4950
void sub_002E4360_0x2e4360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E4360_0x2e4360");
#endif

    switch (ctx->pc) {
        case 0x2e43b4u: goto label_2e43b4;
        case 0x2e43d0u: goto label_2e43d0;
        case 0x2e43fcu: goto label_2e43fc;
        case 0x2e445cu: goto label_2e445c;
        case 0x2e4464u: goto label_2e4464;
        case 0x2e4470u: goto label_2e4470;
        case 0x2e44e8u: goto label_2e44e8;
        case 0x2e4504u: goto label_2e4504;
        case 0x2e4528u: goto label_2e4528;
        case 0x2e4574u: goto label_2e4574;
        case 0x2e457cu: goto label_2e457c;
        case 0x2e4588u: goto label_2e4588;
        case 0x2e45f4u: goto label_2e45f4;
        case 0x2e4610u: goto label_2e4610;
        case 0x2e463cu: goto label_2e463c;
        case 0x2e4674u: goto label_2e4674;
        case 0x2e467cu: goto label_2e467c;
        case 0x2e4688u: goto label_2e4688;
        case 0x2e46d0u: goto label_2e46d0;
        case 0x2e46f0u: goto label_2e46f0;
        case 0x2e471cu: goto label_2e471c;
        case 0x2e473cu: goto label_2e473c;
        case 0x2e4778u: goto label_2e4778;
        case 0x2e4784u: goto label_2e4784;
        case 0x2e47c4u: goto label_2e47c4;
        case 0x2e47d4u: goto label_2e47d4;
        case 0x2e47dcu: goto label_2e47dc;
        case 0x2e47e8u: goto label_2e47e8;
        case 0x2e4800u: goto label_2e4800;
        case 0x2e4818u: goto label_2e4818;
        case 0x2e4830u: goto label_2e4830;
        case 0x2e4854u: goto label_2e4854;
        case 0x2e4864u: goto label_2e4864;
        case 0x2e486cu: goto label_2e486c;
        case 0x2e4878u: goto label_2e4878;
        case 0x2e488cu: goto label_2e488c;
        case 0x2e48a8u: goto label_2e48a8;
        case 0x2e48c0u: goto label_2e48c0;
        case 0x2e48e4u: goto label_2e48e4;
        case 0x2e48f4u: goto label_2e48f4;
        case 0x2e48fcu: goto label_2e48fc;
        case 0x2e4908u: goto label_2e4908;
        case 0x2e491cu: goto label_2e491c;
        case 0x2e4938u: goto label_2e4938;
        default: break;
    }

    ctx->pc = 0x2e4360u;

    // 0x2e4360: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2e4360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x2e4364: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x2e4364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x2e4368: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x2e4368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x2e436c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2e436cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x2e4370: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2e4370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2e4374: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2e4374u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4378: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2e4378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2e437c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2e437cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4380: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2e4380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2e4384: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x2e4384u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4388: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2e4388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2e438c: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x2e438cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4390: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2e4390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2e4394: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2e4394u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4398: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2e4398u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2e439c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x2e439cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e43a0: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x2e43a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2e43a4: 0x3106ffff  andi        $a2, $t0, 0xFFFF
    ctx->pc = 0x2e43a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x2e43a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e43a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e43ac: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2E43ACu;
    SET_GPR_U32(ctx, 31, 0x2E43B4u);
    ctx->pc = 0x2E43B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E43ACu;
    // 0x2e43b0: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2E43ACu, 0x2E43B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E43B4u;
label_2e43b4:
    // 0x2e43b4: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x2e43b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2e43b8: 0x27a300bc  addiu       $v1, $sp, 0xBC
    ctx->pc = 0x2e43b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x2e43bc: 0xc7b50094  lwc1        $f21, 0x94($sp)
    ctx->pc = 0x2e43bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2e43c0: 0x27a200b8  addiu       $v0, $sp, 0xB8
    ctx->pc = 0x2e43c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x2e43c4: 0xe7b400b8  swc1        $f20, 0xB8($sp)
    ctx->pc = 0x2e43c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x2e43c8: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x2E43C8u;
    {
        const bool branch_taken_0x2e43c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E43CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E43C8u;
        // 0x2e43cc: 0xe4750000  swc1        $f21, 0x0($v1) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e43c8) {
            ctx->pc = 0x2E4464u;
            goto label_2e4464;
        }
    }
    ctx->pc = 0x2E43D0u;
label_2e43d0:
    // 0x2e43d0: 0x3206ffff  andi        $a2, $s0, 0xFFFF
    ctx->pc = 0x2e43d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2e43d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e43d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e43d8: 0x27b100a4  addiu       $s1, $sp, 0xA4
    ctx->pc = 0x2e43d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x2e43dc: 0x27b000a8  addiu       $s0, $sp, 0xA8
    ctx->pc = 0x2e43dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x2e43e0: 0x27b600ac  addiu       $s6, $sp, 0xAC
    ctx->pc = 0x2e43e0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x2e43e4: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x2e43e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2e43e8: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x2e43e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x2e43ec: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x2e43ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x2e43f0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2e43f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x2e43f4: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2E43F4u;
    SET_GPR_U32(ctx, 31, 0x2E43FCu);
    ctx->pc = 0x2E43F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E43F4u;
    // 0x2e43f8: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2E43F4u, 0x2E43FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E43FCu;
label_2e43fc:
    // 0x2e43fc: 0xc7a100a0  lwc1        $f1, 0xA0($sp)
    ctx->pc = 0x2e43fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2e4400: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x2e4400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e4404: 0x46140841  sub.s       $f1, $f1, $f20
    ctx->pc = 0x2e4404u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x2e4408: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x2e4408u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x2e440c: 0xe7a100a0  swc1        $f1, 0xA0($sp)
    ctx->pc = 0x2e440cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x2e4410: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E4410u;
    {
        const bool branch_taken_0x2e4410 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4410u;
        // 0x2e4414: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4410) {
            ctx->pc = 0x2E4428u;
            goto label_2e4428;
        }
    }
    ctx->pc = 0x2E4418u;
    // 0x2e4418: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x2e4418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e441c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x2e441cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x2e4420: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x2e4420u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e4424: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x2e4424u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
label_2e4428:
    // 0x2e4428: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2e4428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2e442c: 0x1328c0  sll         $a1, $s3, 3
    ctx->pc = 0x2e442cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x2e4430: 0x2442d040  addiu       $v0, $v0, -0x2FC0
    ctx->pc = 0x2e4430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955072));
    // 0x2e4434: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2e4434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4438: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x2e4438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2e443c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2e443cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4440: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2e4440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2e4444: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x2e4444u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2e4448: 0x2442d044  addiu       $v0, $v0, -0x2FBC
    ctx->pc = 0x2e4448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955076));
    // 0x2e444c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2e444cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2e4450: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x2e4450u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e4454: 0xc06c214  jal         func_1B0850
    ctx->pc = 0x2E4454u;
    SET_GPR_U32(ctx, 31, 0x2E445Cu);
    ctx->pc = 0x2E4458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4454u;
    // 0x2e4458: 0x27a500a0  addiu       $a1, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0850u, 0x2E4454u, 0x2E445Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E445Cu;
label_2e445c:
    // 0x2e445c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2E445Cu;
    {
        const bool branch_taken_0x2e445c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E445Cu;
        // 0x2e4460: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e445c) {
            ctx->pc = 0x2E4470u;
            goto label_2e4470;
        }
    }
    ctx->pc = 0x2E4464u;
label_2e4464:
    // 0x2e4464: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x2e4464u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2e4468: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x2E4468u;
    {
        const bool branch_taken_0x2e4468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E446Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4468u;
        // 0x2e446c: 0x4600a546  mov.s       $f21, $f20 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4468) {
            ctx->pc = 0x2E43D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e43d0;
        }
    }
    ctx->pc = 0x2E4470u;
label_2e4470:
    // 0x2e4470: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2e4470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2e4474: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x2e4474u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2e4478: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2e4478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2e447c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2e447cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2e4480: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2e4480u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2e4484: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2e4484u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2e4488: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2e4488u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e448c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2e448cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e4490: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2e4490u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e4494: 0x3e00008  jr          $ra
    ctx->pc = 0x2E4494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E4498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4494u;
        // 0x2e4498: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E4494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E449Cu;
    // 0x2e449c: 0x0  nop
    ctx->pc = 0x2e449cu;
    // NOP
    // 0x2e44a0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2e44a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2e44a4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2e44a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2e44a8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2e44a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2e44ac: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2e44acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2e44b0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2e44b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e44b4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2e44b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2e44b8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2e44b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e44bc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2e44bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2e44c0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2e44c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e44c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2e44c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2e44c8: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x2e44c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e44cc: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2e44ccu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2e44d0: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x2e44d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e44d4: 0x3106ffff  andi        $a2, $t0, 0xFFFF
    ctx->pc = 0x2e44d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x2e44d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2e44d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e44dc: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x2e44dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2e44e0: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2E44E0u;
    SET_GPR_U32(ctx, 31, 0x2E44E8u);
    ctx->pc = 0x2E44E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E44E0u;
    // 0x2e44e4: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2E44E0u, 0x2E44E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E44E8u;
label_2e44e8:
    // 0x2e44e8: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x2e44e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2e44ec: 0x27a3009c  addiu       $v1, $sp, 0x9C
    ctx->pc = 0x2e44ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x2e44f0: 0xc7b50074  lwc1        $f21, 0x74($sp)
    ctx->pc = 0x2e44f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2e44f4: 0x27a20098  addiu       $v0, $sp, 0x98
    ctx->pc = 0x2e44f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x2e44f8: 0xe7b40098  swc1        $f20, 0x98($sp)
    ctx->pc = 0x2e44f8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x2e44fc: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2E44FCu;
    {
        const bool branch_taken_0x2e44fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E44FCu;
        // 0x2e4500: 0xe4750000  swc1        $f21, 0x0($v1) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e44fc) {
            ctx->pc = 0x2E457Cu;
            goto label_2e457c;
        }
    }
    ctx->pc = 0x2E4504u;
label_2e4504:
    // 0x2e4504: 0x3206ffff  andi        $a2, $s0, 0xFFFF
    ctx->pc = 0x2e4504u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2e4508: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2e4508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e450c: 0x27b00084  addiu       $s0, $sp, 0x84
    ctx->pc = 0x2e450cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x2e4510: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x2e4510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2e4514: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x2e4514u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x2e4518: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2e4518u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x2e451c: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x2e451cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    // 0x2e4520: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2E4520u;
    SET_GPR_U32(ctx, 31, 0x2E4528u);
    ctx->pc = 0x2E4524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4520u;
    // 0x2e4524: 0xafa0008c  sw          $zero, 0x8C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2E4520u, 0x2E4528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4528u;
label_2e4528:
    // 0x2e4528: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2e4528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2e452c: 0x1128c0  sll         $a1, $s1, 3
    ctx->pc = 0x2e452cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x2e4530: 0xc7a10080  lwc1        $f1, 0x80($sp)
    ctx->pc = 0x2e4530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2e4534: 0x2442d040  addiu       $v0, $v0, -0x2FC0
    ctx->pc = 0x2e4534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955072));
    // 0x2e4538: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x2e4538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2e453c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2e453cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4540: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x2e4540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e4544: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2e4544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2e4548: 0x2442d044  addiu       $v0, $v0, -0x2FBC
    ctx->pc = 0x2e4548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955076));
    // 0x2e454c: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x2e454cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2e4550: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2e4550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2e4554: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2e4554u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4558: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x2e4558u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e455c: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x2e455cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2e4560: 0x46140841  sub.s       $f1, $f1, $f20
    ctx->pc = 0x2e4560u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x2e4564: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x2e4564u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x2e4568: 0xe7a10080  swc1        $f1, 0x80($sp)
    ctx->pc = 0x2e4568u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x2e456c: 0xc06c214  jal         func_1B0850
    ctx->pc = 0x2E456Cu;
    SET_GPR_U32(ctx, 31, 0x2E4574u);
    ctx->pc = 0x2E4570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E456Cu;
    // 0x2e4570: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0850u, 0x2E456Cu, 0x2E4574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4574u;
label_2e4574:
    // 0x2e4574: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2E4574u;
    {
        const bool branch_taken_0x2e4574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4574u;
        // 0x2e4578: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4574) {
            ctx->pc = 0x2E4588u;
            goto label_2e4588;
        }
    }
    ctx->pc = 0x2E457Cu;
label_2e457c:
    // 0x2e457c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x2e457cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2e4580: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x2E4580u;
    {
        const bool branch_taken_0x2e4580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4580u;
        // 0x2e4584: 0x4600a546  mov.s       $f21, $f20 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4580) {
            ctx->pc = 0x2E4504u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e4504;
        }
    }
    ctx->pc = 0x2E4588u;
label_2e4588:
    // 0x2e4588: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2e4588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2e458c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2e458cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2e4590: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2e4590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2e4594: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2e4594u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2e4598: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2e4598u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e459c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2e459cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e45a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2e45a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e45a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2E45A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E45A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E45A4u;
        // 0x2e45a8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E45A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E45ACu;
    // 0x2e45ac: 0x0  nop
    ctx->pc = 0x2e45acu;
    // NOP
    // 0x2e45b0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2e45b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2e45b4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2e45b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2e45b8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2e45b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2e45bc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2e45bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2e45c0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2e45c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2e45c4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2e45c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e45c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2e45c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2e45cc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2e45ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e45d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2e45d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2e45d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e45d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e45d8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2e45d8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2e45dc: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x2e45dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e45e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e45e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e45e4: 0x30e6ffff  andi        $a2, $a3, 0xFFFF
    ctx->pc = 0x2e45e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x2e45e8: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x2e45e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2e45ec: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2E45ECu;
    SET_GPR_U32(ctx, 31, 0x2E45F4u);
    ctx->pc = 0x2E45F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E45ECu;
    // 0x2e45f0: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2E45ECu, 0x2E45F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E45F4u;
label_2e45f4:
    // 0x2e45f4: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x2e45f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2e45f8: 0x27a3009c  addiu       $v1, $sp, 0x9C
    ctx->pc = 0x2e45f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x2e45fc: 0xc7b50074  lwc1        $f21, 0x74($sp)
    ctx->pc = 0x2e45fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2e4600: 0x27a20098  addiu       $v0, $sp, 0x98
    ctx->pc = 0x2e4600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x2e4604: 0xe7b40098  swc1        $f20, 0x98($sp)
    ctx->pc = 0x2e4604u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x2e4608: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2E4608u;
    {
        const bool branch_taken_0x2e4608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E460Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4608u;
        // 0x2e460c: 0xe4750000  swc1        $f21, 0x0($v1) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4608) {
            ctx->pc = 0x2E467Cu;
            goto label_2e467c;
        }
    }
    ctx->pc = 0x2E4610u;
label_2e4610:
    // 0x2e4610: 0x3246ffff  andi        $a2, $s2, 0xFFFF
    ctx->pc = 0x2e4610u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x2e4614: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e4614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4618: 0x27b40084  addiu       $s4, $sp, 0x84
    ctx->pc = 0x2e4618u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x2e461c: 0x27b30088  addiu       $s3, $sp, 0x88
    ctx->pc = 0x2e461cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x2e4620: 0x27b2008c  addiu       $s2, $sp, 0x8C
    ctx->pc = 0x2e4620u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x2e4624: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x2e4624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2e4628: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x2e4628u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x2e462c: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x2e462cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    // 0x2e4630: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x2e4630u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x2e4634: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2E4634u;
    SET_GPR_U32(ctx, 31, 0x2E463Cu);
    ctx->pc = 0x2E4638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4634u;
    // 0x2e4638: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2E4634u, 0x2E463Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E463Cu;
label_2e463c:
    // 0x2e463c: 0xc7a10080  lwc1        $f1, 0x80($sp)
    ctx->pc = 0x2e463cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2e4640: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x2e4640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e4644: 0x46140841  sub.s       $f1, $f1, $f20
    ctx->pc = 0x2e4644u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x2e4648: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x2e4648u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x2e464c: 0xe7a10080  swc1        $f1, 0x80($sp)
    ctx->pc = 0x2e464cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x2e4650: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E4650u;
    {
        const bool branch_taken_0x2e4650 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4650u;
        // 0x2e4654: 0xe6800000  swc1        $f0, 0x0($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4650) {
            ctx->pc = 0x2E4668u;
            goto label_2e4668;
        }
    }
    ctx->pc = 0x2E4658u;
    // 0x2e4658: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x2e4658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e465c: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x2e465cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x2e4660: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x2e4660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e4664: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x2e4664u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_2e4668:
    // 0x2e4668: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e4668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e466c: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2E466Cu;
    SET_GPR_U32(ctx, 31, 0x2E4674u);
    ctx->pc = 0x2E4670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E466Cu;
    // 0x2e4670: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2E466Cu, 0x2E4674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4674u;
label_2e4674:
    // 0x2e4674: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2E4674u;
    {
        const bool branch_taken_0x2e4674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4674u;
        // 0x2e4678: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4674) {
            ctx->pc = 0x2E4688u;
            goto label_2e4688;
        }
    }
    ctx->pc = 0x2E467Cu;
label_2e467c:
    // 0x2e467c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x2e467cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2e4680: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x2E4680u;
    {
        const bool branch_taken_0x2e4680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4680u;
        // 0x2e4684: 0x4600a546  mov.s       $f21, $f20 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4680) {
            ctx->pc = 0x2E4610u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e4610;
        }
    }
    ctx->pc = 0x2E4688u;
label_2e4688:
    // 0x2e4688: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2e4688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2e468c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2e468cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2e4690: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2e4690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2e4694: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2e4694u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2e4698: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2e4698u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e469c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2e469cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e46a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2e46a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e46a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2E46A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E46A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E46A4u;
        // 0x2e46a8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E46A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E46ACu;
    // 0x2e46ac: 0x0  nop
    ctx->pc = 0x2e46acu;
    // NOP
    // 0x2e46b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e46b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2e46b4: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x2e46b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x2e46b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e46b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e46bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e46bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e46c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e46c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e46c4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2e46c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e46c8: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2E46C8u;
    SET_GPR_U32(ctx, 31, 0x2E46D0u);
    ctx->pc = 0x2E46CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E46C8u;
    // 0x2e46cc: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2E46C8u, 0x2E46D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E46D0u;
label_2e46d0:
    // 0x2e46d0: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x2e46d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e46d4: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x2e46d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x2e46d8: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x2e46d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e46dc: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x2e46dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x2e46e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e46e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e46e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e46e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e46e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2E46E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E46ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E46E8u;
        // 0x2e46ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E46E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E46F0u;
label_2e46f0:
    // 0x2e46f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e46f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2e46f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e46f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2e46f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e46f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e46fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e46fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e4700: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e4700u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4704: 0x10e0001c  beqz        $a3, . + 4 + (0x1C << 2)
    ctx->pc = 0x2E4704u;
    {
        const bool branch_taken_0x2e4704 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4704u;
        // 0x2e4708: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4704) {
            ctx->pc = 0x2E4778u;
            goto label_2e4778;
        }
    }
    ctx->pc = 0x2E470Cu;
    // 0x2e470c: 0xc4e10000  lwc1        $f1, 0x0($a3)
    ctx->pc = 0x2e470cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2e4710: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x2e4710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e4714: 0xe7a10038  swc1        $f1, 0x38($sp)
    ctx->pc = 0x2e4714u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x2e4718: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x2e4718u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
label_2e471c:
    // 0x2e471c: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x2e471cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x2e4720: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2e4720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4724: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x2e4724u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x2e4728: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x2e4728u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x2e472c: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x2e472cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x2e4730: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2e4730u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4734: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2E4734u;
    SET_GPR_U32(ctx, 31, 0x2E473Cu);
    ctx->pc = 0x2E4738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4734u;
    // 0x2e4738: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2E4734u, 0x2E473Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E473Cu;
label_2e473c:
    // 0x2e473c: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x2e473cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2e4740: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x2e4740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2e4744: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    ctx->pc = 0x2e4744u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e4748: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2e4748u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2e474c: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x2e474cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2e4750: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x2e4750u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2e4754: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2e4754u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2e4758: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x2E4758u;
    {
        const bool branch_taken_0x2e4758 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E475Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4758u;
        // 0x2e475c: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4758) {
            ctx->pc = 0x2E4784u;
            goto label_2e4784;
        }
    }
    ctx->pc = 0x2E4760u;
    // 0x2e4760: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x2e4760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e4764: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x2e4764u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x2e4768: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x2e4768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2e476c: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x2e476cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x2e4770: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2E4770u;
    {
        const bool branch_taken_0x2e4770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4770u;
        // 0x2e4774: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4770) {
            ctx->pc = 0x2E4788u;
            goto label_2e4788;
        }
    }
    ctx->pc = 0x2E4778u;
label_2e4778:
    // 0x2e4778: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x2e4778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x2e477c: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x2E477Cu;
    {
        const bool branch_taken_0x2e477c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E477Cu;
        // 0x2e4780: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e477c) {
            ctx->pc = 0x2E471Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e471c;
        }
    }
    ctx->pc = 0x2E4784u;
label_2e4784:
    // 0x2e4784: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e4784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2e4788:
    // 0x2e4788: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e4788u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e478c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e478cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e4790: 0x3e00008  jr          $ra
    ctx->pc = 0x2E4790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E4794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4790u;
        // 0x2e4794: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E4790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E4798u;
    // 0x2e4798: 0x0  nop
    ctx->pc = 0x2e4798u;
    // NOP
    // 0x2e479c: 0x0  nop
    ctx->pc = 0x2e479cu;
    // NOP
    // 0x2e47a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e47a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2e47a4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2e47a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2e47a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e47a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2e47ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e47acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e47b0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2e47b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e47b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e47b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e47b8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2e47b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e47bc: 0xc0b8e3c  jal         func_2E38F0
    ctx->pc = 0x2E47BCu;
    SET_GPR_U32(ctx, 31, 0x2E47C4u);
    ctx->pc = 0x2E47C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E47BCu;
    // 0x2e47c0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E38F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E38F0u, 0x2E47BCu, 0x2E47C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E47C4u;
label_2e47c4:
    // 0x2e47c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e47c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e47c8: 0x10182a  slt         $v1, $zero, $s0
    ctx->pc = 0x2e47c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2e47cc: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E47CCu;
    {
        const bool branch_taken_0x2e47cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E47D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E47CCu;
        // 0x2e47d0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e47cc) {
            ctx->pc = 0x2E47DCu;
            goto label_2e47dc;
        }
    }
    ctx->pc = 0x2E47D4u;
label_2e47d4:
    // 0x2e47d4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2E47D4u;
    {
        const bool branch_taken_0x2e47d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E47D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E47D4u;
        // 0x2e47d8: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e47d4) {
            ctx->pc = 0x2E4818u;
            goto label_2e4818;
        }
    }
    ctx->pc = 0x2E47DCu;
label_2e47dc:
    // 0x2e47dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e47dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e47e0: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x2E47E0u;
    SET_GPR_U32(ctx, 31, 0x2E47E8u);
    ctx->pc = 0x2E47E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E47E0u;
    // 0x2e47e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x2E47E0u, 0x2E47E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E47E8u;
label_2e47e8:
    // 0x2e47e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E47E8u;
    {
        const bool branch_taken_0x2e47e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e47e8) {
            ctx->pc = 0x2E4800u;
            goto label_2e4800;
        }
    }
    ctx->pc = 0x2E47F0u;
    // 0x2e47f0: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x2e47f0u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e47f4: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x2e47f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2e47f8: 0xc075518  jal         func_1D5460
    ctx->pc = 0x2E47F8u;
    SET_GPR_U32(ctx, 31, 0x2E4800u);
    ctx->pc = 0x2E47FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E47F8u;
    // 0x2e47fc: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5460u, 0x2E47F8u, 0x2E4800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4800u;
label_2e4800:
    // 0x2e4800: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2e4800u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2e4804: 0x230182a  slt         $v1, $s1, $s0
    ctx->pc = 0x2e4804u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2e4808: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x2E4808u;
    {
        const bool branch_taken_0x2e4808 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e4808) {
            ctx->pc = 0x2E47DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e47dc;
        }
    }
    ctx->pc = 0x2E4810u;
    // 0x2e4810: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x2E4810u;
    {
        const bool branch_taken_0x2e4810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e4810) {
            ctx->pc = 0x2E47D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e47d4;
        }
    }
    ctx->pc = 0x2E4818u;
label_2e4818:
    // 0x2e4818: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e4818u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e481c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e481cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e4820: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e4820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e4824: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e4824u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e4828: 0x3e00008  jr          $ra
    ctx->pc = 0x2E4828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E482Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4828u;
        // 0x2e482c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E4828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E4830u;
label_2e4830:
    // 0x2e4830: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e4830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2e4834: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2e4834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2e4838: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e4838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2e483c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e483cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e4840: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2e4840u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4844: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e4844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e4848: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2e4848u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e484c: 0xc0b8e3c  jal         func_2E38F0
    ctx->pc = 0x2E484Cu;
    SET_GPR_U32(ctx, 31, 0x2E4854u);
    ctx->pc = 0x2E4850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E484Cu;
    // 0x2e4850: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E38F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E38F0u, 0x2E484Cu, 0x2E4854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4854u;
label_2e4854:
    // 0x2e4854: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e4854u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4858: 0x10182a  slt         $v1, $zero, $s0
    ctx->pc = 0x2e4858u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2e485c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E485Cu;
    {
        const bool branch_taken_0x2e485c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E4860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E485Cu;
        // 0x2e4860: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e485c) {
            ctx->pc = 0x2E486Cu;
            goto label_2e486c;
        }
    }
    ctx->pc = 0x2E4864u;
label_2e4864:
    // 0x2e4864: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2E4864u;
    {
        const bool branch_taken_0x2e4864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4864u;
        // 0x2e4868: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4864) {
            ctx->pc = 0x2E48A8u;
            goto label_2e48a8;
        }
    }
    ctx->pc = 0x2E486Cu;
label_2e486c:
    // 0x2e486c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e486cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4870: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x2E4870u;
    SET_GPR_U32(ctx, 31, 0x2E4878u);
    ctx->pc = 0x2E4874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4870u;
    // 0x2e4874: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x2E4870u, 0x2E4878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4878u;
label_2e4878:
    // 0x2e4878: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E4878u;
    {
        const bool branch_taken_0x2e4878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e4878) {
            ctx->pc = 0x2E4890u;
            goto label_2e4890;
        }
    }
    ctx->pc = 0x2E4880u;
    // 0x2e4880: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x2e4880u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2e4884: 0xc075678  jal         func_1D59E0
    ctx->pc = 0x2E4884u;
    SET_GPR_U32(ctx, 31, 0x2E488Cu);
    ctx->pc = 0x2E4888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4884u;
    // 0x2e4888: 0x324500ff  andi        $a1, $s2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D59E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D59E0u, 0x2E4884u, 0x2E488Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E488Cu;
label_2e488c:
    // 0x2e488c: 0x0  nop
    ctx->pc = 0x2e488cu;
    // NOP
label_2e4890:
    // 0x2e4890: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2e4890u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2e4894: 0x230182a  slt         $v1, $s1, $s0
    ctx->pc = 0x2e4894u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2e4898: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x2E4898u;
    {
        const bool branch_taken_0x2e4898 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e4898) {
            ctx->pc = 0x2E486Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e486c;
        }
    }
    ctx->pc = 0x2E48A0u;
    // 0x2e48a0: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x2E48A0u;
    {
        const bool branch_taken_0x2e48a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e48a0) {
            ctx->pc = 0x2E4864u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e4864;
        }
    }
    ctx->pc = 0x2E48A8u;
label_2e48a8:
    // 0x2e48a8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e48a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e48ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e48acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e48b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e48b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e48b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e48b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e48b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2E48B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E48BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E48B8u;
        // 0x2e48bc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E48B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E48C0u;
label_2e48c0:
    // 0x2e48c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e48c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2e48c4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2e48c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2e48c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e48c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2e48cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e48ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e48d0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2e48d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e48d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e48d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e48d8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2e48d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e48dc: 0xc0b8e3c  jal         func_2E38F0
    ctx->pc = 0x2E48DCu;
    SET_GPR_U32(ctx, 31, 0x2E48E4u);
    ctx->pc = 0x2E48E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E48DCu;
    // 0x2e48e0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E38F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E38F0u, 0x2E48DCu, 0x2E48E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E48E4u;
label_2e48e4:
    // 0x2e48e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e48e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e48e8: 0x10182a  slt         $v1, $zero, $s0
    ctx->pc = 0x2e48e8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2e48ec: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E48ECu;
    {
        const bool branch_taken_0x2e48ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E48F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E48ECu;
        // 0x2e48f0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e48ec) {
            ctx->pc = 0x2E48FCu;
            goto label_2e48fc;
        }
    }
    ctx->pc = 0x2E48F4u;
label_2e48f4:
    // 0x2e48f4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2E48F4u;
    {
        const bool branch_taken_0x2e48f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E48F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E48F4u;
        // 0x2e48f8: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e48f4) {
            ctx->pc = 0x2E4938u;
            goto label_2e4938;
        }
    }
    ctx->pc = 0x2E48FCu;
label_2e48fc:
    // 0x2e48fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2e48fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e4900: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x2E4900u;
    SET_GPR_U32(ctx, 31, 0x2E4908u);
    ctx->pc = 0x2E4904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4900u;
    // 0x2e4904: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x2E4900u, 0x2E4908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4908u;
label_2e4908:
    // 0x2e4908: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E4908u;
    {
        const bool branch_taken_0x2e4908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e4908) {
            ctx->pc = 0x2E4920u;
            goto label_2e4920;
        }
    }
    ctx->pc = 0x2E4910u;
    // 0x2e4910: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x2e4910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2e4914: 0xc075644  jal         func_1D5910
    ctx->pc = 0x2E4914u;
    SET_GPR_U32(ctx, 31, 0x2E491Cu);
    ctx->pc = 0x2E4918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4914u;
    // 0x2e4918: 0x324500ff  andi        $a1, $s2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5910u, 0x2E4914u, 0x2E491Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E491Cu;
label_2e491c:
    // 0x2e491c: 0x0  nop
    ctx->pc = 0x2e491cu;
    // NOP
label_2e4920:
    // 0x2e4920: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2e4920u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2e4924: 0x230182a  slt         $v1, $s1, $s0
    ctx->pc = 0x2e4924u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2e4928: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x2E4928u;
    {
        const bool branch_taken_0x2e4928 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e4928) {
            ctx->pc = 0x2E48FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e48fc;
        }
    }
    ctx->pc = 0x2E4930u;
    // 0x2e4930: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x2E4930u;
    {
        const bool branch_taken_0x2e4930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e4930) {
            ctx->pc = 0x2E48F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e48f4;
        }
    }
    ctx->pc = 0x2E4938u;
label_2e4938:
    // 0x2e4938: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e4938u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e493c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e493cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e4940: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e4940u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e4944: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e4944u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e4948: 0x3e00008  jr          $ra
    ctx->pc = 0x2E4948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E494Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4948u;
        // 0x2e494c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E4948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E4950u;
}
