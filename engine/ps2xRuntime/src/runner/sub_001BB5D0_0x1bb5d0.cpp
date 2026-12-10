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

// Function: sub_001BB5D0
// Address: 0x1bb5d0 - 0x1bb930
void sub_001BB5D0_0x1bb5d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB5D0_0x1bb5d0");
#endif

    switch (ctx->pc) {
        case 0x1bb618u: goto label_1bb618;
        case 0x1bb624u: goto label_1bb624;
        case 0x1bb66cu: goto label_1bb66c;
        case 0x1bb674u: goto label_1bb674;
        case 0x1bb68cu: goto label_1bb68c;
        case 0x1bb6a8u: goto label_1bb6a8;
        case 0x1bb6b0u: goto label_1bb6b0;
        case 0x1bb6b8u: goto label_1bb6b8;
        case 0x1bb6c0u: goto label_1bb6c0;
        case 0x1bb6c8u: goto label_1bb6c8;
        case 0x1bb6d4u: goto label_1bb6d4;
        case 0x1bb6f8u: goto label_1bb6f8;
        case 0x1bb748u: goto label_1bb748;
        case 0x1bb788u: goto label_1bb788;
        case 0x1bb7b0u: goto label_1bb7b0;
        case 0x1bb7b8u: goto label_1bb7b8;
        case 0x1bb7ccu: goto label_1bb7cc;
        case 0x1bb7d4u: goto label_1bb7d4;
        case 0x1bb7dcu: goto label_1bb7dc;
        case 0x1bb7e4u: goto label_1bb7e4;
        case 0x1bb7ecu: goto label_1bb7ec;
        case 0x1bb800u: goto label_1bb800;
        case 0x1bb834u: goto label_1bb834;
        case 0x1bb838u: goto label_1bb838;
        case 0x1bb850u: goto label_1bb850;
        case 0x1bb878u: goto label_1bb878;
        case 0x1bb88cu: goto label_1bb88c;
        case 0x1bb894u: goto label_1bb894;
        case 0x1bb89cu: goto label_1bb89c;
        case 0x1bb8a4u: goto label_1bb8a4;
        case 0x1bb8acu: goto label_1bb8ac;
        case 0x1bb8d8u: goto label_1bb8d8;
        case 0x1bb8e0u: goto label_1bb8e0;
        case 0x1bb8e8u: goto label_1bb8e8;
        case 0x1bb8f0u: goto label_1bb8f0;
        case 0x1bb90cu: goto label_1bb90c;
        default: break;
    }

    ctx->pc = 0x1bb5d0u;

    // 0x1bb5d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1bb5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1bb5d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1bb5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1bb5d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1bb5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1bb5dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1bb5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1bb5e0: 0x3c120038  lui         $s2, 0x38
    ctx->pc = 0x1bb5e0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)56 << 16));
    // 0x1bb5e4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bb5e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bb5e8: 0x2652add0  addiu       $s2, $s2, -0x5230
    ctx->pc = 0x1bb5e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294946256));
    // 0x1bb5ec: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x1bb5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x37ADF0u));
    // 0x1bb5f0: 0x2c410008  sltiu       $at, $v0, 0x8
    ctx->pc = 0x1bb5f0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x1bb5f4: 0x10200096  beqz        $at, . + 4 + (0x96 << 2)
    ctx->pc = 0x1BB5F4u;
    {
        const bool branch_taken_0x1bb5f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB5F4u;
        // 0x1bb5f8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb5f4) {
            ctx->pc = 0x1BB850u;
            goto label_1bb850;
        }
    }
    ctx->pc = 0x1BB5FCu;
    // 0x1bb5fc: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1bb5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1bb600: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1bb600u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1bb604: 0x24633ee0  addiu       $v1, $v1, 0x3EE0
    ctx->pc = 0x1bb604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16096));
    // 0x1bb608: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1bb608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bb60c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1bb60cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1bb610: 0x400008  jr          $v0
    ctx->pc = 0x1BB610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1BB618u: goto label_1bb618;
            case 0x1BB624u: goto label_1bb624;
            case 0x1BB66Cu: goto label_1bb66c;
            case 0x1BB6A8u: goto label_1bb6a8;
            case 0x1BB6B8u: goto label_1bb6b8;
            case 0x1BB6C8u: goto label_1bb6c8;
            case 0x1BB7DCu: goto label_1bb7dc;
            case 0x1BB7ECu: goto label_1bb7ec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB610u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1BB618u;
