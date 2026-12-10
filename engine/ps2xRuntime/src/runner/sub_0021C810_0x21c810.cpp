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

// Function: sub_0021C810
// Address: 0x21c810 - 0x21c940
void sub_0021C810_0x21c810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021C810_0x21c810");
#endif

    switch (ctx->pc) {
        case 0x21c838u: goto label_21c838;
        case 0x21c84cu: goto label_21c84c;
        case 0x21c850u: goto label_21c850;
        case 0x21c858u: goto label_21c858;
        case 0x21c86cu: goto label_21c86c;
        case 0x21c898u: goto label_21c898;
        case 0x21c8a0u: goto label_21c8a0;
        case 0x21c8b4u: goto label_21c8b4;
        case 0x21c8bcu: goto label_21c8bc;
        case 0x21c900u: goto label_21c900;
        default: break;
    }

    ctx->pc = 0x21c810u;

    // 0x21c810: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x21c810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x21c814: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x21c814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x21c818: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x21c818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21c81c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21c81cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21c820: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21c820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21c824: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x21c824u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c828: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21c828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21c82c: 0x641100ff  daddiu      $s1, $zero, 0xFF
    ctx->pc = 0x21c82cu;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
    // 0x21c830: 0xc08a010  jal         func_228040
    ctx->pc = 0x21C830u;
    SET_GPR_U32(ctx, 31, 0x21C838u);
    ctx->pc = 0x21C834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C830u;
    // 0x21c834: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21C830u, 0x21C838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C838u;
label_21c838:
    // 0x21c838: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c83c: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C83Cu;
    {
        const bool branch_taken_0x21c83c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21c83c) {
            ctx->pc = 0x21C840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C83Cu;
            // 0x21c840: 0x3210ffff  andi        $s0, $s0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C84Cu;
            goto label_21c84c;
        }
    }
    ctx->pc = 0x21C844u;
    // 0x21c844: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x21C844u;
    {
        const bool branch_taken_0x21c844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C844u;
        // 0x21c848: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c844) {
            ctx->pc = 0x21C918u;
            goto label_21c918;
        }
    }
    ctx->pc = 0x21C84Cu;
label_21c84c:
    // 0x21c84c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x21c84cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21c850:
    // 0x21c850: 0xc087500  jal         func_21D400
    ctx->pc = 0x21C850u;
    SET_GPR_U32(ctx, 31, 0x21C858u);
    ctx->pc = 0x21C854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C850u;
    // 0x21c854: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D400u, 0x21C850u, 0x21C858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C858u;
label_21c858:
    // 0x21c858: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21c858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21c85c: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C85Cu;
    {
        const bool branch_taken_0x21c85c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x21c85c) {
            ctx->pc = 0x21C860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C85Cu;
            // 0x21c860: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C86Cu;
            goto label_21c86c;
        }
    }
    ctx->pc = 0x21C864u;
    // 0x21c864: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x21C864u;
    {
        const bool branch_taken_0x21c864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C864u;
        // 0x21c868: 0x327100ff  andi        $s1, $s3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c864) {
            ctx->pc = 0x21C880u;
            goto label_21c880;
        }
    }
    ctx->pc = 0x21C86Cu;
label_21c86c:
    // 0x21c86c: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x21c86cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21c870: 0x2a620048  slti        $v0, $s3, 0x48
    ctx->pc = 0x21c870u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)72) ? 1 : 0);
    // 0x21c874: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x21C874u;
    {
        const bool branch_taken_0x21c874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c874) {
            ctx->pc = 0x21C850u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21c850;
        }
    }
    ctx->pc = 0x21C87Cu;
    // 0x21c87c: 0x0  nop
    ctx->pc = 0x21c87cu;
    // NOP
label_21c880:
    // 0x21c880: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x21c880u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x21c884: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x21c884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x21c888: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C888u;
    {
        const bool branch_taken_0x21c888 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21c888) {
            ctx->pc = 0x21C88Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C888u;
            // 0x21c88c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C898u;
            goto label_21c898;
        }
    }
    ctx->pc = 0x21C890u;
    // 0x21c890: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x21C890u;
    {
        const bool branch_taken_0x21c890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C890u;
        // 0x21c894: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c890) {
            ctx->pc = 0x21C918u;
            goto label_21c918;
        }
    }
    ctx->pc = 0x21C898u;
