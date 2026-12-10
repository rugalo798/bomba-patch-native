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

// Function: sub_00321370
// Address: 0x321370 - 0x321570
void sub_00321370_0x321370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00321370_0x321370");
#endif

    switch (ctx->pc) {
        case 0x3213a8u: goto label_3213a8;
        case 0x321420u: goto label_321420;
        case 0x321428u: goto label_321428;
        case 0x321438u: goto label_321438;
        case 0x321448u: goto label_321448;
        case 0x321460u: goto label_321460;
        case 0x321470u: goto label_321470;
        case 0x321480u: goto label_321480;
        case 0x321490u: goto label_321490;
        case 0x3214a0u: goto label_3214a0;
        case 0x3214e0u: goto label_3214e0;
        case 0x3214e8u: goto label_3214e8;
        case 0x321530u: goto label_321530;
        case 0x321540u: goto label_321540;
        case 0x321550u: goto label_321550;
        case 0x321558u: goto label_321558;
        default: break;
    }

    ctx->pc = 0x321370u;

    // 0x321370: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x321370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x321374: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x321374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x321378: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x321378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x32137c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x32137cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x321380: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x321380u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321384: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x321384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x321388: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x321388u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32138c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x32138cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x321390: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x321390u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321394: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x321394u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x321398: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x321398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x32139c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32139cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3213a0: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x3213A0u;
    SET_GPR_U32(ctx, 31, 0x3213A8u);
    ctx->pc = 0x3213A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3213A0u;
    // 0x3213a4: 0x27a6006c  addiu       $a2, $sp, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x3213A0u, 0x3213A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3213A8u;
label_3213a8:
    // 0x3213a8: 0x13102b  sltu        $v0, $zero, $s3
    ctx->pc = 0x3213a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x3213ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3213acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3213b0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3213B0u;
    {
        const bool branch_taken_0x3213b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3213B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3213B0u;
        // 0x3213b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3213b0) {
            ctx->pc = 0x3213C4u;
            goto label_3213c4;
        }
    }
    ctx->pc = 0x3213B8u;
    // 0x3213b8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x3213b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3213bc: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x3213bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x3213c0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3213c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3213c4:
    // 0x3213c4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3213C4u;
    {
        const bool branch_taken_0x3213c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3213c4) {
            ctx->pc = 0x3213F8u;
            goto label_3213f8;
        }
    }
    ctx->pc = 0x3213CCu;
    // 0x3213cc: 0x8e43002c  lw          $v1, 0x2C($s2)
    ctx->pc = 0x3213ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x3213d0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x3213d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3213d4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3213D4u;
    {
        const bool branch_taken_0x3213d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3213D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3213D4u;
        // 0x3213d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3213d4) {
            ctx->pc = 0x3213ECu;
            goto label_3213ec;
        }
    }
    ctx->pc = 0x3213DCu;
    // 0x3213dc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x3213dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x3213e0: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3213E0u;
    {
        const bool branch_taken_0x3213e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3213e0) {
            ctx->pc = 0x3213ECu;
            goto label_3213ec;
        }
    }
    ctx->pc = 0x3213E8u;
    // 0x3213e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3213e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3213ec:
    // 0x3213ec: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3213ECu;
    {
        const bool branch_taken_0x3213ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3213ec) {
            ctx->pc = 0x3213F8u;
            goto label_3213f8;
        }
    }
    ctx->pc = 0x3213F4u;
    // 0x3213f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3213f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3213f8:
    // 0x3213f8: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3213F8u;
    {
        const bool branch_taken_0x3213f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3213f8) {
            ctx->pc = 0x321414u;
            goto label_321414;
        }
    }
    ctx->pc = 0x321400u;
    // 0x321400: 0x8e430028  lw          $v1, 0x28($s2)
    ctx->pc = 0x321400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x321404: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x321404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x321408: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x321408u;
    {
        const bool branch_taken_0x321408 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x321408) {
            ctx->pc = 0x321414u;
            goto label_321414;
        }
    }
    ctx->pc = 0x321410u;
    // 0x321410: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x321410u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_321414:
    // 0x321414: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x321414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321418: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321418u;
    SET_GPR_U32(ctx, 31, 0x321420u);
    ctx->pc = 0x32141Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321418u;
    // 0x32141c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321418u, 0x321420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321420u;
label_321420:
    // 0x321420: 0xc0bceac  jal         func_2F3AB0
    ctx->pc = 0x321420u;
    SET_GPR_U32(ctx, 31, 0x321428u);
    ctx->pc = 0x2F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3AB0u, 0x321420u, 0x321428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321428u;
label_321428:
    // 0x321428: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x321428u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32142c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32142cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321430: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321430u;
    SET_GPR_U32(ctx, 31, 0x321438u);
    ctx->pc = 0x321434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321430u;
    // 0x321434: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321430u, 0x321438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321438u;
