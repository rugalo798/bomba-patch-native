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

// Function: sub_0032B3E0
// Address: 0x32b3e0 - 0x32b7d0
void sub_0032B3E0_0x32b3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032B3E0_0x32b3e0");
#endif

    switch (ctx->pc) {
        case 0x32b438u: goto label_32b438;
        case 0x32b444u: goto label_32b444;
        case 0x32b478u: goto label_32b478;
        case 0x32b484u: goto label_32b484;
        case 0x32b4b0u: goto label_32b4b0;
        case 0x32b4c4u: goto label_32b4c4;
        case 0x32b4ccu: goto label_32b4cc;
        case 0x32b4dcu: goto label_32b4dc;
        case 0x32b4f0u: goto label_32b4f0;
        case 0x32b500u: goto label_32b500;
        case 0x32b510u: goto label_32b510;
        case 0x32b548u: goto label_32b548;
        case 0x32b554u: goto label_32b554;
        case 0x32b580u: goto label_32b580;
        case 0x32b594u: goto label_32b594;
        case 0x32b59cu: goto label_32b59c;
        case 0x32b5acu: goto label_32b5ac;
        case 0x32b5c0u: goto label_32b5c0;
        case 0x32b5d0u: goto label_32b5d0;
        case 0x32b634u: goto label_32b634;
        case 0x32b640u: goto label_32b640;
        case 0x32b688u: goto label_32b688;
        case 0x32b694u: goto label_32b694;
        case 0x32b69cu: goto label_32b69c;
        case 0x32b6d4u: goto label_32b6d4;
        case 0x32b6e0u: goto label_32b6e0;
        case 0x32b6ecu: goto label_32b6ec;
        case 0x32b6f8u: goto label_32b6f8;
        case 0x32b714u: goto label_32b714;
        case 0x32b724u: goto label_32b724;
        case 0x32b730u: goto label_32b730;
        case 0x32b740u: goto label_32b740;
        case 0x32b75cu: goto label_32b75c;
        case 0x32b768u: goto label_32b768;
        case 0x32b778u: goto label_32b778;
        case 0x32b794u: goto label_32b794;
        case 0x32b7a0u: goto label_32b7a0;
        case 0x32b7b0u: goto label_32b7b0;
        default: break;
    }

    ctx->pc = 0x32b3e0u;

    // 0x32b3e0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x32b3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x32b3e4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x32b3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x32b3e8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x32b3e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x32b3ec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x32b3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x32b3f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x32b3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x32b3f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32b3f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32b3f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x32b3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x32b3fc: 0x8c90004c  lw          $s0, 0x4C($a0)
    ctx->pc = 0x32b3fcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x32b400: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x32b400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x32b404: 0x106200b9  beq         $v1, $v0, . + 4 + (0xB9 << 2)
    ctx->pc = 0x32B404u;
    {
        const bool branch_taken_0x32b404 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x32B408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B404u;
        // 0x32b408: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b404) {
            ctx->pc = 0x32B6ECu;
            goto label_32b6ec;
        }
    }
    ctx->pc = 0x32B40Cu;
    // 0x32b40c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x32b40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x32b410: 0x106200a2  beq         $v1, $v0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x32B410u;
    {
        const bool branch_taken_0x32b410 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x32b410) {
            ctx->pc = 0x32B69Cu;
            goto label_32b69c;
        }
    }
    ctx->pc = 0x32B418u;
    // 0x32b418: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x32b418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32b41c: 0x1062003c  beq         $v1, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x32B41Cu;
    {
        const bool branch_taken_0x32b41c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x32b41c) {
            ctx->pc = 0x32B510u;
            goto label_32b510;
        }
    }
    ctx->pc = 0x32B424u;
    // 0x32b424: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32b424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32b428: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32B428u;
    {
        const bool branch_taken_0x32b428 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x32b428) {
            ctx->pc = 0x32B42Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32B428u;
            // 0x32b42c: 0x8e220030  lw          $v0, 0x30($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32B438u;
            goto label_32b438;
        }
    }
    ctx->pc = 0x32B430u;
    // 0x32b430: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x32B430u;
    {
        const bool branch_taken_0x32b430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B430u;
        // 0x32b434: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b430) {
            ctx->pc = 0x32B6F0u;
            goto label_32b6f0;
        }
    }
    ctx->pc = 0x32B438u;
