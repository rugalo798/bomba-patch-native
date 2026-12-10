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

// Function: sub_0016B318
// Address: 0x16b318 - 0x16b498
void sub_0016B318_0x16b318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016B318_0x16b318");
#endif

    switch (ctx->pc) {
        case 0x16b358u: goto label_16b358;
        case 0x16b370u: goto label_16b370;
        case 0x16b390u: goto label_16b390;
        case 0x16b3ccu: goto label_16b3cc;
        case 0x16b3e8u: goto label_16b3e8;
        case 0x16b3f4u: goto label_16b3f4;
        case 0x16b40cu: goto label_16b40c;
        case 0x16b41cu: goto label_16b41c;
        case 0x16b454u: goto label_16b454;
        case 0x16b460u: goto label_16b460;
        default: break;
    }

    ctx->pc = 0x16b318u;

    // 0x16b318: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16b318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16b31c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x16b31cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x16b320: 0x3c14004f  lui         $s4, 0x4F
    ctx->pc = 0x16b320u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)79 << 16));
    // 0x16b324: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16b324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16b328: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16b328u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b32c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16b32cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16b330: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x16b330u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b334: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16b334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16b338: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x16b338u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b33c: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x16b33cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x16b340: 0x2684e540  addiu       $a0, $s4, -0x1AC0
    ctx->pc = 0x16b340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294960448));
    // 0x16b344: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16b344u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b348: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16b348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x16b34c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x16b34cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x16b350: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x16B350u;
    SET_GPR_U32(ctx, 31, 0x16B358u);
    ctx->pc = 0x16B354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B350u;
    // 0x16b354: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x16B350u, 0x16B358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B358u;
label_16b358:
    // 0x16b358: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x16b358u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x16b35c: 0x8c629980  lw          $v0, -0x6680($v1)
    ctx->pc = 0x16b35cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x369980u));
    // 0x16b360: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16B360u;
    {
        const bool branch_taken_0x16b360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b360) {
            ctx->pc = 0x16B370u;
            goto label_16b370;
        }
    }
    ctx->pc = 0x16B368u;
    // 0x16b368: 0xc05ac44  jal         func_16B110
    ctx->pc = 0x16B368u;
    SET_GPR_U32(ctx, 31, 0x16B370u);
    ctx->pc = 0x16B110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B110u, 0x16B368u, 0x16B370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B370u;
label_16b370:
    // 0x16b370: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16B370u;
    {
        const bool branch_taken_0x16b370 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b370) {
            ctx->pc = 0x16B388u;
            goto label_16b388;
        }
    }
    ctx->pc = 0x16B378u;
    // 0x16b378: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x16B378u;
    {
        const bool branch_taken_0x16b378 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b378) {
            ctx->pc = 0x16B388u;
            goto label_16b388;
        }
    }
    ctx->pc = 0x16B380u;
    // 0x16b380: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16B380u;
    {
        const bool branch_taken_0x16b380 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x16b380) {
            ctx->pc = 0x16B390u;
            goto label_16b390;
        }
    }
    ctx->pc = 0x16B388u;
label_16b388:
    // 0x16b388: 0xc05ac44  jal         func_16B110
    ctx->pc = 0x16B388u;
    SET_GPR_U32(ctx, 31, 0x16B390u);
    ctx->pc = 0x16B110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B110u, 0x16B388u, 0x16B390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B390u;
label_16b390:
    // 0x16b390: 0x12000038  beqz        $s0, . + 4 + (0x38 << 2)
    ctx->pc = 0x16B390u;
    {
        const bool branch_taken_0x16b390 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B390u;
        // 0x16b394: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b390) {
            ctx->pc = 0x16B474u;
            goto label_16b474;
        }
    }
    ctx->pc = 0x16B398u;
    // 0x16b398: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x16B398u;
    {
        const bool branch_taken_0x16b398 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x16B39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B398u;
        // 0x16b39c: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b398) {
            ctx->pc = 0x16B3B0u;
            goto label_16b3b0;
        }
    }
    ctx->pc = 0x16B3A0u;
    // 0x16b3a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16b3a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b3a4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x16B3A4u;
    {
        const bool branch_taken_0x16b3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B3A4u;
        // 0x16b3a8: 0x2484c9c0  addiu       $a0, $a0, -0x3640 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b3a4) {
            ctx->pc = 0x16B3C4u;
            goto label_16b3c4;
        }
    }
    ctx->pc = 0x16B3ACu;
    // 0x16b3ac: 0x0  nop
    ctx->pc = 0x16b3acu;
    // NOP
label_16b3b0:
    // 0x16b3b0: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x16B3B0u;
    {
        const bool branch_taken_0x16b3b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x16B3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B3B0u;
        // 0x16b3b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b3b0) {
            ctx->pc = 0x16B3D8u;
            goto label_16b3d8;
        }
    }
    ctx->pc = 0x16B3B8u;
    // 0x16b3b8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16b3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16b3bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16b3bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b3c0: 0x2484c9f0  addiu       $a0, $a0, -0x3610
    ctx->pc = 0x16b3c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953456));
label_16b3c4:
    // 0x16b3c4: 0xc057106  jal         func_15C418
    ctx->pc = 0x16B3C4u;
    SET_GPR_U32(ctx, 31, 0x16B3CCu);
    ctx->pc = 0x15C418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C418u, 0x16B3C4u, 0x16B3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B3CCu;