label_1bb618:
    // 0x1bb618: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bb618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb61c: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x1BB61Cu;
    {
        const bool branch_taken_0x1bb61c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB61Cu;
        // 0x1bb620: 0xae420024  sw          $v0, 0x24($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb61c) {
            ctx->pc = 0x1BB868u;
            goto label_1bb868;
        }
    }
    ctx->pc = 0x1BB624u;
label_1bb624:
    // 0x1bb624: 0x92440088  lbu         $a0, 0x88($s2)
    ctx->pc = 0x1bb624u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 136)));
    // 0x1bb628: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x1bb628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1bb62c: 0x1040008e  beqz        $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x1BB62Cu;
    {
        const bool branch_taken_0x1bb62c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb62c) {
            ctx->pc = 0x1BB868u;
            goto label_1bb868;
        }
    }
    ctx->pc = 0x1BB634u;
    // 0x1bb634: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x1bb634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1bb638: 0x30030001  andi        $v1, $zero, 0x1
    ctx->pc = 0x1bb638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x1bb63c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1bb63cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1bb640: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1bb640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1bb644: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x1bb644u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1bb648: 0xa2420088  sb          $v0, 0x88($s2)
    ctx->pc = 0x1bb648u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 136), (uint8_t)GPR_U32(ctx, 2));
    // 0x1bb64c: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x1bb64cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1bb650: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1bb650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bb654: 0xae420024  sw          $v0, 0x24($s2)
    ctx->pc = 0x1bb654u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
    // 0x1bb658: 0x92420088  lbu         $v0, 0x88($s2)
    ctx->pc = 0x1bb658u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 136)));
    // 0x1bb65c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1bb65cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1bb660: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x1bb660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x1bb664: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x1BB664u;
    {
        const bool branch_taken_0x1bb664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB664u;
        // 0x1bb668: 0xa2420088  sb          $v0, 0x88($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 136), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb664) {
            ctx->pc = 0x1BB868u;
            goto label_1bb868;
        }
    }
    ctx->pc = 0x1BB66Cu;
label_1bb66c:
    // 0x1bb66c: 0xc06ec6c  jal         func_1BB1B0
    ctx->pc = 0x1BB66Cu;
    SET_GPR_U32(ctx, 31, 0x1BB674u);
    ctx->pc = 0x1BB670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB66Cu;
    // 0x1bb670: 0x26440064  addiu       $a0, $s2, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB1B0u, 0x1BB66Cu, 0x1BB674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB674u;
label_1bb674:
    // 0x1bb674: 0x92420088  lbu         $v0, 0x88($s2)
    ctx->pc = 0x1bb674u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 136)));
    // 0x1bb678: 0x2173c  dsll32      $v0, $v0, 28
    ctx->pc = 0x1bb678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 28));
    // 0x1bb67c: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x1bb67cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x1bb680: 0x50400084  beql        $v0, $zero, . + 4 + (0x84 << 2)
    ctx->pc = 0x1BB680u;
    {
        const bool branch_taken_0x1bb680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb680) {
            ctx->pc = 0x1BB684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BB680u;
            // 0x1bb684: 0x2644002c  addiu       $a0, $s2, 0x2C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BB894u;
            goto label_1bb894;
        }
    }
    ctx->pc = 0x1BB688u;
    // 0x1bb688: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1bb688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1bb68c:
    // 0x1bb68c: 0xae40002c  sw          $zero, 0x2C($s2)
    ctx->pc = 0x1bb68cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 0));
    // 0x1bb690: 0xae420078  sw          $v0, 0x78($s2)
    ctx->pc = 0x1bb690u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 120), GPR_U32(ctx, 2));
    // 0x1bb694: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1bb694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1bb698: 0xae400070  sw          $zero, 0x70($s2)
    ctx->pc = 0x1bb698u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 112), GPR_U32(ctx, 0));
    // 0x1bb69c: 0xae420024  sw          $v0, 0x24($s2)
    ctx->pc = 0x1bb69cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
    // 0x1bb6a0: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x1BB6A0u;
    {
        const bool branch_taken_0x1bb6a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB6A0u;
        // 0x1bb6a4: 0xae40007c  sw          $zero, 0x7C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 124), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb6a0) {
            ctx->pc = 0x1BB868u;
            goto label_1bb868;
        }
    }
    ctx->pc = 0x1BB6A8u;