label_32b438:
    // 0x32b438: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x32b438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x32b43c: 0x504000ae  beql        $v0, $zero, . + 4 + (0xAE << 2)
    ctx->pc = 0x32B43Cu;
    {
        const bool branch_taken_0x32b43c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32b43c) {
            ctx->pc = 0x32B440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32B43Cu;
            // 0x32b440: 0x8e260008  lw          $a2, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32B6F8u;
            goto label_32b6f8;
        }
    }
    ctx->pc = 0x32B444u;
label_32b444:
    // 0x32b444: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x32b444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x32b448: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x32b448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x32b44c: 0x144000a7  bnez        $v0, . + 4 + (0xA7 << 2)
    ctx->pc = 0x32B44Cu;
    {
        const bool branch_taken_0x32b44c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32b44c) {
            ctx->pc = 0x32B6ECu;
            goto label_32b6ec;
        }
    }
    ctx->pc = 0x32B454u;
    // 0x32b454: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x32b454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x32b458: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x32b458u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x32b45c: 0x144000a3  bnez        $v0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x32B45Cu;
    {
        const bool branch_taken_0x32b45c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32b45c) {
            ctx->pc = 0x32B6ECu;
            goto label_32b6ec;
        }
    }
    ctx->pc = 0x32B464u;
    // 0x32b464: 0x8e32004c  lw          $s2, 0x4C($s1)
    ctx->pc = 0x32b464u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x32b468: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x32b468u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x32b46c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x32b46cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32b470: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x32B470u;
    SET_GPR_U32(ctx, 31, 0x32B478u);
    ctx->pc = 0x32B474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B470u;
    // 0x32b474: 0x27a6007c  addiu       $a2, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x32B470u, 0x32B478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B478u;
label_32b478:
    // 0x32b478: 0x92450013  lbu         $a1, 0x13($s2)
    ctx->pc = 0x32b478u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 19)));
    // 0x32b47c: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x32B47Cu;
    SET_GPR_U32(ctx, 31, 0x32B484u);
    ctx->pc = 0x32B480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B47Cu;
    // 0x32b480: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x32B47Cu, 0x32B484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B484u;
label_32b484:
    // 0x32b484: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x32b484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x32b488: 0x92430013  lbu         $v1, 0x13($s2)
    ctx->pc = 0x32b488u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 19)));
    // 0x32b48c: 0x9050f4a6  lbu         $s0, -0xB5A($v0)
    ctx->pc = 0x32b48cu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)FAST_READ8(0xC7F4A6u));
    // 0x32b490: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x32b490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x32b494: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32b494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b498: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x32b498u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x32b49c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x32b49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x32b4a0: 0x8c520018  lw          $s2, 0x18($v0)
    ctx->pc = 0x32b4a0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x32b4a4: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x32b4a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x32b4a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32B4A8u;
    SET_GPR_U32(ctx, 31, 0x32B4B0u);
    ctx->pc = 0x32B4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B4A8u;
    // 0x32b4ac: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32B4A8u, 0x32B4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B4B0u;
label_32b4b0:
    // 0x32b4b0: 0x3a420003  xori        $v0, $s2, 0x3
    ctx->pc = 0x32b4b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)3);
    // 0x32b4b4: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x32b4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x32b4b8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32b4b8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32b4bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32B4BCu;
    SET_GPR_U32(ctx, 31, 0x32B4C4u);
    ctx->pc = 0x32B4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B4BCu;
    // 0x32b4c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32B4BCu, 0x32B4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B4C4u;
label_32b4c4:
    // 0x32b4c4: 0xc259d64  jal         func_967590
    ctx->pc = 0x32B4C4u;
    SET_GPR_U32(ctx, 31, 0x32B4CCu);
    ctx->pc = 0x967590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x967590u, 0x32B4C4u, 0x32B4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B4CCu;
label_32b4cc:
    // 0x32b4cc: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x32b4ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x32b4d0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x32b4d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x32b4d4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32B4D4u;
    SET_GPR_U32(ctx, 31, 0x32B4DCu);
    ctx->pc = 0x32B4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B4D4u;
    // 0x32b4d8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32B4D4u, 0x32B4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B4DCu;
label_32b4dc:
    // 0x32b4dc: 0x3a020009  xori        $v0, $s0, 0x9
    ctx->pc = 0x32b4dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)9);
    // 0x32b4e0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x32b4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x32b4e4: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x32b4e4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32b4e8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32B4E8u;
    SET_GPR_U32(ctx, 31, 0x32B4F0u);
    ctx->pc = 0x32B4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B4E8u;
    // 0x32b4ec: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32B4E8u, 0x32B4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B4F0u;