label_21c898:
    // 0x21c898: 0xc08779c  jal         func_21DE70
    ctx->pc = 0x21C898u;
    SET_GPR_U32(ctx, 31, 0x21C8A0u);
    ctx->pc = 0x21DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DE70u, 0x21C898u, 0x21C8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C8A0u;
label_21c8a0:
    // 0x21c8a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21c8a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c8a4: 0x5200001c  beql        $s0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x21C8A4u;
    {
        const bool branch_taken_0x21c8a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c8a4) {
            ctx->pc = 0x21C8A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C8A4u;
            // 0x21c8a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C918u;
            goto label_21c918;
        }
    }
    ctx->pc = 0x21C8ACu;
    // 0x21c8ac: 0xc08779c  jal         func_21DE70
    ctx->pc = 0x21C8ACu;
    SET_GPR_U32(ctx, 31, 0x21C8B4u);
    ctx->pc = 0x21C8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C8ACu;
    // 0x21c8b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DE70u, 0x21C8ACu, 0x21C8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C8B4u;
label_21c8b4:
    // 0x21c8b4: 0xc08a010  jal         func_228040
    ctx->pc = 0x21C8B4u;
    SET_GPR_U32(ctx, 31, 0x21C8BCu);
    ctx->pc = 0x21C8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C8B4u;
    // 0x21c8b8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21C8B4u, 0x21C8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C8BCu;
label_21c8bc:
    // 0x21c8bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c8c0: 0x50430009  beql        $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x21C8C0u;
    {
        const bool branch_taken_0x21c8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21c8c0) {
            ctx->pc = 0x21C8C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C8C0u;
            // 0x21c8c4: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C8E8u;
            goto label_21c8e8;
        }
    }
    ctx->pc = 0x21C8C8u;
    // 0x21c8c8: 0x52200007  beql        $s1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x21C8C8u;
    {
        const bool branch_taken_0x21c8c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c8c8) {
            ctx->pc = 0x21C8CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C8C8u;
            // 0x21c8cc: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C8E8u;
            goto label_21c8e8;
        }
    }
    ctx->pc = 0x21C8D0u;
    // 0x21c8d0: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x21c8d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x21c8d4: 0x28410020  slti        $at, $v0, 0x20
    ctx->pc = 0x21c8d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21c8d8: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C8D8u;
    {
        const bool branch_taken_0x21c8d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c8d8) {
            ctx->pc = 0x21C8DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C8D8u;
            // 0x21c8dc: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C8E8u;
            goto label_21c8e8;
        }
    }
    ctx->pc = 0x21C8E0u;
    // 0x21c8e0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x21c8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x21c8e4: 0x904204b1  lbu         $v0, 0x4B1($v0)
    ctx->pc = 0x21c8e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1201)));
label_21c8e8:
    // 0x21c8e8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21c8e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21c8ec: 0x28620020  slti        $v0, $v1, 0x20
    ctx->pc = 0x21c8ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21c8f0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C8F0u;
    {
        const bool branch_taken_0x21c8f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c8f0) {
            ctx->pc = 0x21C8F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C8F0u;
            // 0x21c8f4: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C900u;
            goto label_21c900;
        }
    }
    ctx->pc = 0x21C8F8u;
    // 0x21c8f8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21C8F8u;
    {
        const bool branch_taken_0x21c8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C8F8u;
        // 0x21c8fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c8f8) {
            ctx->pc = 0x21C918u;
            goto label_21c918;
        }
    }
    ctx->pc = 0x21C900u;
label_21c900:
    // 0x21c900: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21c900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21c904: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21c904u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21c908: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21c908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21c90c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21c90cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21c910: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x21c910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x21c914: 0x944201e4  lhu         $v0, 0x1E4($v0)
    ctx->pc = 0x21c914u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 484)));
label_21c918:
    // 0x21c918: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x21c918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21c91c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x21c91cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21c920: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21c920u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21c924: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21c924u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c928: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21c928u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c92c: 0x3e00008  jr          $ra
    ctx->pc = 0x21C92Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21C930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C92Cu;
        // 0x21c930: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C92Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C934u;
    // 0x21c934: 0x0  nop
    ctx->pc = 0x21c934u;
    // NOP
    // 0x21c938: 0x0  nop
    ctx->pc = 0x21c938u;
    // NOP
    // 0x21c93c: 0x0  nop
    ctx->pc = 0x21c93cu;
    // NOP
    ctx->pc = 0x21c940u;
}
