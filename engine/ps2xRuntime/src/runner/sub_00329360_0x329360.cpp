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

// Function: sub_00329360
// Address: 0x329360 - 0x3294e0
void sub_00329360_0x329360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00329360_0x329360");
#endif

    switch (ctx->pc) {
        case 0x329378u: goto label_329378;
        case 0x329384u: goto label_329384;
        case 0x329398u: goto label_329398;
        case 0x3293a8u: goto label_3293a8;
        case 0x3293b8u: goto label_3293b8;
        case 0x3293d0u: goto label_3293d0;
        case 0x3293ecu: goto label_3293ec;
        case 0x3293f4u: goto label_3293f4;
        case 0x329414u: goto label_329414;
        case 0x329424u: goto label_329424;
        case 0x329434u: goto label_329434;
        case 0x329464u: goto label_329464;
        case 0x329470u: goto label_329470;
        case 0x329480u: goto label_329480;
        case 0x329490u: goto label_329490;
        case 0x329498u: goto label_329498;
        case 0x3294a4u: goto label_3294a4;
        case 0x3294bcu: goto label_3294bc;
        default: break;
    }

    ctx->pc = 0x329360u;

    // 0x329360: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x329360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x329364: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x329364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x329368: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x329368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32936c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x32936cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x329370: 0xc0bceb0  jal         func_2F3AC0
    ctx->pc = 0x329370u;
    SET_GPR_U32(ctx, 31, 0x329378u);
    ctx->pc = 0x329374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329370u;
    // 0x329374: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3AC0u, 0x329370u, 0x329378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329378u;
label_329378:
    // 0x329378: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x329378u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32937c: 0xc0c5c9c  jal         func_317270
    ctx->pc = 0x32937Cu;
    SET_GPR_U32(ctx, 31, 0x329384u);
    ctx->pc = 0x329380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32937Cu;
    // 0x329380: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x32937Cu, 0x329384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329384u;
label_329384:
    // 0x329384: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x329384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x329388: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x329388u;
    {
        const bool branch_taken_0x329388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x329388) {
            ctx->pc = 0x3293C8u;
            goto label_3293c8;
        }
    }
    ctx->pc = 0x329390u;
    // 0x329390: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x329390u;
    SET_GPR_U32(ctx, 31, 0x329398u);
    ctx->pc = 0x329394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329390u;
    // 0x329394: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x329390u, 0x329398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329398u;
label_329398:
    // 0x329398: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x329398u;
    {
        const bool branch_taken_0x329398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x329398) {
            ctx->pc = 0x3293C8u;
            goto label_3293c8;
        }
    }
    ctx->pc = 0x3293A0u;
    // 0x3293a0: 0xc0c5bfc  jal         func_316FF0
    ctx->pc = 0x3293A0u;
    SET_GPR_U32(ctx, 31, 0x3293A8u);
    ctx->pc = 0x316FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316FF0u, 0x3293A0u, 0x3293A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3293A8u;
label_3293a8:
    // 0x3293a8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3293A8u;
    {
        const bool branch_taken_0x3293a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3293a8) {
            ctx->pc = 0x3293C8u;
            goto label_3293c8;
        }
    }
    ctx->pc = 0x3293B0u;
    // 0x3293b0: 0xc0caca0  jal         func_32B280
    ctx->pc = 0x3293B0u;
    SET_GPR_U32(ctx, 31, 0x3293B8u);
    ctx->pc = 0x3293B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3293B0u;
    // 0x3293b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B280u, 0x3293B0u, 0x3293B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3293B8u;
label_3293b8:
    // 0x3293b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3293B8u;
    {
        const bool branch_taken_0x3293b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3293b8) {
            ctx->pc = 0x3293C8u;
            goto label_3293c8;
        }
    }
    ctx->pc = 0x3293C0u;
    // 0x3293c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3293c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3293c4: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x3293c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_3293c8:
    // 0x3293c8: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x3293C8u;
    SET_GPR_U32(ctx, 31, 0x3293D0u);
    ctx->pc = 0x3293CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3293C8u;
    // 0x3293cc: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x3293C8u, 0x3293D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3293D0u;
label_3293d0:
    // 0x3293d0: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x3293D0u;
    {
        const bool branch_taken_0x3293d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3293d0) {
            ctx->pc = 0x329478u;
            goto label_329478;
        }
    }
    ctx->pc = 0x3293D8u;
    // 0x3293d8: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x3293d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x3293dc: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x3293DCu;
    {
        const bool branch_taken_0x3293dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3293dc) {
            ctx->pc = 0x329478u;
            goto label_329478;
        }
    }
    ctx->pc = 0x3293E4u;
    // 0x3293e4: 0xc0bd4c4  jal         func_2F5310
    ctx->pc = 0x3293E4u;
    SET_GPR_U32(ctx, 31, 0x3293ECu);
    ctx->pc = 0x2F5310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5310u, 0x3293E4u, 0x3293ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3293ECu;
label_3293ec:
    // 0x3293ec: 0xc0bd4cc  jal         func_2F5330
    ctx->pc = 0x3293ECu;
    SET_GPR_U32(ctx, 31, 0x3293F4u);
    ctx->pc = 0x3293F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3293ECu;
    // 0x3293f0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5330u, 0x3293ECu, 0x3293F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3293F4u;
label_3293f4:
    // 0x3293f4: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x3293f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x3293f8: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x3293F8u;
    {
        const bool branch_taken_0x3293f8 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x3293f8) {
            ctx->pc = 0x3293FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3293F8u;
            // 0x3293fc: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x329400u;
            goto label_329400;
        }
    }
    ctx->pc = 0x329400u;