label_32b4f0:
    // 0x32b4f0: 0x24040079  addiu       $a0, $zero, 0x79
    ctx->pc = 0x32b4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x32b4f4: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x32b4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x32b4f8: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x32B4F8u;
    SET_GPR_U32(ctx, 31, 0x32B500u);
    ctx->pc = 0x32B4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B4F8u;
    // 0x32b4fc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x32B4F8u, 0x32B500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B500u;
label_32b500:
    // 0x32b500: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x32b500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x32b504: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x32b504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x32b508: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x32B508u;
    {
        const bool branch_taken_0x32b508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B508u;
        // 0x32b50c: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b508) {
            ctx->pc = 0x32B6ECu;
            goto label_32b6ec;
        }
    }
    ctx->pc = 0x32B510u;
label_32b510:
    // 0x32b510: 0x14a00076  bnez        $a1, . + 4 + (0x76 << 2)
    ctx->pc = 0x32B510u;
    {
        const bool branch_taken_0x32b510 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x32b510) {
            ctx->pc = 0x32B6ECu;
            goto label_32b6ec;
        }
    }
    ctx->pc = 0x32B518u;
    // 0x32b518: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x32b518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x32b51c: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x32b51cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x32b520: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x32B520u;
    {
        const bool branch_taken_0x32b520 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32b520) {
            ctx->pc = 0x32B5DCu;
            goto label_32b5dc;
        }
    }
    ctx->pc = 0x32B528u;
    // 0x32b528: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x32b528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x32b52c: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x32b52cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x32b530: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x32B530u;
    {
        const bool branch_taken_0x32b530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32b530) {
            ctx->pc = 0x32B5DCu;
            goto label_32b5dc;
        }
    }
    ctx->pc = 0x32B538u;
    // 0x32b538: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x32b538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x32b53c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x32b53cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32b540: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x32B540u;
    SET_GPR_U32(ctx, 31, 0x32B548u);
    ctx->pc = 0x32B544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B540u;
    // 0x32b544: 0x27a60078  addiu       $a2, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x32B540u, 0x32B548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B548u;
label_32b548:
    // 0x32b548: 0x92050013  lbu         $a1, 0x13($s0)
    ctx->pc = 0x32b548u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    // 0x32b54c: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x32B54Cu;
    SET_GPR_U32(ctx, 31, 0x32B554u);
    ctx->pc = 0x32B550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B54Cu;
    // 0x32b550: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x32B54Cu, 0x32B554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B554u;
label_32b554:
    // 0x32b554: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x32b554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x32b558: 0x92030013  lbu         $v1, 0x13($s0)
    ctx->pc = 0x32b558u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    // 0x32b55c: 0x9052f4a6  lbu         $s2, -0xB5A($v0)
    ctx->pc = 0x32b55cu;
    SET_GPR_ZE32(ctx, 18, (uint8_t)FAST_READ8(0xC7F4A6u));
    // 0x32b560: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x32b560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x32b564: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32b564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b568: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x32b568u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x32b56c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x32b56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x32b570: 0x8c530018  lw          $s3, 0x18($v0)
    ctx->pc = 0x32b570u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x32b574: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x32b574u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x32b578: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32B578u;
    SET_GPR_U32(ctx, 31, 0x32B580u);
    ctx->pc = 0x32B57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B578u;
    // 0x32b57c: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32B578u, 0x32B580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B580u;
label_32b580:
    // 0x32b580: 0x3a620003  xori        $v0, $s3, 0x3
    ctx->pc = 0x32b580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)3);
    // 0x32b584: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x32b584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x32b588: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32b588u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32b58c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32B58Cu;
    SET_GPR_U32(ctx, 31, 0x32B594u);
    ctx->pc = 0x32B590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B58Cu;
    // 0x32b590: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32B58Cu, 0x32B594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B594u;
label_32b594:
    // 0x32b594: 0xc259d64  jal         func_967590
    ctx->pc = 0x32B594u;
    SET_GPR_U32(ctx, 31, 0x32B59Cu);
    ctx->pc = 0x967590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x967590u, 0x32B594u, 0x32B59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B59Cu;
label_32b59c:
    // 0x32b59c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x32b59cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x32b5a0: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x32b5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x32b5a4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32B5A4u;
    SET_GPR_U32(ctx, 31, 0x32B5ACu);
    ctx->pc = 0x32B5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B5A4u;
    // 0x32b5a8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32B5A4u, 0x32B5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B5ACu;
