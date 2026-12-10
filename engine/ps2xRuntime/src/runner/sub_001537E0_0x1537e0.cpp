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

// Function: sub_001537E0
// Address: 0x1537e0 - 0x153958
void sub_001537E0_0x1537e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001537E0_0x1537e0");
#endif

    switch (ctx->pc) {
        case 0x153804u: goto label_153804;
        case 0x153850u: goto label_153850;
        case 0x153878u: goto label_153878;
        case 0x153880u: goto label_153880;
        case 0x1538a8u: goto label_1538a8;
        case 0x1538b0u: goto label_1538b0;
        case 0x1538d8u: goto label_1538d8;
        case 0x1538e0u: goto label_1538e0;
        case 0x153908u: goto label_153908;
        case 0x153910u: goto label_153910;
        case 0x153938u: goto label_153938;
        default: break;
    }

    ctx->pc = 0x1537e0u;

    // 0x1537e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1537e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1537e4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1537e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1537e8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1537e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1537ec: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1537ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1537f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1537f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1537f4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1537f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1537f8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1537f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1537fc: 0xc054caa  jal         func_1532A8
    ctx->pc = 0x1537FCu;
    SET_GPR_U32(ctx, 31, 0x153804u);
    ctx->pc = 0x153800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1537FCu;
    // 0x153800: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1532A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532A8u, 0x1537FCu, 0x153804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153804u;
label_153804:
    // 0x153804: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x153804u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x153808: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x153808u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x15380c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x15380cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x153810: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x153810u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x153814: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x153814u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x153818: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x153818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15381c: 0x1444000a  bne         $v0, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x15381Cu;
    {
        const bool branch_taken_0x15381c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x153820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15381Cu;
        // 0x153820: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15381c) {
            ctx->pc = 0x153848u;
            goto label_153848;
        }
    }
    ctx->pc = 0x153824u;
    // 0x153824: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x153824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153828: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x153828u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15382c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15382cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153830: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x153830u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153834: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x153834u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x153838: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x153838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15383c: 0x8054d12  j           func_153448
    ctx->pc = 0x15383Cu;
    ctx->pc = 0x153840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15383Cu;
    // 0x153840: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153448u, 0x15383Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x153844u;
    // 0x153844: 0x0  nop
    ctx->pc = 0x153844u;
    // NOP
label_153848:
    // 0x153848: 0xc055250  jal         func_154940
    ctx->pc = 0x153848u;
    SET_GPR_U32(ctx, 31, 0x153850u);
    ctx->pc = 0x15384Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153848u;
    // 0x15384c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x154940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154940u, 0x153848u, 0x153850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153850u;
label_153850:
    // 0x153850: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x153850u;
    {
        const bool branch_taken_0x153850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x153854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153850u;
        // 0x153854: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153850) {
            ctx->pc = 0x153878u;
            goto label_153878;
        }
    }
    ctx->pc = 0x153858u;
    // 0x153858: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x153858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15385c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15385cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x153860: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x153860u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153864: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x153864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153868: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x153868u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15386c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15386cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x153870: 0x80551b4  j           func_1546D0
    ctx->pc = 0x153870u;
    ctx->pc = 0x153874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153870u;
    // 0x153874: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1546D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1546D0u, 0x153870u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x153878u;
label_153878:
    // 0x153878: 0xc055452  jal         func_155148
    ctx->pc = 0x153878u;
    SET_GPR_U32(ctx, 31, 0x153880u);
    ctx->pc = 0x15387Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153878u;
    // 0x15387c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155148u, 0x153878u, 0x153880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153880u;
label_153880:
    // 0x153880: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x153880u;
    {
        const bool branch_taken_0x153880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x153884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153880u;
        // 0x153884: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153880) {
            ctx->pc = 0x1538A8u;
            goto label_1538a8;
        }
    }
    ctx->pc = 0x153888u;
    // 0x153888: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x153888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15388c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15388cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x153890: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x153890u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153894: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x153894u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153898: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x153898u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15389c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15389cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1538a0: 0x80552e6  j           func_154B98
    ctx->pc = 0x1538A0u;
    ctx->pc = 0x1538A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1538A0u;
    // 0x1538a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x154B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154B98u, 0x1538A0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1538A8u;
label_1538a8:
    // 0x1538a8: 0xc0547a4  jal         func_151E90
    ctx->pc = 0x1538A8u;
    SET_GPR_U32(ctx, 31, 0x1538B0u);
    ctx->pc = 0x1538ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1538A8u;
    // 0x1538ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x151E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151E90u, 0x1538A8u, 0x1538B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1538B0u;
label_1538b0:
    // 0x1538b0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1538B0u;
    {
        const bool branch_taken_0x1538b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1538B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1538B0u;
        // 0x1538b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1538b0) {
            ctx->pc = 0x1538D8u;
            goto label_1538d8;
        }
    }
    ctx->pc = 0x1538B8u;
    // 0x1538b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1538b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1538bc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1538bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1538c0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1538c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1538c4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1538c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1538c8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1538c8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1538cc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1538ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1538d0: 0x8054802  j           func_152008
    ctx->pc = 0x1538D0u;
    ctx->pc = 0x1538D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1538D0u;
    // 0x1538d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152008u, 0x1538D0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1538D8u;
label_1538d8:
    // 0x1538d8: 0xc0549de  jal         func_152778
    ctx->pc = 0x1538D8u;
    SET_GPR_U32(ctx, 31, 0x1538E0u);
    ctx->pc = 0x1538DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1538D8u;
    // 0x1538dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152778u, 0x1538D8u, 0x1538E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1538E0u;
label_1538e0:
    // 0x1538e0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1538E0u;
    {
        const bool branch_taken_0x1538e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1538E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1538E0u;
        // 0x1538e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1538e0) {
            ctx->pc = 0x153908u;
            goto label_153908;
        }
    }
    ctx->pc = 0x1538E8u;
    // 0x1538e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1538e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1538ec: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1538ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1538f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1538f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1538f4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1538f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1538f8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1538f8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1538fc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1538fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x153900: 0x8054a38  j           func_1528E0
    ctx->pc = 0x153900u;
    ctx->pc = 0x153904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153900u;
    // 0x153904: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1528E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1528E0u, 0x153900u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x153908u;
label_153908:
    // 0x153908: 0xc054662  jal         func_151988
    ctx->pc = 0x153908u;
    SET_GPR_U32(ctx, 31, 0x153910u);
    ctx->pc = 0x15390Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153908u;
    // 0x15390c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x151988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151988u, 0x153908u, 0x153910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153910u;
label_153910:
    // 0x153910: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x153910u;
    {
        const bool branch_taken_0x153910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x153914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153910u;
        // 0x153914: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153910) {
            ctx->pc = 0x153938u;
            goto label_153938;
        }
    }
    ctx->pc = 0x153918u;
    // 0x153918: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x153918u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15391c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x15391cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153920: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x153920u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153924: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x153924u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153928: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x153928u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15392c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15392cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x153930: 0x8054636  j           func_1518D8
    ctx->pc = 0x153930u;
    ctx->pc = 0x153934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153930u;
    // 0x153934: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1518D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1518D8u, 0x153930u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x153938u;
label_153938:
    // 0x153938: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x153938u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15393c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x15393cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x153940: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x153940u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x153944: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x153944u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x153948: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x153948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15394c: 0x3e00008  jr          $ra
    ctx->pc = 0x15394Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15394Cu;
        // 0x153950: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15394Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153954u;
    // 0x153954: 0x0  nop
    ctx->pc = 0x153954u;
    // NOP
    ctx->pc = 0x153958u;
}