label_321438:
    // 0x321438: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x321438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32143c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x32143cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x321440: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321440u;
    SET_GPR_U32(ctx, 31, 0x321448u);
    ctx->pc = 0x321444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321440u;
    // 0x321444: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321440u, 0x321448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321448u;
label_321448:
    // 0x321448: 0x11102b  sltu        $v0, $zero, $s1
    ctx->pc = 0x321448u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x32144c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32144cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321450: 0x38520001  xori        $s2, $v0, 0x1
    ctx->pc = 0x321450u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x321454: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x321454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x321458: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321458u;
    SET_GPR_U32(ctx, 31, 0x321460u);
    ctx->pc = 0x32145Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321458u;
    // 0x32145c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321458u, 0x321460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321460u;
label_321460:
    // 0x321460: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x321460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321464: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x321464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x321468: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321468u;
    SET_GPR_U32(ctx, 31, 0x321470u);
    ctx->pc = 0x32146Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321468u;
    // 0x32146c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321468u, 0x321470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321470u;
label_321470:
    // 0x321470: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x321470u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321474: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x321474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321478: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321478u;
    SET_GPR_U32(ctx, 31, 0x321480u);
    ctx->pc = 0x32147Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321478u;
    // 0x32147c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321478u, 0x321480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321480u;
label_321480:
    // 0x321480: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x321480u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321484: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x321484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321488: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321488u;
    SET_GPR_U32(ctx, 31, 0x321490u);
    ctx->pc = 0x32148Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321488u;
    // 0x32148c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321488u, 0x321490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321490u;
label_321490:
    // 0x321490: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x321490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321494: 0x2404007a  addiu       $a0, $zero, 0x7A
    ctx->pc = 0x321494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    // 0x321498: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x321498u;
    SET_GPR_U32(ctx, 31, 0x3214A0u);
    ctx->pc = 0x32149Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321498u;
    // 0x32149c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x321498u, 0x3214A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3214A0u;
label_3214a0:
    // 0x3214a0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3214a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3214a4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3214a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3214a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3214a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3214ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3214acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3214b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3214b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3214b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3214B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3214B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3214B4u;
        // 0x3214b8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3214B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3214BCu;
    // 0x3214bc: 0x0  nop
    ctx->pc = 0x3214bcu;
    // NOP
    // 0x3214c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3214c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3214c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3214c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3214c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3214c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3214cc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3214ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3214d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3214d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3214d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3214d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3214d8: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x3214D8u;
    SET_GPR_U32(ctx, 31, 0x3214E0u);
    ctx->pc = 0x3214DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3214D8u;
    // 0x3214dc: 0x24040078  addiu       $a0, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x3214D8u, 0x3214E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3214E0u;
label_3214e0:
    // 0x3214e0: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x3214E0u;
    SET_GPR_U32(ctx, 31, 0x3214E8u);
    ctx->pc = 0x3214E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3214E0u;
    // 0x3214e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x3214E0u, 0x3214E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3214E8u;
label_3214e8:
    // 0x3214e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3214e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3214ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3214ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3214f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3214f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3214f4: 0x3e00008  jr          $ra
    ctx->pc = 0x3214F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3214F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3214F4u;
        // 0x3214f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3214F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3214FCu;
    // 0x3214fc: 0x0  nop
    ctx->pc = 0x3214fcu;
    // NOP
    // 0x321500: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x321500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x321504: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x321504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x321508: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x321508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x32150c: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x32150cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x321510: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x321510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x321514: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x321514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x321518: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x321518u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32151c: 0x8c820030  lw          $v0, 0x30($a0)
    ctx->pc = 0x32151cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x321520: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x321520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x321524: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x321524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x321528: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x321528u;
    SET_GPR_U32(ctx, 31, 0x321530u);
    ctx->pc = 0x32152Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321528u;
    // 0x32152c: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x321528u, 0x321530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321530u;
label_321530:
    // 0x321530: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x321530u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321534: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x321534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x321538: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321538u;
    SET_GPR_U32(ctx, 31, 0x321540u);
    ctx->pc = 0x32153Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321538u;
    // 0x32153c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321538u, 0x321540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321540u;
label_321540:
    // 0x321540: 0x24040035  addiu       $a0, $zero, 0x35
    ctx->pc = 0x321540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x321544: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x321544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x321548: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x321548u;
    SET_GPR_U32(ctx, 31, 0x321550u);
    ctx->pc = 0x32154Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321548u;
    // 0x32154c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x321548u, 0x321550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321550u;
label_321550:
    // 0x321550: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x321550u;
    SET_GPR_U32(ctx, 31, 0x321558u);
    ctx->pc = 0x321554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321550u;
    // 0x321554: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x321550u, 0x321558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321558u;
label_321558:
    // 0x321558: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x321558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32155c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32155cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x321560: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x321560u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x321564: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x321564u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x321568: 0x3e00008  jr          $ra
    ctx->pc = 0x321568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32156Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x321568u;
        // 0x32156c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x321568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x321570u;
}