label_32b5ac:
    // 0x32b5ac: 0x3a420009  xori        $v0, $s2, 0x9
    ctx->pc = 0x32b5acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)9);
    // 0x32b5b0: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x32b5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x32b5b4: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x32b5b4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32b5b8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32B5B8u;
    SET_GPR_U32(ctx, 31, 0x32B5C0u);
    ctx->pc = 0x32B5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B5B8u;
    // 0x32b5bc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32B5B8u, 0x32B5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B5C0u;
label_32b5c0:
    // 0x32b5c0: 0x24040079  addiu       $a0, $zero, 0x79
    ctx->pc = 0x32b5c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x32b5c4: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x32b5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x32b5c8: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x32B5C8u;
    SET_GPR_U32(ctx, 31, 0x32B5D0u);
    ctx->pc = 0x32B5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B5C8u;
    // 0x32b5cc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x32B5C8u, 0x32B5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B5D0u;
label_32b5d0:
    // 0x32b5d0: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x32b5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x32b5d4: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x32b5d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x32b5d8: 0xae220030  sw          $v0, 0x30($s1)
    ctx->pc = 0x32b5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
label_32b5dc:
    // 0x32b5dc: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x32b5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x32b5e0: 0x30440008  andi        $a0, $v0, 0x8
    ctx->pc = 0x32b5e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x32b5e4: 0x50800056  beql        $a0, $zero, . + 4 + (0x56 << 2)
    ctx->pc = 0x32B5E4u;
    {
        const bool branch_taken_0x32b5e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x32b5e4) {
            ctx->pc = 0x32B5E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32B5E4u;
            // 0x32b5e8: 0x8e260008  lw          $a2, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32B740u;
            goto label_32b740;
        }
    }
    ctx->pc = 0x32B5ECu;
    // 0x32b5ec: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x32b5ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x32b5f0: 0x50600061  beql        $v1, $zero, . + 4 + (0x61 << 2)
    ctx->pc = 0x32B5F0u;
    {
        const bool branch_taken_0x32b5f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x32b5f0) {
            ctx->pc = 0x32B5F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32B5F0u;
            // 0x32b5f4: 0x8e260008  lw          $a2, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32B778u;
            goto label_32b778;
        }
    }
    ctx->pc = 0x32B5F8u;
    // 0x32b5f8: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x32b5f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x32b5fc: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x32B5FCu;
    {
        const bool branch_taken_0x32b5fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32b5fc) {
            ctx->pc = 0x32B6ECu;
            goto label_32b6ec;
        }
    }
    ctx->pc = 0x32B604u;
    // 0x32b604: 0x10800039  beqz        $a0, . + 4 + (0x39 << 2)
    ctx->pc = 0x32B604u;
    {
        const bool branch_taken_0x32b604 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x32b604) {
            ctx->pc = 0x32B6ECu;
            goto label_32b6ec;
        }
    }
    ctx->pc = 0x32B60Cu;
    // 0x32b60c: 0x10600037  beqz        $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x32B60Cu;
    {
        const bool branch_taken_0x32b60c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x32b60c) {
            ctx->pc = 0x32B6ECu;
            goto label_32b6ec;
        }
    }
    ctx->pc = 0x32B614u;
    // 0x32b614: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x32b614u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x32b618: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x32b618u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x32b61c: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x32b61cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x32b620: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x32b620u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x32b624: 0x24a5a0b0  addiu       $a1, $a1, -0x5F50
    ctx->pc = 0x32b624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942896));
    // 0x32b628: 0x34440056  ori         $a0, $v0, 0x56
    ctx->pc = 0x32b628u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)86);
    // 0x32b62c: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x32B62Cu;
    SET_GPR_U32(ctx, 31, 0x32B634u);
    ctx->pc = 0x32B630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B62Cu;
    // 0x32b630: 0x24e76aa0  addiu       $a3, $a3, 0x6AA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x32B62Cu, 0x32B634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B634u;
label_32b634:
    // 0x32b634: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32b634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b638: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x32B638u;
    SET_GPR_U32(ctx, 31, 0x32B640u);
    ctx->pc = 0x32B63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B638u;
    // 0x32b63c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x32B638u, 0x32B640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B640u;