label_1bb6a8:
    // 0x1bb6a8: 0xc06e910  jal         func_1BA440
    ctx->pc = 0x1BB6A8u;
    SET_GPR_U32(ctx, 31, 0x1BB6B0u);
    ctx->pc = 0x1BB6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB6A8u;
    // 0x1bb6ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA440u, 0x1BB6A8u, 0x1BB6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB6B0u;
label_1bb6b0:
    // 0x1bb6b0: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x1BB6B0u;
    {
        const bool branch_taken_0x1bb6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB6B0u;
        // 0x1bb6b4: 0x8e430020  lw          $v1, 0x20($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb6b0) {
            ctx->pc = 0x1BB86Cu;
            goto label_1bb86c;
        }
    }
    ctx->pc = 0x1BB6B8u;
label_1bb6b8:
    // 0x1bb6b8: 0xc06e88c  jal         func_1BA230
    ctx->pc = 0x1BB6B8u;
    SET_GPR_U32(ctx, 31, 0x1BB6C0u);
    ctx->pc = 0x1BB6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB6B8u;
    // 0x1bb6bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA230u, 0x1BB6B8u, 0x1BB6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB6C0u;
label_1bb6c0:
    // 0x1bb6c0: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x1BB6C0u;
    {
        const bool branch_taken_0x1bb6c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb6c0) {
            ctx->pc = 0x1BB868u;
            goto label_1bb868;
        }
    }
    ctx->pc = 0x1BB6C8u;
label_1bb6c8:
    // 0x1bb6c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1bb6c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb6cc: 0xc06ea50  jal         func_1BA940
    ctx->pc = 0x1BB6CCu;
    SET_GPR_U32(ctx, 31, 0x1BB6D4u);
    ctx->pc = 0x1BB6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB6CCu;
    // 0x1bb6d0: 0x26450028  addiu       $a1, $s2, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA940u, 0x1BB6CCu, 0x1BB6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB6D4u;
label_1bb6d4:
    // 0x1bb6d4: 0x8e500044  lw          $s0, 0x44($s2)
    ctx->pc = 0x1bb6d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x1bb6d8: 0x1200003c  beqz        $s0, . + 4 + (0x3C << 2)
    ctx->pc = 0x1BB6D8u;
    {
        const bool branch_taken_0x1bb6d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb6d8) {
            ctx->pc = 0x1BB7CCu;
            goto label_1bb7cc;
        }
    }
    ctx->pc = 0x1BB6E0u;
    // 0x1bb6e0: 0x92420050  lbu         $v0, 0x50($s2)
    ctx->pc = 0x1bb6e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x1bb6e4: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BB6E4u;
    {
        const bool branch_taken_0x1bb6e4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1bb6e4) {
            ctx->pc = 0x1BB6E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BB6E4u;
            // 0x1bb6e8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BB6F8u;
            goto label_1bb6f8;
        }
    }
    ctx->pc = 0x1BB6ECu;
    // 0x1bb6ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1bb6ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bb6f0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1BB6F0u;
    {
        const bool branch_taken_0x1bb6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB6F0u;
        // 0x1bb6f4: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb6f0) {
            ctx->pc = 0x1BB710u;
            goto label_1bb710;
        }
    }
    ctx->pc = 0x1BB6F8u;