label_329400:
    // 0x329400: 0x28410007  slti        $at, $v0, 0x7
    ctx->pc = 0x329400u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x329404: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x329404u;
    {
        const bool branch_taken_0x329404 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x329404) {
            ctx->pc = 0x329478u;
            goto label_329478;
        }
    }
    ctx->pc = 0x32940Cu;
    // 0x32940c: 0xc0c5bfc  jal         func_316FF0
    ctx->pc = 0x32940Cu;
    SET_GPR_U32(ctx, 31, 0x329414u);
    ctx->pc = 0x316FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316FF0u, 0x32940Cu, 0x329414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329414u;
label_329414:
    // 0x329414: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x329414u;
    {
        const bool branch_taken_0x329414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x329414) {
            ctx->pc = 0x329478u;
            goto label_329478;
        }
    }
    ctx->pc = 0x32941Cu;
    // 0x32941c: 0xc0bceb0  jal         func_2F3AC0
    ctx->pc = 0x32941Cu;
    SET_GPR_U32(ctx, 31, 0x329424u);
    ctx->pc = 0x2F3AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3AC0u, 0x32941Cu, 0x329424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329424u;
label_329424:
    // 0x329424: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x329424u;
    {
        const bool branch_taken_0x329424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x329424) {
            ctx->pc = 0x329478u;
            goto label_329478;
        }
    }
    ctx->pc = 0x32942Cu;
    // 0x32942c: 0xc262240  jal         func_988900
    ctx->pc = 0x32942Cu;
    SET_GPR_U32(ctx, 31, 0x329434u);
    ctx->pc = 0x988900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988900u, 0x32942Cu, 0x329434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329434u;
label_329434:
    // 0x329434: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x329434u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x329438: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x329438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32943c: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x32943Cu;
    {
        const bool branch_taken_0x32943c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x32943c) {
            ctx->pc = 0x329478u;
            goto label_329478;
        }
    }
    ctx->pc = 0x329444u;
    // 0x329444: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x329444u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x329448: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x329448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x32944c: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x32944cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x329450: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x329450u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x329454: 0x24a59000  addiu       $a1, $a1, -0x7000
    ctx->pc = 0x329454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938624));
    // 0x329458: 0x3444001d  ori         $a0, $v0, 0x1D
    ctx->pc = 0x329458u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29);
    // 0x32945c: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x32945Cu;
    SET_GPR_U32(ctx, 31, 0x329464u);
    ctx->pc = 0x329460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32945Cu;
    // 0x329460: 0x24e76aa0  addiu       $a3, $a3, 0x6AA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x32945Cu, 0x329464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329464u;
label_329464:
    // 0x329464: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x329464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329468: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x329468u;
    SET_GPR_U32(ctx, 31, 0x329470u);
    ctx->pc = 0x32946Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329468u;
    // 0x32946c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x329468u, 0x329470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329470u;
label_329470:
    // 0x329470: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x329470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x329474: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x329474u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_329478:
    // 0x329478: 0xc0bcfb8  jal         func_2F3EE0
    ctx->pc = 0x329478u;
    SET_GPR_U32(ctx, 31, 0x329480u);
    ctx->pc = 0x2F3EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3EE0u, 0x329478u, 0x329480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329480u;
label_329480:
    // 0x329480: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x329480u;
    {
        const bool branch_taken_0x329480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x329480) {
            ctx->pc = 0x329484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x329480u;
            // 0x329484: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x329490u;
            goto label_329490;
        }
    }
    ctx->pc = 0x329488u;
    // 0x329488: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x329488u;
    {
        const bool branch_taken_0x329488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32948Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329488u;
        // 0x32948c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329488) {
            ctx->pc = 0x3294C0u;
            goto label_3294c0;
        }
    }
    ctx->pc = 0x329490u;
label_329490:
    // 0x329490: 0xc0c5c9c  jal         func_317270
    ctx->pc = 0x329490u;
    SET_GPR_U32(ctx, 31, 0x329498u);
    ctx->pc = 0x329494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329490u;
    // 0x329494: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x329490u, 0x329498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329498u;
label_329498:
    // 0x329498: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x329498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x32949c: 0xc0c5c9c  jal         func_317270
    ctx->pc = 0x32949Cu;
    SET_GPR_U32(ctx, 31, 0x3294A4u);
    ctx->pc = 0x3294A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32949Cu;
    // 0x3294a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x32949Cu, 0x3294A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3294A4u;
label_3294a4:
    // 0x3294a4: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x3294a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x3294a8: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x3294a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x3294ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3294acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3294b0: 0x24a594e0  addiu       $a1, $a1, -0x6B20
    ctx->pc = 0x3294b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939872));
    // 0x3294b4: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x3294B4u;
    SET_GPR_U32(ctx, 31, 0x3294BCu);
    ctx->pc = 0x3294B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3294B4u;
    // 0x3294b8: 0x24c66aa0  addiu       $a2, $a2, 0x6AA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x3294B4u, 0x3294BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3294BCu;
label_3294bc:
    // 0x3294bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3294bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3294c0:
    // 0x3294c0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3294c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3294c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3294c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3294c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3294c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3294cc: 0x3e00008  jr          $ra
    ctx->pc = 0x3294CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3294D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3294CCu;
        // 0x3294d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3294CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3294D4u;
    // 0x3294d4: 0x0  nop
    ctx->pc = 0x3294d4u;
    // NOP
    // 0x3294d8: 0x0  nop
    ctx->pc = 0x3294d8u;
    // NOP
    // 0x3294dc: 0x0  nop
    ctx->pc = 0x3294dcu;
    // NOP
    ctx->pc = 0x3294e0u;
}