label_32b640:
    // 0x32b640: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x32b640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x32b644: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x32b644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x32b648: 0xae220030  sw          $v0, 0x30($s1)
    ctx->pc = 0x32b648u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
    // 0x32b64c: 0x92020013  lbu         $v0, 0x13($s0)
    ctx->pc = 0x32b64cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    // 0x32b650: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x32b650u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x32b654: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x32b654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x32b658: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x32b658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x32b65c: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x32b65cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x32b660: 0x14200022  bnez        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x32B660u;
    {
        const bool branch_taken_0x32b660 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x32b660) {
            ctx->pc = 0x32B6ECu;
            goto label_32b6ec;
        }
    }
    ctx->pc = 0x32B668u;
    // 0x32b668: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x32b668u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x32b66c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x32b66cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x32b670: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x32b670u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x32b674: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x32b674u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x32b678: 0x24a59ee0  addiu       $a1, $a1, -0x6120
    ctx->pc = 0x32b678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942432));
    // 0x32b67c: 0x34440057  ori         $a0, $v0, 0x57
    ctx->pc = 0x32b67cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)87);
    // 0x32b680: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x32B680u;
    SET_GPR_U32(ctx, 31, 0x32B688u);
    ctx->pc = 0x32B684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B680u;
    // 0x32b684: 0x24e76aa0  addiu       $a3, $a3, 0x6AA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x32B680u, 0x32B688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B688u;
label_32b688:
    // 0x32b688: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32b688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b68c: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x32B68Cu;
    SET_GPR_U32(ctx, 31, 0x32B694u);
    ctx->pc = 0x32B690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B68Cu;
    // 0x32b690: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x32B68Cu, 0x32B694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B694u;
label_32b694:
    // 0x32b694: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x32B694u;
    {
        const bool branch_taken_0x32b694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32b694) {
            ctx->pc = 0x32B6ECu;
            goto label_32b6ec;
        }
    }
    ctx->pc = 0x32B69Cu;
label_32b69c:
    // 0x32b69c: 0x14a00013  bnez        $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x32B69Cu;
    {
        const bool branch_taken_0x32b69c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x32b69c) {
            ctx->pc = 0x32B6ECu;
            goto label_32b6ec;
        }
    }
    ctx->pc = 0x32B6A4u;
    // 0x32b6a4: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x32b6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x32b6a8: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x32b6a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x32b6ac: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x32B6ACu;
    {
        const bool branch_taken_0x32b6ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32b6ac) {
            ctx->pc = 0x32B6ECu;
            goto label_32b6ec;
        }
    }
    ctx->pc = 0x32B6B4u;
    // 0x32b6b4: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x32b6b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x32b6b8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x32b6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x32b6bc: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x32b6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
    // 0x32b6c0: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x32b6c0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x32b6c4: 0x24a58c00  addiu       $a1, $a1, -0x7400
    ctx->pc = 0x32b6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937600));
    // 0x32b6c8: 0x34440059  ori         $a0, $v0, 0x59
    ctx->pc = 0x32b6c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)89);
    // 0x32b6cc: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x32B6CCu;
    SET_GPR_U32(ctx, 31, 0x32B6D4u);
    ctx->pc = 0x32B6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B6CCu;
    // 0x32b6d0: 0x24e76aa0  addiu       $a3, $a3, 0x6AA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x32B6CCu, 0x32B6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B6D4u;
label_32b6d4:
    // 0x32b6d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32b6d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b6d8: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x32B6D8u;
    SET_GPR_U32(ctx, 31, 0x32B6E0u);
    ctx->pc = 0x32B6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B6D8u;
    // 0x32b6dc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x32B6D8u, 0x32B6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B6E0u;
label_32b6e0:
    // 0x32b6e0: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x32b6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x32b6e4: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x32b6e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x32b6e8: 0xae220030  sw          $v0, 0x30($s1)
    ctx->pc = 0x32b6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
label_32b6ec:
    // 0x32b6ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32b6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32b6f0:
    // 0x32b6f0: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x32B6F0u;
    {
        const bool branch_taken_0x32b6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B6F0u;
        // 0x32b6f4: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b6f0) {
            ctx->pc = 0x32B7B0u;
            goto label_32b7b0;
        }
    }
    ctx->pc = 0x32B6F8u;
label_32b6f8:
    // 0x32b6f8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x32b6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x32b6fc: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x32b6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x32b700: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x32b700u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x32b704: 0x24a5a760  addiu       $a1, $a1, -0x58A0
    ctx->pc = 0x32b704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944608));
    // 0x32b708: 0x34440055  ori         $a0, $v0, 0x55
    ctx->pc = 0x32b708u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)85);
    // 0x32b70c: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x32B70Cu;
    SET_GPR_U32(ctx, 31, 0x32B714u);
    ctx->pc = 0x32B710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B70Cu;
    // 0x32b710: 0x24e76aa0  addiu       $a3, $a3, 0x6AA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x32B70Cu, 0x32B714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B714u;
