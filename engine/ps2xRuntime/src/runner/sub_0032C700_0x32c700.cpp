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

// Function: sub_0032C700
// Address: 0x32c700 - 0x32c820
void sub_0032C700_0x32c700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032C700_0x32c700");
#endif

    switch (ctx->pc) {
        case 0x32c72cu: goto label_32c72c;
        case 0x32c738u: goto label_32c738;
        case 0x32c740u: goto label_32c740;
        case 0x32c748u: goto label_32c748;
        case 0x32c750u: goto label_32c750;
        case 0x32c760u: goto label_32c760;
        case 0x32c770u: goto label_32c770;
        case 0x32c780u: goto label_32c780;
        case 0x32c790u: goto label_32c790;
        case 0x32c7acu: goto label_32c7ac;
        case 0x32c7b8u: goto label_32c7b8;
        case 0x32c7f8u: goto label_32c7f8;
        default: break;
    }

    ctx->pc = 0x32c700u;

    // 0x32c700: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x32c700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x32c704: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x32c704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x32c708: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x32c708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x32c70c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32c70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32c710: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x32c710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x32c714: 0x8c910040  lw          $s1, 0x40($a0)
    ctx->pc = 0x32c714u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x32c718: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x32c718u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x32c71c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32C71Cu;
    {
        const bool branch_taken_0x32c71c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32C720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C71Cu;
        // 0x32c720: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c71c) {
            ctx->pc = 0x32C72Cu;
            goto label_32c72c;
        }
    }
    ctx->pc = 0x32C724u;
    // 0x32c724: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x32C724u;
    {
        const bool branch_taken_0x32c724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C724u;
        // 0x32c728: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c724) {
            ctx->pc = 0x32C7FCu;
            goto label_32c7fc;
        }
    }
    ctx->pc = 0x32C72Cu;
label_32c72c:
    // 0x32c72c: 0x26240074  addiu       $a0, $s1, 0x74
    ctx->pc = 0x32c72cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
    // 0x32c730: 0xc0c92e4  jal         func_324B90
    ctx->pc = 0x32C730u;
    SET_GPR_U32(ctx, 31, 0x32C738u);
    ctx->pc = 0x32C734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C730u;
    // 0x32c734: 0x263200b4  addiu       $s2, $s1, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324B90u, 0x32C730u, 0x32C738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C738u;
label_32c738:
    // 0x32c738: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x32C738u;
    {
        const bool branch_taken_0x32c738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32c738) {
            ctx->pc = 0x32C73Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C738u;
            // 0x32c73c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C748u;
            goto label_32c748;
        }
    }
    ctx->pc = 0x32C740u;
label_32c740:
    // 0x32c740: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x32C740u;
    {
        const bool branch_taken_0x32c740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C740u;
        // 0x32c744: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c740) {
            ctx->pc = 0x32C7FCu;
            goto label_32c7fc;
        }
    }
    ctx->pc = 0x32C748u;
label_32c748:
    // 0x32c748: 0xc0c92cc  jal         func_324B30
    ctx->pc = 0x32C748u;
    SET_GPR_U32(ctx, 31, 0x32C750u);
    ctx->pc = 0x324B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324B30u, 0x32C748u, 0x32C750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C750u;
label_32c750:
    // 0x32c750: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x32C750u;
    {
        const bool branch_taken_0x32c750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32c750) {
            ctx->pc = 0x32C778u;
            goto label_32c778;
        }
    }
    ctx->pc = 0x32C758u;
    // 0x32c758: 0xc0c9210  jal         func_324840
    ctx->pc = 0x32C758u;
    SET_GPR_U32(ctx, 31, 0x32C760u);
    ctx->pc = 0x32C75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C758u;
    // 0x32c75c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324840u, 0x32C758u, 0x32C760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C760u;
label_32c760:
    // 0x32c760: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32C760u;
    {
        const bool branch_taken_0x32c760 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32c760) {
            ctx->pc = 0x32C778u;
            goto label_32c778;
        }
    }
    ctx->pc = 0x32C768u;
    // 0x32c768: 0xc0c9224  jal         func_324890
    ctx->pc = 0x32C768u;
    SET_GPR_U32(ctx, 31, 0x32C770u);
    ctx->pc = 0x32C76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C768u;
    // 0x32c76c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324890u, 0x32C768u, 0x32C770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C770u;