label_16b3cc:
    // 0x16b3cc: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x16B3CCu;
    {
        const bool branch_taken_0x16b3cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B3CCu;
        // 0x16b3d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b3cc) {
            ctx->pc = 0x16B474u;
            goto label_16b474;
        }
    }
    ctx->pc = 0x16B3D4u;
    // 0x16b3d4: 0x0  nop
    ctx->pc = 0x16b3d4u;
    // NOP
label_16b3d8:
    // 0x16b3d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16b3d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b3dc: 0x2694e540  addiu       $s4, $s4, -0x1AC0
    ctx->pc = 0x16b3dcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294960448));
    // 0x16b3e0: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x16B3E0u;
    SET_GPR_U32(ctx, 31, 0x16B3E8u);
    ctx->pc = 0x16B3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B3E0u;
    // 0x16b3e4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x16B3E0u, 0x16B3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B3E8u;
label_16b3e8:
    // 0x16b3e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16b3e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b3ec: 0xc05ab4c  jal         func_16AD30
    ctx->pc = 0x16B3ECu;
    SET_GPR_U32(ctx, 31, 0x16B3F4u);
    ctx->pc = 0x16B3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B3ECu;
    // 0x16b3f0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16AD30u, 0x16B3ECu, 0x16B3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B3F4u;
label_16b3f4:
    // 0x16b3f4: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x16B3F4u;
    {
        const bool branch_taken_0x16b3f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16b3f4) {
            ctx->pc = 0x16B3F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16B3F4u;
            // 0x16b3f8: 0x26700009  addiu       $s0, $s3, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16B428u;
            goto label_16b428;
        }
    }
    ctx->pc = 0x16B3FCu;
    // 0x16b3fc: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16b3fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16b400: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16b400u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b404: 0xc057106  jal         func_15C418
    ctx->pc = 0x16B404u;
    SET_GPR_U32(ctx, 31, 0x16B40Cu);
    ctx->pc = 0x16B408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B404u;
    // 0x16b408: 0x2484ca20  addiu       $a0, $a0, -0x35E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C418u, 0x16B404u, 0x16B40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B40Cu;
label_16b40c:
    // 0x16b40c: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16b40cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16b410: 0x24a5ca48  addiu       $a1, $a1, -0x35B8
    ctx->pc = 0x16b410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953544));
    // 0x16b414: 0xc05a770  jal         func_169DC0
    ctx->pc = 0x16B414u;
    SET_GPR_U32(ctx, 31, 0x16B41Cu);
    ctx->pc = 0x16B418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B414u;
    // 0x16b418: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169DC0u, 0x16B414u, 0x16B41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B41Cu;
label_16b41c:
    // 0x16b41c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x16B41Cu;
    {
        const bool branch_taken_0x16b41c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B41Cu;
        // 0x16b420: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b41c) {
            ctx->pc = 0x16B474u;
            goto label_16b474;
        }
    }
    ctx->pc = 0x16B424u;
    // 0x16b424: 0x0  nop
    ctx->pc = 0x16b424u;
    // NOP
label_16b428:
    // 0x16b428: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x16b428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b42c: 0x230001b  divu        $zero, $s1, $s0
    ctx->pc = 0x16b42cu;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
    // 0x16b430: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x16b430u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x16b434: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x16b434u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b438: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x16b438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b43c: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x16B43Cu;
    {
        const bool branch_taken_0x16b43c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b43c) {
            ctx->pc = 0x16B440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16B43Cu;
            // 0x16b440: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x16B444u;
            goto label_16b444;
        }
    }
    ctx->pc = 0x16B444u;
label_16b444:
    // 0x16b444: 0x8812  mflo        $s1
    ctx->pc = 0x16b444u;
    SET_GPR_U64(ctx, 17, ctx->lo);
    // 0x16b448: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x16b448u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b44c: 0xc05aae6  jal         func_16AB98
    ctx->pc = 0x16B44Cu;
    SET_GPR_U32(ctx, 31, 0x16B454u);
    ctx->pc = 0x16B450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B44Cu;
    // 0x16b450: 0x1188c0  sll         $s1, $s1, 3 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16AB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16AB98u, 0x16B44Cu, 0x16B454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B454u;
label_16b454:
    // 0x16b454: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x16b454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b458: 0xc05abae  jal         func_16AEB8
    ctx->pc = 0x16B458u;
    SET_GPR_U32(ctx, 31, 0x16B460u);
    ctx->pc = 0x16B45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B458u;
    // 0x16b45c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16AEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16AEB8u, 0x16B458u, 0x16B460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B460u;
label_16b460:
    // 0x16b460: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x16B460u;
    {
        const bool branch_taken_0x16b460 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b460) {
            ctx->pc = 0x16B464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16B460u;
            // 0x16b464: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x16B468u;
            goto label_16b468;
        }
    }
    ctx->pc = 0x16B468u;
label_16b468:
    // 0x16b468: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x16b468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x16b46c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x16b46cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x16b470: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x16b470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_16b474:
    // 0x16b474: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16b474u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16b478: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16b478u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16b47c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16b47cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16b480: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16b480u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16b484: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x16b484u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16b488: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x16b488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16b48c: 0x3e00008  jr          $ra
    ctx->pc = 0x16B48Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16B490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B48Cu;
        // 0x16b490: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B48Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16B494u;
    // 0x16b494: 0x0  nop
    ctx->pc = 0x16b494u;
    // NOP
    ctx->pc = 0x16b498u;
}