label_32b714:
    // 0x32b714: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x32b714u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b718: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32b718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b71c: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x32B71Cu;
    SET_GPR_U32(ctx, 31, 0x32B724u);
    ctx->pc = 0x32B720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B71Cu;
    // 0x32b720: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x32B71Cu, 0x32B724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B724u;
label_32b724:
    // 0x32b724: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x32b724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b728: 0xc0c70e8  jal         func_31C3A0
    ctx->pc = 0x32B728u;
    SET_GPR_U32(ctx, 31, 0x32B730u);
    ctx->pc = 0x32B72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B728u;
    // 0x32b72c: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3A0u, 0x32B728u, 0x32B730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B730u;
label_32b730:
    // 0x32b730: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x32b730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x32b734: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x32b734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x32b738: 0x1000ff42  b           . + 4 + (-0xBE << 2)
    ctx->pc = 0x32B738u;
    {
        const bool branch_taken_0x32b738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B738u;
        // 0x32b73c: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b738) {
            ctx->pc = 0x32B444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32b444;
        }
    }
    ctx->pc = 0x32B740u;
label_32b740:
    // 0x32b740: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x32b740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x32b744: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x32b744u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x32b748: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x32b748u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x32b74c: 0x24a59c90  addiu       $a1, $a1, -0x6370
    ctx->pc = 0x32b74cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941840));
    // 0x32b750: 0x34440058  ori         $a0, $v0, 0x58
    ctx->pc = 0x32b750u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)88);
    // 0x32b754: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x32B754u;
    SET_GPR_U32(ctx, 31, 0x32B75Cu);
    ctx->pc = 0x32B758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B754u;
    // 0x32b758: 0x24e76aa0  addiu       $a3, $a3, 0x6AA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x32B754u, 0x32B75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B75Cu;
label_32b75c:
    // 0x32b75c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32b75cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b760: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x32B760u;
    SET_GPR_U32(ctx, 31, 0x32B768u);
    ctx->pc = 0x32B764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B760u;
    // 0x32b764: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x32B760u, 0x32B768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B768u;
label_32b768:
    // 0x32b768: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x32b768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x32b76c: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x32b76cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x32b770: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x32B770u;
    {
        const bool branch_taken_0x32b770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B770u;
        // 0x32b774: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b770) {
            ctx->pc = 0x32B6ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32b6ec;
        }
    }
    ctx->pc = 0x32B778u;
label_32b778:
    // 0x32b778: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x32b778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x32b77c: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x32b77cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x32b780: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x32b780u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x32b784: 0x24a59a60  addiu       $a1, $a1, -0x65A0
    ctx->pc = 0x32b784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941280));
    // 0x32b788: 0x34440059  ori         $a0, $v0, 0x59
    ctx->pc = 0x32b788u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)89);
    // 0x32b78c: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x32B78Cu;
    SET_GPR_U32(ctx, 31, 0x32B794u);
    ctx->pc = 0x32B790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B78Cu;
    // 0x32b790: 0x24e76aa0  addiu       $a3, $a3, 0x6AA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x32B78Cu, 0x32B794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B794u;
label_32b794:
    // 0x32b794: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32b794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b798: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x32B798u;
    SET_GPR_U32(ctx, 31, 0x32B7A0u);
    ctx->pc = 0x32B79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B798u;
    // 0x32b79c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x32B798u, 0x32B7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B7A0u;
label_32b7a0:
    // 0x32b7a0: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x32b7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x32b7a4: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x32b7a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x32b7a8: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x32B7A8u;
    {
        const bool branch_taken_0x32b7a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B7A8u;
        // 0x32b7ac: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b7a8) {
            ctx->pc = 0x32B6ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32b6ec;
        }
    }
    ctx->pc = 0x32B7B0u;
label_32b7b0:
    // 0x32b7b0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x32b7b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32b7b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32b7b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32b7b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32b7b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32b7bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32b7bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32b7c0: 0x3e00008  jr          $ra
    ctx->pc = 0x32B7C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32B7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B7C0u;
        // 0x32b7c4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32B7C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32B7C8u;
    // 0x32b7c8: 0x0  nop
    ctx->pc = 0x32b7c8u;
    // NOP
    // 0x32b7cc: 0x0  nop
    ctx->pc = 0x32b7ccu;
    // NOP
    ctx->pc = 0x32b7d0u;
}
