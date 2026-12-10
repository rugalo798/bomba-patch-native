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

// Function: sub_001F26A0
// Address: 0x1f26a0 - 0x1f2810
void sub_001F26A0_0x1f26a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F26A0_0x1f26a0");
#endif

    switch (ctx->pc) {
        case 0x1f26b8u: goto label_1f26b8;
        case 0x1f26e4u: goto label_1f26e4;
        case 0x1f26f0u: goto label_1f26f0;
        case 0x1f26f8u: goto label_1f26f8;
        case 0x1f2700u: goto label_1f2700;
        case 0x1f2708u: goto label_1f2708;
        case 0x1f2710u: goto label_1f2710;
        case 0x1f2724u: goto label_1f2724;
        case 0x1f272cu: goto label_1f272c;
        case 0x1f2734u: goto label_1f2734;
        case 0x1f273cu: goto label_1f273c;
        case 0x1f2744u: goto label_1f2744;
        case 0x1f2758u: goto label_1f2758;
        case 0x1f2760u: goto label_1f2760;
        case 0x1f2768u: goto label_1f2768;
        case 0x1f2770u: goto label_1f2770;
        case 0x1f2778u: goto label_1f2778;
        case 0x1f278cu: goto label_1f278c;
        case 0x1f2794u: goto label_1f2794;
        case 0x1f279cu: goto label_1f279c;
        case 0x1f27a4u: goto label_1f27a4;
        case 0x1f27acu: goto label_1f27ac;
        case 0x1f27b4u: goto label_1f27b4;
        case 0x1f27bcu: goto label_1f27bc;
        case 0x1f27d0u: goto label_1f27d0;
        case 0x1f27d8u: goto label_1f27d8;
        case 0x1f27e0u: goto label_1f27e0;
        case 0x1f27e8u: goto label_1f27e8;
        case 0x1f27f0u: goto label_1f27f0;
        default: break;
    }

    ctx->pc = 0x1f26a0u;

    // 0x1f26a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f26a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f26a4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1f26a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f26a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f26a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f26ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f26acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f26b0: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x1F26B0u;
    SET_GPR_U32(ctx, 31, 0x1F26B8u);
    ctx->pc = 0x1F26B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F26B0u;
    // 0x1f26b4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x1F26B0u, 0x1F26B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F26B8u;
label_1f26b8:
    // 0x1f26b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1f26b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f26bc: 0x2c41000b  sltiu       $at, $v0, 0xB
    ctx->pc = 0x1f26bcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x1f26c0: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F26C0u;
    {
        const bool branch_taken_0x1f26c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f26c0) {
            ctx->pc = 0x1F26E4u;
            goto label_1f26e4;
        }
    }
    ctx->pc = 0x1F26C8u;
    // 0x1f26c8: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1f26c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1f26cc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1f26ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1f26d0: 0x24635c00  addiu       $v1, $v1, 0x5C00
    ctx->pc = 0x1f26d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23552));
    // 0x1f26d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f26d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f26d8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1f26d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f26dc: 0x400008  jr          $v0
    ctx->pc = 0x1F26DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1F26F0u: goto label_1f26f0;
            case 0x1F2708u: goto label_1f2708;
            case 0x1F2724u: goto label_1f2724;
            case 0x1F273Cu: goto label_1f273c;
            case 0x1F2758u: goto label_1f2758;
            case 0x1F2770u: goto label_1f2770;
            case 0x1F278Cu: goto label_1f278c;
            case 0x1F279Cu: goto label_1f279c;
            case 0x1F27B4u: goto label_1f27b4;
            case 0x1F27D0u: goto label_1f27d0;
            case 0x1F27F0u: goto label_1f27f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F26DCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1F26E4u;
label_1f26e4:
    // 0x1f26e4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1f26e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f26e8: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x1F26E8u;
    SET_GPR_U32(ctx, 31, 0x1F26F0u);
    ctx->pc = 0x1F26ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F26E8u;
    // 0x1f26ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x1F26E8u, 0x1F26F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F26F0u;
label_1f26f0:
    // 0x1f26f0: 0xc081544  jal         func_205510
    ctx->pc = 0x1F26F0u;
    SET_GPR_U32(ctx, 31, 0x1F26F8u);
    ctx->pc = 0x205510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205510u, 0x1F26F0u, 0x1F26F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F26F8u;
label_1f26f8:
    // 0x1f26f8: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F26F8u;
    SET_GPR_U32(ctx, 31, 0x1F2700u);
    ctx->pc = 0x1F26FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F26F8u;
    // 0x1f26fc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F26F8u, 0x1F2700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2700u;