label_1bb6f8:
    // 0x1bb6f8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1bb6f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1bb6fc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1bb6fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1bb700: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1bb700u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bb704: 0x0  nop
    ctx->pc = 0x1bb704u;
    // NOP
    // 0x1bb708: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1bb708u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1bb70c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1bb70cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1bb710:
    // 0x1bb710: 0x3c02424c  lui         $v0, 0x424C
    ctx->pc = 0x1bb710u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16972 << 16));
    // 0x1bb714: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1bb714u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bb718: 0x0  nop
    ctx->pc = 0x1bb718u;
    // NOP
    // 0x1bb71c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1bb71cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1bb720: 0x45030025  bc1tl       . + 4 + (0x25 << 2)
    ctx->pc = 0x1BB720u;
    {
        const bool branch_taken_0x1bb720 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1bb720) {
            ctx->pc = 0x1BB724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BB720u;
            // 0x1bb724: 0x92420050  lbu         $v0, 0x50($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BB7B8u;
            goto label_1bb7b8;
        }
    }
    ctx->pc = 0x1BB728u;
    // 0x1bb728: 0xc641004c  lwc1        $f1, 0x4C($s2)
    ctx->pc = 0x1bb728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1bb72c: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1bb72cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1bb730: 0x344240de  ori         $v0, $v0, 0x40DE
    ctx->pc = 0x1bb730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16606);
    // 0x1bb734: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1bb734u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bb738: 0x0  nop
    ctx->pc = 0x1bb738u;
    // NOP
    // 0x1bb73c: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x1bb73cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1bb740: 0xc047466  jal         func_11D198
    ctx->pc = 0x1BB740u;
    SET_GPR_U32(ctx, 31, 0x1BB748u);
    ctx->pc = 0x1BB744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB740u;
    // 0x1bb744: 0xe64c004c  swc1        $f12, 0x4C($s2) (Delay Slot)
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 76), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x1BB740u, 0x1BB748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB748u;
label_1bb748:
    // 0x1bb748: 0x3c0242cc  lui         $v0, 0x42CC
    ctx->pc = 0x1bb748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17100 << 16));
    // 0x1bb74c: 0x3c034319  lui         $v1, 0x4319
    ctx->pc = 0x1bb74cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17177 << 16));
    // 0x1bb750: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x1bb750u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1bb754: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1bb754u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1bb758: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1bb758u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1bb75c: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x1bb75cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x1bb760: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1bb760u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1bb764: 0x46031018  adda.s      $f2, $f3
    ctx->pc = 0x1bb764u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[3]));
    // 0x1bb768: 0x4600201c  madd.s      $f0, $f4, $f0
    ctx->pc = 0x1bb768u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[0]));
    // 0x1bb76c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1bb76cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1bb770: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1BB770u;
    {
        const bool branch_taken_0x1bb770 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1bb770) {
            ctx->pc = 0x1BB774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BB770u;
            // 0x1bb774: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BB788u;
            goto label_1bb788;
        }
    }
    ctx->pc = 0x1BB778u;
    // 0x1bb778: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1bb778u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1bb77c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1bb77cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1bb780: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1BB780u;
    {
        const bool branch_taken_0x1bb780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB780u;
        // 0x1bb784: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb780) {
            ctx->pc = 0x1BB7A0u;
            goto label_1bb7a0;
        }
    }
    ctx->pc = 0x1BB788u;
label_1bb788:
    // 0x1bb788: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1bb788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1bb78c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1bb78cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1bb790: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1bb790u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1bb794: 0x0  nop
    ctx->pc = 0x1bb794u;
    // NOP
    // 0x1bb798: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1bb798u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1bb79c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bb79cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1bb7a0:
    // 0x1bb7a0: 0xa2430050  sb          $v1, 0x50($s2)
    ctx->pc = 0x1bb7a0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 80), (uint8_t)GPR_U32(ctx, 3));
    // 0x1bb7a4: 0x92450050  lbu         $a1, 0x50($s2)
    ctx->pc = 0x1bb7a4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x1bb7a8: 0xc075644  jal         func_1D5910
    ctx->pc = 0x1BB7A8u;
    SET_GPR_U32(ctx, 31, 0x1BB7B0u);
    ctx->pc = 0x1BB7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB7A8u;
    // 0x1bb7ac: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5910u, 0x1BB7A8u, 0x1BB7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB7B0u;