label_32c770:
    // 0x32c770: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x32C770u;
    {
        const bool branch_taken_0x32c770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c770) {
            ctx->pc = 0x32C740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32c740;
        }
    }
    ctx->pc = 0x32C778u;
label_32c778:
    // 0x32c778: 0xc0c92e4  jal         func_324B90
    ctx->pc = 0x32C778u;
    SET_GPR_U32(ctx, 31, 0x32C780u);
    ctx->pc = 0x32C77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C778u;
    // 0x32c77c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324B90u, 0x32C778u, 0x32C780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C780u;
label_32c780:
    // 0x32c780: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x32C780u;
    {
        const bool branch_taken_0x32c780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c780) {
            ctx->pc = 0x32C784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C780u;
            // 0x32c784: 0x8e060008  lw          $a2, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C790u;
            goto label_32c790;
        }
    }
    ctx->pc = 0x32C788u;
    // 0x32c788: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x32C788u;
    {
        const bool branch_taken_0x32c788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C788u;
        // 0x32c78c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c788) {
            ctx->pc = 0x32C7FCu;
            goto label_32c7fc;
        }
    }
    ctx->pc = 0x32C790u;
label_32c790:
    // 0x32c790: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x32c790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x32c794: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x32c794u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x32c798: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x32c798u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x32c79c: 0x24a5c420  addiu       $a1, $a1, -0x3BE0
    ctx->pc = 0x32c79cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951968));
    // 0x32c7a0: 0x34440018  ori         $a0, $v0, 0x18
    ctx->pc = 0x32c7a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x32c7a4: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x32C7A4u;
    SET_GPR_U32(ctx, 31, 0x32C7ACu);
    ctx->pc = 0x32C7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C7A4u;
    // 0x32c7a8: 0x24e76b18  addiu       $a3, $a3, 0x6B18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x32C7A4u, 0x32C7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C7ACu;
label_32c7ac:
    // 0x32c7ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32c7acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c7b0: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x32C7B0u;
    SET_GPR_U32(ctx, 31, 0x32C7B8u);
    ctx->pc = 0x32C7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C7B0u;
    // 0x32c7b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x32C7B0u, 0x32C7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C7B8u;
label_32c7b8:
    // 0x32c7b8: 0x8e230074  lw          $v1, 0x74($s1)
    ctx->pc = 0x32c7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
    // 0x32c7bc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x32c7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x32c7c0: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x32C7C0u;
    {
        const bool branch_taken_0x32c7c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x32c7c0) {
            ctx->pc = 0x32C7C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C7C0u;
            // 0x32c7c4: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C7E0u;
            goto label_32c7e0;
        }
    }
    ctx->pc = 0x32C7C8u;
    // 0x32c7c8: 0x92230095  lbu         $v1, 0x95($s1)
    ctx->pc = 0x32c7c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 149)));
    // 0x32c7cc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x32c7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32c7d0: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32C7D0u;
    {
        const bool branch_taken_0x32c7d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x32c7d0) {
            ctx->pc = 0x32C7D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C7D0u;
            // 0x32c7d4: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C7E0u;
            goto label_32c7e0;
        }
    }
    ctx->pc = 0x32C7D8u;
    // 0x32c7d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32c7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32c7dc: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x32c7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_32c7e0:
    // 0x32c7e0: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x32c7e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x32c7e4: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x32c7e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x32c7e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32c7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c7ec: 0x24a5c630  addiu       $a1, $a1, -0x39D0
    ctx->pc = 0x32c7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952496));
    // 0x32c7f0: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x32C7F0u;
    SET_GPR_U32(ctx, 31, 0x32C7F8u);
    ctx->pc = 0x32C7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C7F0u;
    // 0x32c7f4: 0x24c66b18  addiu       $a2, $a2, 0x6B18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x32C7F0u, 0x32C7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C7F8u;
label_32c7f8:
    // 0x32c7f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32c7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32c7fc:
    // 0x32c7fc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x32c7fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32c800: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32c800u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32c804: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32c804u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32c808: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32c808u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32c80c: 0x3e00008  jr          $ra
    ctx->pc = 0x32C80Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32C810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C80Cu;
        // 0x32c810: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C80Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32C814u;
    // 0x32c814: 0x0  nop
    ctx->pc = 0x32c814u;
    // NOP
    // 0x32c818: 0x0  nop
    ctx->pc = 0x32c818u;
    // NOP
    // 0x32c81c: 0x0  nop
    ctx->pc = 0x32c81cu;
    // NOP
    ctx->pc = 0x32c820u;
}