label_1f2700:
    // 0x1f2700: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x1F2700u;
    {
        const bool branch_taken_0x1f2700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2700u;
        // 0x1f2704: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2700) {
            ctx->pc = 0x1F27F8u;
            goto label_1f27f8;
        }
    }
    ctx->pc = 0x1F2708u;
label_1f2708:
    // 0x1f2708: 0xc081540  jal         func_205500
    ctx->pc = 0x1F2708u;
    SET_GPR_U32(ctx, 31, 0x1F2710u);
    ctx->pc = 0x205500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205500u, 0x1F2708u, 0x1F2710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2710u;
label_1f2710:
    // 0x1f2710: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f2710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2714: 0x14430037  bne         $v0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x1F2714u;
    {
        const bool branch_taken_0x1f2714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f2714) {
            ctx->pc = 0x1F27F4u;
            goto label_1f27f4;
        }
    }
    ctx->pc = 0x1F271Cu;
    // 0x1f271c: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F271Cu;
    SET_GPR_U32(ctx, 31, 0x1F2724u);
    ctx->pc = 0x1F2720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F271Cu;
    // 0x1f2720: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F271Cu, 0x1F2724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2724u;
label_1f2724:
    // 0x1f2724: 0xc08104c  jal         func_204130
    ctx->pc = 0x1F2724u;
    SET_GPR_U32(ctx, 31, 0x1F272Cu);
    ctx->pc = 0x204130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204130u, 0x1F2724u, 0x1F272Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F272Cu;
label_1f272c:
    // 0x1f272c: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F272Cu;
    SET_GPR_U32(ctx, 31, 0x1F2734u);
    ctx->pc = 0x1F2730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F272Cu;
    // 0x1f2730: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F272Cu, 0x1F2734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2734u;
label_1f2734:
    // 0x1f2734: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1F2734u;
    {
        const bool branch_taken_0x1f2734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2734) {
            ctx->pc = 0x1F27F4u;
            goto label_1f27f4;
        }
    }
    ctx->pc = 0x1F273Cu;
label_1f273c:
    // 0x1f273c: 0xc08101c  jal         func_204070
    ctx->pc = 0x1F273Cu;
    SET_GPR_U32(ctx, 31, 0x1F2744u);
    ctx->pc = 0x204070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204070u, 0x1F273Cu, 0x1F2744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2744u;
label_1f2744:
    // 0x1f2744: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f2744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2748: 0x1443002a  bne         $v0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1F2748u;
    {
        const bool branch_taken_0x1f2748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f2748) {
            ctx->pc = 0x1F27F4u;
            goto label_1f27f4;
        }
    }
    ctx->pc = 0x1F2750u;
    // 0x1f2750: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F2750u;
    SET_GPR_U32(ctx, 31, 0x1F2758u);
    ctx->pc = 0x1F2754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2750u;
    // 0x1f2754: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F2750u, 0x1F2758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2758u;
label_1f2758:
    // 0x1f2758: 0xc080e78  jal         func_2039E0
    ctx->pc = 0x1F2758u;
    SET_GPR_U32(ctx, 31, 0x1F2760u);
    ctx->pc = 0x2039E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2039E0u, 0x1F2758u, 0x1F2760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2760u;
label_1f2760:
    // 0x1f2760: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F2760u;
    SET_GPR_U32(ctx, 31, 0x1F2768u);
    ctx->pc = 0x1F2764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2760u;
    // 0x1f2764: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F2760u, 0x1F2768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2768u;
label_1f2768:
    // 0x1f2768: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1F2768u;
    {
        const bool branch_taken_0x1f2768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2768) {
            ctx->pc = 0x1F27F4u;
            goto label_1f27f4;
        }
    }
    ctx->pc = 0x1F2770u;
label_1f2770:
    // 0x1f2770: 0xc080df0  jal         func_2037C0
    ctx->pc = 0x1F2770u;
    SET_GPR_U32(ctx, 31, 0x1F2778u);
    ctx->pc = 0x2037C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2037C0u, 0x1F2770u, 0x1F2778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2778u;
label_1f2778:
    // 0x1f2778: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f2778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f277c: 0x1443001d  bne         $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1F277Cu;
    {
        const bool branch_taken_0x1f277c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f277c) {
            ctx->pc = 0x1F27F4u;
            goto label_1f27f4;
        }
    }
    ctx->pc = 0x1F2784u;
    // 0x1f2784: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F2784u;
    SET_GPR_U32(ctx, 31, 0x1F278Cu);
    ctx->pc = 0x1F2788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2784u;
    // 0x1f2788: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F2784u, 0x1F278Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F278Cu;