label_1bb7b0:
    // 0x1bb7b0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1BB7B0u;
    {
        const bool branch_taken_0x1bb7b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb7b0) {
            ctx->pc = 0x1BB7CCu;
            goto label_1bb7cc;
        }
    }
    ctx->pc = 0x1BB7B8u;
label_1bb7b8:
    // 0x1bb7b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1bb7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1bb7bc: 0xa2420050  sb          $v0, 0x50($s2)
    ctx->pc = 0x1bb7bcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 80), (uint8_t)GPR_U32(ctx, 2));
    // 0x1bb7c0: 0x92450050  lbu         $a1, 0x50($s2)
    ctx->pc = 0x1bb7c0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x1bb7c4: 0xc075644  jal         func_1D5910
    ctx->pc = 0x1BB7C4u;
    SET_GPR_U32(ctx, 31, 0x1BB7CCu);
    ctx->pc = 0x1BB7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB7C4u;
    // 0x1bb7c8: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5910u, 0x1BB7C4u, 0x1BB7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB7CCu;
label_1bb7cc:
    // 0x1bb7cc: 0xc0d48c4  jal         func_352310
    ctx->pc = 0x1BB7CCu;
    SET_GPR_U32(ctx, 31, 0x1BB7D4u);
    ctx->pc = 0x352310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x352310u, 0x1BB7CCu, 0x1BB7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB7D4u;
label_1bb7d4:
    // 0x1bb7d4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1BB7D4u;
    {
        const bool branch_taken_0x1bb7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb7d4) {
            ctx->pc = 0x1BB868u;
            goto label_1bb868;
        }
    }
    ctx->pc = 0x1BB7DCu;
label_1bb7dc:
    // 0x1bb7dc: 0xc06e9b4  jal         func_1BA6D0
    ctx->pc = 0x1BB7DCu;
    SET_GPR_U32(ctx, 31, 0x1BB7E4u);
    ctx->pc = 0x1BB7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB7DCu;
    // 0x1bb7e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA6D0u, 0x1BB7DCu, 0x1BB7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB7E4u;
label_1bb7e4:
    // 0x1bb7e4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1BB7E4u;
    {
        const bool branch_taken_0x1bb7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb7e4) {
            ctx->pc = 0x1BB868u;
            goto label_1bb868;
        }
    }
    ctx->pc = 0x1BB7ECu;
label_1bb7ec:
    // 0x1bb7ec: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x1bb7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1bb7f0: 0x26440064  addiu       $a0, $s2, 0x64
    ctx->pc = 0x1bb7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 100));
    // 0x1bb7f4: 0x401027  not         $v0, $v0
    ctx->pc = 0x1bb7f4u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 2) | GPR_U64(ctx, 0)));
    // 0x1bb7f8: 0xc06ebd8  jal         func_1BAF60
    ctx->pc = 0x1BB7F8u;
    SET_GPR_U32(ctx, 31, 0x1BB800u);
    ctx->pc = 0x1BB7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB7F8u;
    // 0x1bb7fc: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAF60u, 0x1BB7F8u, 0x1BB800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB800u;
label_1bb800:
    // 0x1bb800: 0x92450088  lbu         $a1, 0x88($s2)
    ctx->pc = 0x1bb800u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 136)));
    // 0x1bb804: 0x30020001  andi        $v0, $zero, 0x1
    ctx->pc = 0x1bb804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x1bb808: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1bb808u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1bb80c: 0x2403fff7  addiu       $v1, $zero, -0x9
    ctx->pc = 0x1bb80cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x1bb810: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bb810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb814: 0xa2400080  sb          $zero, 0x80($s2)
    ctx->pc = 0x1bb814u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 128), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bb818: 0xae420024  sw          $v0, 0x24($s2)
    ctx->pc = 0x1bb818u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
    // 0x1bb81c: 0xae40001c  sw          $zero, 0x1C($s2)
    ctx->pc = 0x1bb81cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 0));
    // 0x1bb820: 0xa2400018  sb          $zero, 0x18($s2)
    ctx->pc = 0x1bb820u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 24), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bb824: 0xa31024  and         $v0, $a1, $v1
    ctx->pc = 0x1bb824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1bb828: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x1bb828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x1bb82c: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1BB82Cu;
    {
        const bool branch_taken_0x1bb82c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB82Cu;
        // 0x1bb830: 0xa2420088  sb          $v0, 0x88($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 136), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb82c) {
            ctx->pc = 0x1BB8A4u;
            goto label_1bb8a4;
        }
    }
    ctx->pc = 0x1BB834u;