label_1f278c:
    // 0x1f278c: 0xc081000  jal         func_204000
    ctx->pc = 0x1F278Cu;
    SET_GPR_U32(ctx, 31, 0x1F2794u);
    ctx->pc = 0x204000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204000u, 0x1F278Cu, 0x1F2794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2794u;
label_1f2794:
    // 0x1f2794: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F2794u;
    SET_GPR_U32(ctx, 31, 0x1F279Cu);
    ctx->pc = 0x1F2798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2794u;
    // 0x1f2798: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F2794u, 0x1F279Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F279Cu;
label_1f279c:
    // 0x1f279c: 0xc09868c  jal         func_261A30
    ctx->pc = 0x1F279Cu;
    SET_GPR_U32(ctx, 31, 0x1F27A4u);
    ctx->pc = 0x261A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261A30u, 0x1F279Cu, 0x1F27A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F27A4u;
label_1f27a4:
    // 0x1f27a4: 0xc312aa8  jal         func_C4AAA0
    ctx->pc = 0x1F27A4u;
    SET_GPR_U32(ctx, 31, 0x1F27ACu);
    ctx->pc = 0xC4AAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC4AAA0u, 0x1F27A4u, 0x1F27ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F27ACu;
label_1f27ac:
    // 0x1f27ac: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F27ACu;
    SET_GPR_U32(ctx, 31, 0x1F27B4u);
    ctx->pc = 0x1F27B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F27ACu;
    // 0x1f27b0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F27ACu, 0x1F27B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F27B4u;
label_1f27b4:
    // 0x1f27b4: 0xc312a70  jal         func_C4A9C0
    ctx->pc = 0x1F27B4u;
    SET_GPR_U32(ctx, 31, 0x1F27BCu);
    ctx->pc = 0xC4A9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC4A9C0u, 0x1F27B4u, 0x1F27BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F27BCu;
label_1f27bc:
    // 0x1f27bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f27bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f27c0: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1F27C0u;
    {
        const bool branch_taken_0x1f27c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f27c0) {
            ctx->pc = 0x1F27F4u;
            goto label_1f27f4;
        }
    }
    ctx->pc = 0x1F27C8u;
    // 0x1f27c8: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F27C8u;
    SET_GPR_U32(ctx, 31, 0x1F27D0u);
    ctx->pc = 0x1F27CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F27C8u;
    // 0x1f27cc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F27C8u, 0x1F27D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F27D0u;
label_1f27d0:
    // 0x1f27d0: 0xc0985a4  jal         func_261690
    ctx->pc = 0x1F27D0u;
    SET_GPR_U32(ctx, 31, 0x1F27D8u);
    ctx->pc = 0x261690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261690u, 0x1F27D0u, 0x1F27D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F27D8u;
label_1f27d8:
    // 0x1f27d8: 0xc0988bc  jal         func_2622F0
    ctx->pc = 0x1F27D8u;
    SET_GPR_U32(ctx, 31, 0x1F27E0u);
    ctx->pc = 0x2622F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2622F0u, 0x1F27D8u, 0x1F27E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F27E0u;
label_1f27e0:
    // 0x1f27e0: 0xc26d074  jal         func_9B41D0
    ctx->pc = 0x1F27E0u;
    SET_GPR_U32(ctx, 31, 0x1F27E8u);
    ctx->pc = 0x1F27E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F27E0u;
    // 0x1f27e4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41D0u, 0x1F27E0u, 0x1F27E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F27E8u;
label_1f27e8:
    // 0x1f27e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F27E8u;
    {
        const bool branch_taken_0x1f27e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f27e8) {
            ctx->pc = 0x1F27F4u;
            goto label_1f27f4;
        }
    }
    ctx->pc = 0x1F27F0u;
label_1f27f0:
    // 0x1f27f0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1f27f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f27f4:
    // 0x1f27f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f27f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f27f8:
    // 0x1f27f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f27f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f27fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f27fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f2800: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F2804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2800u;
        // 0x1f2804: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2808u;
    // 0x1f2808: 0x0  nop
    ctx->pc = 0x1f2808u;
    // NOP
    // 0x1f280c: 0x0  nop
    ctx->pc = 0x1f280cu;
    // NOP
    ctx->pc = 0x1f2810u;
}