label_1bb834:
    // 0x1bb834: 0x92440088  lbu         $a0, 0x88($s2)
    ctx->pc = 0x1bb834u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 136)));
label_1bb838:
    // 0x1bb838: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x1bb838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1bb83c: 0x64030004  daddiu      $v1, $zero, 0x4
    ctx->pc = 0x1bb83cu;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
    // 0x1bb840: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1bb840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1bb844: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1bb844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1bb848: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1BB848u;
    {
        const bool branch_taken_0x1bb848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB848u;
        // 0x1bb84c: 0xa2420088  sb          $v0, 0x88($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 136), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb848) {
            ctx->pc = 0x1BB868u;
            goto label_1bb868;
        }
    }
    ctx->pc = 0x1BB850u;
label_1bb850:
    // 0x1bb850: 0x92440088  lbu         $a0, 0x88($s2)
    ctx->pc = 0x1bb850u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 136)));
    // 0x1bb854: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x1bb854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1bb858: 0x64030004  daddiu      $v1, $zero, 0x4
    ctx->pc = 0x1bb858u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
    // 0x1bb85c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1bb85cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1bb860: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1bb860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1bb864: 0xa2420088  sb          $v0, 0x88($s2)
    ctx->pc = 0x1bb864u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 136), (uint8_t)GPR_U32(ctx, 2));
label_1bb868:
    // 0x1bb868: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x1bb868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_1bb86c:
    // 0x1bb86c: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x1bb86cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x1bb870: 0x5462001d  bnel        $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1BB870u;
    {
        const bool branch_taken_0x1bb870 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bb870) {
            ctx->pc = 0x1BB874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BB870u;
            // 0x1bb874: 0xae420020  sw          $v0, 0x20($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BB8E8u;
            goto label_1bb8e8;
        }
    }
    ctx->pc = 0x1BB878u;
label_1bb878:
    // 0x1bb878: 0x92440088  lbu         $a0, 0x88($s2)
    ctx->pc = 0x1bb878u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 136)));
    // 0x1bb87c: 0x4177c  dsll32      $v0, $a0, 29
    ctx->pc = 0x1bb87cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 29));
    // 0x1bb880: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x1bb880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x1bb884: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x1BB884u;
    {
        const bool branch_taken_0x1bb884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bb884) {
            ctx->pc = 0x1BB888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BB884u;
            // 0x1bb888: 0x30020001  andi        $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BB8F0u;
            goto label_1bb8f0;
        }
    }
    ctx->pc = 0x1BB88Cu;
label_1bb88c:
    // 0x1bb88c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1BB88Cu;
    {
        const bool branch_taken_0x1bb88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB88Cu;
        // 0x1bb890: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb88c) {
            ctx->pc = 0x1BB90Cu;
            goto label_1bb90c;
        }
    }
    ctx->pc = 0x1BB894u;
label_1bb894:
    // 0x1bb894: 0xc06ecd4  jal         func_1BB350
    ctx->pc = 0x1BB894u;
    SET_GPR_U32(ctx, 31, 0x1BB89Cu);
    ctx->pc = 0x1BB350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB350u, 0x1BB894u, 0x1BB89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB89Cu;
label_1bb89c:
    // 0x1bb89c: 0x1000ff7b  b           . + 4 + (-0x85 << 2)
    ctx->pc = 0x1BB89Cu;
    {
        const bool branch_taken_0x1bb89c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB89Cu;
        // 0x1bb8a0: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb89c) {
            ctx->pc = 0x1BB68Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb68c;
        }
    }
    ctx->pc = 0x1BB8A4u;
label_1bb8a4:
    // 0x1bb8a4: 0xc0c99ac  jal         func_3266B0
    ctx->pc = 0x1BB8A4u;
    SET_GPR_U32(ctx, 31, 0x1BB8ACu);
    ctx->pc = 0x3266B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3266B0u, 0x1BB8A4u, 0x1BB8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB8ACu;
label_1bb8ac:
    // 0x1bb8ac: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1bb8acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1bb8b0: 0x904215ba  lbu         $v0, 0x15BA($v0)
    ctx->pc = 0x1bb8b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715BAu));
    // 0x1bb8b4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BB8B4u;
    {
        const bool branch_taken_0x1bb8b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb8b4) {
            ctx->pc = 0x1BB8D0u;
            goto label_1bb8d0;
        }
    }
    ctx->pc = 0x1BB8BCu;
    // 0x1bb8bc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1bb8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1bb8c0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1bb8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1bb8c4: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x1bb8c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x1bb8c8: 0x1443ffda  bne         $v0, $v1, . + 4 + (-0x26 << 2)
    ctx->pc = 0x1BB8C8u;
    {
        const bool branch_taken_0x1bb8c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bb8c8) {
            ctx->pc = 0x1BB834u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb834;
        }
    }
    ctx->pc = 0x1BB8D0u;
label_1bb8d0:
    // 0x1bb8d0: 0xc097098  jal         func_25C260
    ctx->pc = 0x1BB8D0u;
    SET_GPR_U32(ctx, 31, 0x1BB8D8u);
    ctx->pc = 0x25C260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C260u, 0x1BB8D0u, 0x1BB8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB8D8u;
label_1bb8d8:
    // 0x1bb8d8: 0xc0c99fc  jal         func_3267F0
    ctx->pc = 0x1BB8D8u;
    SET_GPR_U32(ctx, 31, 0x1BB8E0u);
    ctx->pc = 0x3267F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3267F0u, 0x1BB8D8u, 0x1BB8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB8E0u;
label_1bb8e0:
    // 0x1bb8e0: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x1BB8E0u;
    {
        const bool branch_taken_0x1bb8e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB8E0u;
        // 0x1bb8e4: 0x92440088  lbu         $a0, 0x88($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb8e0) {
            ctx->pc = 0x1BB838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb838;
        }
    }
    ctx->pc = 0x1BB8E8u;
label_1bb8e8:
    // 0x1bb8e8: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x1BB8E8u;
    {
        const bool branch_taken_0x1bb8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB8E8u;
        // 0x1bb8ec: 0xae400028  sw          $zero, 0x28($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb8e8) {
            ctx->pc = 0x1BB878u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb878;
        }
    }
    ctx->pc = 0x1BB8F0u;
label_1bb8f0:
    // 0x1bb8f0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1bb8f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb8f4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1bb8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1bb8f8: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x1bb8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1bb8fc: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1bb8fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1bb900: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1bb900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1bb904: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x1BB904u;
    {
        const bool branch_taken_0x1bb904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB904u;
        // 0x1bb908: 0xa2420088  sb          $v0, 0x88($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 136), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb904) {
            ctx->pc = 0x1BB88Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb88c;
        }
    }
    ctx->pc = 0x1BB90Cu;
label_1bb90c:
    // 0x1bb90c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1bb90cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bb910: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1bb910u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bb914: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1bb914u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bb918: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bb918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb91c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB91Cu;
        // 0x1bb920: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB91Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB924u;
    // 0x1bb924: 0x0  nop
    ctx->pc = 0x1bb924u;
    // NOP
    // 0x1bb928: 0x0  nop
    ctx->pc = 0x1bb928u;
    // NOP
    // 0x1bb92c: 0x0  nop
    ctx->pc = 0x1bb92cu;
    // NOP
    ctx->pc = 0x1bb930u;
}
