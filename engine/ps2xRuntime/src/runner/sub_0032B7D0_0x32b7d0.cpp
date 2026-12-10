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

// Function: sub_0032B7D0
// Address: 0x32b7d0 - 0x32ba30
void sub_0032B7D0_0x32b7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032B7D0_0x32b7d0");
#endif

    switch (ctx->pc) {
        case 0x32b7e4u: goto label_32b7e4;
        case 0x32b7f4u: goto label_32b7f4;
        case 0x32b7fcu: goto label_32b7fc;
        case 0x32b804u: goto label_32b804;
        case 0x32b844u: goto label_32b844;
        case 0x32b88cu: goto label_32b88c;
        case 0x32b894u: goto label_32b894;
        case 0x32b8a8u: goto label_32b8a8;
        case 0x32b8b0u: goto label_32b8b0;
        case 0x32b8b8u: goto label_32b8b8;
        case 0x32b8ccu: goto label_32b8cc;
        case 0x32b8d4u: goto label_32b8d4;
        case 0x32b8ecu: goto label_32b8ec;
        case 0x32b8f4u: goto label_32b8f4;
        case 0x32b908u: goto label_32b908;
        case 0x32b910u: goto label_32b910;
        case 0x32b918u: goto label_32b918;
        case 0x32b92cu: goto label_32b92c;
        case 0x32b934u: goto label_32b934;
        case 0x32b93cu: goto label_32b93c;
        case 0x32b950u: goto label_32b950;
        case 0x32b958u: goto label_32b958;
        case 0x32b974u: goto label_32b974;
        case 0x32b97cu: goto label_32b97c;
        case 0x32b984u: goto label_32b984;
        case 0x32b9c8u: goto label_32b9c8;
        case 0x32b9e4u: goto label_32b9e4;
        case 0x32b9ecu: goto label_32b9ec;
        case 0x32b9f8u: goto label_32b9f8;
        case 0x32ba00u: goto label_32ba00;
        case 0x32ba08u: goto label_32ba08;
        case 0x32ba10u: goto label_32ba10;
        case 0x32ba20u: goto label_32ba20;
        default: break;
    }

    ctx->pc = 0x32b7d0u;

    // 0x32b7d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32b7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x32b7d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x32b7d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x32b7d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x32b7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x32b7dc: 0xc0bc978  jal         func_2F25E0
    ctx->pc = 0x32B7DCu;
    SET_GPR_U32(ctx, 31, 0x32B7E4u);
    ctx->pc = 0x32B7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B7DCu;
    // 0x32b7e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F25E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F25E0u, 0x32B7DCu, 0x32B7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B7E4u;
label_32b7e4:
    // 0x32b7e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32B7E4u;
    {
        const bool branch_taken_0x32b7e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32b7e4) {
            ctx->pc = 0x32B7FCu;
            goto label_32b7fc;
        }
    }
    ctx->pc = 0x32B7ECu;
    // 0x32b7ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32b7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32b7f0: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x32b7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_32b7f4:
    // 0x32b7f4: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x32B7F4u;
    {
        const bool branch_taken_0x32b7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B7F4u;
        // 0x32b7f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b7f4) {
            ctx->pc = 0x32BA20u;
            goto label_32ba20;
        }
    }
    ctx->pc = 0x32B7FCu;
label_32b7fc:
    // 0x32b7fc: 0xc2e9124  jal         func_BA4490
    ctx->pc = 0x32B7FCu;
    SET_GPR_U32(ctx, 31, 0x32B804u);
    ctx->pc = 0xBA4490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4490u, 0x32B7FCu, 0x32B804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B804u;
label_32b804:
    // 0x32b804: 0x1040005d  beqz        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x32B804u;
    {
        const bool branch_taken_0x32b804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32b804) {
            ctx->pc = 0x32B97Cu;
            goto label_32b97c;
        }
    }
    ctx->pc = 0x32B80Cu;
    // 0x32b80c: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x32b80cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x32b810: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x32b810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x32b814: 0x9044f4a6  lbu         $a0, -0xB5A($v0)
    ctx->pc = 0x32b814u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0xC7F4A6u));
    // 0x32b818: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x32b818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x32b81c: 0x2c81000a  sltiu       $at, $a0, 0xA
    ctx->pc = 0x32b81cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x32b820: 0x1020fff4  beqz        $at, . + 4 + (-0xC << 2)
    ctx->pc = 0x32B820u;
    {
        const bool branch_taken_0x32b820 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B820u;
        // 0x32b824: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b820) {
            ctx->pc = 0x32B7F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32b7f4;
        }
    }
    ctx->pc = 0x32B828u;
    // 0x32b828: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x32b828u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x32b82c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x32b82cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x32b830: 0x24636af0  addiu       $v1, $v1, 0x6AF0
    ctx->pc = 0x32b830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27376));
    // 0x32b834: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x32b834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x32b838: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x32b838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x32b83c: 0x400008  jr          $v0
    ctx->pc = 0x32B83Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x32B7F4u: goto label_32b7f4;
            case 0x32B844u: goto label_32b844;
            case 0x32B8ECu: goto label_32b8ec;
            case 0x32B910u: goto label_32b910;
            case 0x32B934u: goto label_32b934;
            case 0x32B958u: goto label_32b958;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32B83Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x32B844u;
label_32b844:
    // 0x32b844: 0x92020013  lbu         $v0, 0x13($s0)
    ctx->pc = 0x32b844u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    // 0x32b848: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x32b848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32b84c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x32b84cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x32b850: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x32b850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x32b854: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x32b854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x32b858: 0x5083001e  beql        $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x32B858u;
    {
        const bool branch_taken_0x32b858 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x32b858) {
            ctx->pc = 0x32B85Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32B858u;
            // 0x32b85c: 0x8e020034  lw          $v0, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32B8D4u;
            goto label_32b8d4;
        }
    }
    ctx->pc = 0x32B860u;
    // 0x32b860: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x32b860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32b864: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x32B864u;
    {
        const bool branch_taken_0x32b864 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x32b864) {
            ctx->pc = 0x32B8B0u;
            goto label_32b8b0;
        }
    }
    ctx->pc = 0x32B86Cu;
    // 0x32b86c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x32b86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32b870: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x32B870u;
    {
        const bool branch_taken_0x32b870 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x32b870) {
            ctx->pc = 0x32B88Cu;
            goto label_32b88c;
        }
    }
    ctx->pc = 0x32B878u;
    // 0x32b878: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x32b878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x32b87c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32B87Cu;
    {
        const bool branch_taken_0x32b87c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x32b87c) {
            ctx->pc = 0x32B88Cu;
            goto label_32b88c;
        }
    }
    ctx->pc = 0x32B884u;
    // 0x32b884: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x32B884u;
    {
        const bool branch_taken_0x32b884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32b884) {
            ctx->pc = 0x32B7F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32b7f4;
        }
    }
    ctx->pc = 0x32B88Cu;
label_32b88c:
    // 0x32b88c: 0xc2e90bc  jal         func_BA42F0
    ctx->pc = 0x32B88Cu;
    SET_GPR_U32(ctx, 31, 0x32B894u);
    ctx->pc = 0xBA42F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA42F0u, 0x32B88Cu, 0x32B894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B894u;
label_32b894:
    // 0x32b894: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x32B894u;
    {
        const bool branch_taken_0x32b894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32b894) {
            ctx->pc = 0x32B898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32B894u;
            // 0x32b898: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32B8A8u;
            goto label_32b8a8;
        }
    }
    ctx->pc = 0x32B89Cu;
    // 0x32b89c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32b89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32b8a0: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x32B8A0u;
    {
        const bool branch_taken_0x32b8a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B8A0u;
        // 0x32b8a4: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b8a0) {
            ctx->pc = 0x32B7F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32b7f4;
        }
    }
    ctx->pc = 0x32B8A8u;
label_32b8a8:
    // 0x32b8a8: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x32B8A8u;
    {
        const bool branch_taken_0x32b8a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B8A8u;
        // 0x32b8ac: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b8a8) {
            ctx->pc = 0x32B7F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32b7f4;
        }
    }
    ctx->pc = 0x32B8B0u;
label_32b8b0:
    // 0x32b8b0: 0xc2e906c  jal         func_BA41B0
    ctx->pc = 0x32B8B0u;
    SET_GPR_U32(ctx, 31, 0x32B8B8u);
    ctx->pc = 0xBA41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA41B0u, 0x32B8B0u, 0x32B8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B8B8u;
label_32b8b8:
    // 0x32b8b8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x32B8B8u;
    {
        const bool branch_taken_0x32b8b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32b8b8) {
            ctx->pc = 0x32B8BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32B8B8u;
            // 0x32b8bc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32B8CCu;
            goto label_32b8cc;
        }
    }
    ctx->pc = 0x32B8C0u;
    // 0x32b8c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32b8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32b8c4: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x32B8C4u;
    {
        const bool branch_taken_0x32b8c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B8C4u;
        // 0x32b8c8: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b8c4) {
            ctx->pc = 0x32B7F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32b7f4;
        }
    }
    ctx->pc = 0x32B8CCu;
label_32b8cc:
    // 0x32b8cc: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x32B8CCu;
    {
        const bool branch_taken_0x32b8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B8CCu;
        // 0x32b8d0: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b8cc) {
            ctx->pc = 0x32B7F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32b7f4;
        }
    }
    ctx->pc = 0x32B8D4u;
label_32b8d4:
    // 0x32b8d4: 0x28410097  slti        $at, $v0, 0x97
    ctx->pc = 0x32b8d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)151) ? 1 : 0);
    // 0x32b8d8: 0x5420ffc6  bnel        $at, $zero, . + 4 + (-0x3A << 2)
    ctx->pc = 0x32B8D8u;
    {
        const bool branch_taken_0x32b8d8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x32b8d8) {
            ctx->pc = 0x32B8DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32B8D8u;
            // 0x32b8dc: 0xae030030  sw          $v1, 0x30($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32B7F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32b7f4;
        }
    }
    ctx->pc = 0x32B8E0u;
    // 0x32b8e0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x32b8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32b8e4: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x32B8E4u;
    {
        const bool branch_taken_0x32b8e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B8E4u;
        // 0x32b8e8: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b8e4) {
            ctx->pc = 0x32B7F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32b7f4;
        }
    }
    ctx->pc = 0x32B8ECu;
label_32b8ec:
    // 0x32b8ec: 0xc2e908c  jal         func_BA4230
    ctx->pc = 0x32B8ECu;
    SET_GPR_U32(ctx, 31, 0x32B8F4u);
    ctx->pc = 0xBA4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4230u, 0x32B8ECu, 0x32B8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B8F4u;
label_32b8f4:
    // 0x32b8f4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x32B8F4u;
    {
        const bool branch_taken_0x32b8f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32b8f4) {
            ctx->pc = 0x32B8F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32B8F4u;
            // 0x32b8f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32B908u;
            goto label_32b908;
        }
    }
    ctx->pc = 0x32B8FCu;
    // 0x32b8fc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x32b8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32b900: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x32B900u;
    {
        const bool branch_taken_0x32b900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B900u;
        // 0x32b904: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b900) {
            ctx->pc = 0x32B7F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32b7f4;
        }
    }
    ctx->pc = 0x32B908u;
label_32b908:
    // 0x32b908: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x32B908u;
    {
        const bool branch_taken_0x32b908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B908u;
        // 0x32b90c: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b908) {
            ctx->pc = 0x32B7F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32b7f4;
        }
    }
    ctx->pc = 0x32B910u;
label_32b910:
    // 0x32b910: 0xc2e906c  jal         func_BA41B0
    ctx->pc = 0x32B910u;
    SET_GPR_U32(ctx, 31, 0x32B918u);
    ctx->pc = 0xBA41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA41B0u, 0x32B910u, 0x32B918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B918u;
label_32b918:
    // 0x32b918: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x32B918u;
    {
        const bool branch_taken_0x32b918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32b918) {
            ctx->pc = 0x32B91Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32B918u;
            // 0x32b91c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32B92Cu;
            goto label_32b92c;
        }
    }
    ctx->pc = 0x32B920u;
    // 0x32b920: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32b920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32b924: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    ctx->pc = 0x32B924u;
    {
        const bool branch_taken_0x32b924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B924u;
        // 0x32b928: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b924) {
            ctx->pc = 0x32B7F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32b7f4;
        }
    }
    ctx->pc = 0x32B92Cu;
label_32b92c:
    // 0x32b92c: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x32B92Cu;
    {
        const bool branch_taken_0x32b92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B92Cu;
        // 0x32b930: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b92c) {
            ctx->pc = 0x32B7F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32b7f4;
        }
    }
    ctx->pc = 0x32B934u;
label_32b934:
    // 0x32b934: 0xc2e90a4  jal         func_BA4290
    ctx->pc = 0x32B934u;
    SET_GPR_U32(ctx, 31, 0x32B93Cu);
    ctx->pc = 0xBA4290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4290u, 0x32B934u, 0x32B93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B93Cu;
label_32b93c:
    // 0x32b93c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x32B93Cu;
    {
        const bool branch_taken_0x32b93c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32b93c) {
            ctx->pc = 0x32B940u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32B93Cu;
            // 0x32b940: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32B950u;
            goto label_32b950;
        }
    }
    ctx->pc = 0x32B944u;
    // 0x32b944: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x32b944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32b948: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x32B948u;
    {
        const bool branch_taken_0x32b948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B948u;
        // 0x32b94c: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b948) {
            ctx->pc = 0x32B7F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32b7f4;
        }
    }
    ctx->pc = 0x32B950u;
label_32b950:
    // 0x32b950: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x32B950u;
    {
        const bool branch_taken_0x32b950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B950u;
        // 0x32b954: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b950) {
            ctx->pc = 0x32B7F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32b7f4;
        }
    }
    ctx->pc = 0x32B958u;
label_32b958:
    // 0x32b958: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x32b958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x32b95c: 0x28410097  slti        $at, $v0, 0x97
    ctx->pc = 0x32b95cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)151) ? 1 : 0);
    // 0x32b960: 0x54200004  bnel        $at, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x32B960u;
    {
        const bool branch_taken_0x32b960 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x32b960) {
            ctx->pc = 0x32B964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32B960u;
            // 0x32b964: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32B974u;
            goto label_32b974;
        }
    }
    ctx->pc = 0x32B968u;
    // 0x32b968: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x32b968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32b96c: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
    ctx->pc = 0x32B96Cu;
    {
        const bool branch_taken_0x32b96c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B96Cu;
        // 0x32b970: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b96c) {
            ctx->pc = 0x32B7F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32b7f4;
        }
    }
    ctx->pc = 0x32B974u;
label_32b974:
    // 0x32b974: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x32B974u;
    {
        const bool branch_taken_0x32b974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B974u;
        // 0x32b978: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b974) {
            ctx->pc = 0x32B7F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32b7f4;
        }
    }
    ctx->pc = 0x32B97Cu;
label_32b97c:
    // 0x32b97c: 0xc2e9034  jal         func_BA40D0
    ctx->pc = 0x32B97Cu;
    SET_GPR_U32(ctx, 31, 0x32B984u);
    ctx->pc = 0xBA40D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA40D0u, 0x32B97Cu, 0x32B984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B984u;
label_32b984:
    // 0x32b984: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x32B984u;
    {
        const bool branch_taken_0x32b984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32b984) {
            ctx->pc = 0x32B988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32B984u;
            // 0x32b988: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32BA00u;
            goto label_32ba00;
        }
    }
    ctx->pc = 0x32B98Cu;
    // 0x32b98c: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x32b98cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x32b990: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x32b990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32b994: 0x10a40013  beq         $a1, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x32B994u;
    {
        const bool branch_taken_0x32b994 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x32b994) {
            ctx->pc = 0x32B9E4u;
            goto label_32b9e4;
        }
    }
    ctx->pc = 0x32B99Cu;
    // 0x32b99c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x32b99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x32b9a0: 0x10a20010  beq         $a1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x32B9A0u;
    {
        const bool branch_taken_0x32b9a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x32b9a0) {
            ctx->pc = 0x32B9E4u;
            goto label_32b9e4;
        }
    }
    ctx->pc = 0x32B9A8u;
    // 0x32b9a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x32b9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32b9ac: 0x50a30006  beql        $a1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x32B9ACu;
    {
        const bool branch_taken_0x32b9ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x32b9ac) {
            ctx->pc = 0x32B9B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32B9ACu;
            // 0x32b9b0: 0x92020013  lbu         $v0, 0x13($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32B9C8u;
            goto label_32b9c8;
        }
    }
    ctx->pc = 0x32B9B4u;
    // 0x32b9b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x32b9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32b9b8: 0x50a2ff8e  beql        $a1, $v0, . + 4 + (-0x72 << 2)
    ctx->pc = 0x32B9B8u;
    {
        const bool branch_taken_0x32b9b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x32b9b8) {
            ctx->pc = 0x32B9BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32B9B8u;
            // 0x32b9bc: 0xae040030  sw          $a0, 0x30($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32B7F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32b7f4;
        }
    }
    ctx->pc = 0x32B9C0u;
    // 0x32b9c0: 0x1000ff8c  b           . + 4 + (-0x74 << 2)
    ctx->pc = 0x32B9C0u;
    {
        const bool branch_taken_0x32b9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32b9c0) {
            ctx->pc = 0x32B7F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32b7f4;
        }
    }
    ctx->pc = 0x32B9C8u;
label_32b9c8:
    // 0x32b9c8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x32b9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x32b9cc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x32b9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x32b9d0: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x32b9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x32b9d4: 0x5443ff87  bnel        $v0, $v1, . + 4 + (-0x79 << 2)
    ctx->pc = 0x32B9D4u;
    {
        const bool branch_taken_0x32b9d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x32b9d4) {
            ctx->pc = 0x32B9D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32B9D4u;
            // 0x32b9d8: 0xae030030  sw          $v1, 0x30($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32B7F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32b7f4;
        }
    }
    ctx->pc = 0x32B9DCu;
    // 0x32b9dc: 0x1000ff85  b           . + 4 + (-0x7B << 2)
    ctx->pc = 0x32B9DCu;
    {
        const bool branch_taken_0x32b9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B9DCu;
        // 0x32b9e0: 0xae040030  sw          $a0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b9dc) {
            ctx->pc = 0x32B7F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32b7f4;
        }
    }
    ctx->pc = 0x32B9E4u;
label_32b9e4:
    // 0x32b9e4: 0xc2e92bc  jal         func_BA4AF0
    ctx->pc = 0x32B9E4u;
    SET_GPR_U32(ctx, 31, 0x32B9ECu);
    ctx->pc = 0xBA4AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4AF0u, 0x32B9E4u, 0x32B9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B9ECu;
label_32b9ec:
    // 0x32b9ec: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x32B9ECu;
    {
        const bool branch_taken_0x32b9ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32b9ec) {
            ctx->pc = 0x32BA08u;
            goto label_32ba08;
        }
    }
    ctx->pc = 0x32B9F4u;
    // 0x32b9f4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x32b9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_32b9f8:
    // 0x32b9f8: 0x1000ff7e  b           . + 4 + (-0x82 << 2)
    ctx->pc = 0x32B9F8u;
    {
        const bool branch_taken_0x32b9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B9F8u;
        // 0x32b9fc: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b9f8) {
            ctx->pc = 0x32B7F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32b7f4;
        }
    }
    ctx->pc = 0x32BA00u;
label_32ba00:
    // 0x32ba00: 0x1000ff7c  b           . + 4 + (-0x84 << 2)
    ctx->pc = 0x32BA00u;
    {
        const bool branch_taken_0x32ba00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BA00u;
        // 0x32ba04: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ba00) {
            ctx->pc = 0x32B7F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32b7f4;
        }
    }
    ctx->pc = 0x32BA08u;
label_32ba08:
    // 0x32ba08: 0xc2e9348  jal         func_BA4D20
    ctx->pc = 0x32BA08u;
    SET_GPR_U32(ctx, 31, 0x32BA10u);
    ctx->pc = 0xBA4D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4D20u, 0x32BA08u, 0x32BA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BA10u;
label_32ba10:
    // 0x32ba10: 0x1040ff78  beqz        $v0, . + 4 + (-0x88 << 2)
    ctx->pc = 0x32BA10u;
    {
        const bool branch_taken_0x32ba10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32ba10) {
            ctx->pc = 0x32B7F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32b7f4;
        }
    }
    ctx->pc = 0x32BA18u;
    // 0x32ba18: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x32BA18u;
    {
        const bool branch_taken_0x32ba18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BA18u;
        // 0x32ba1c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ba18) {
            ctx->pc = 0x32B9F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32b9f8;
        }
    }
    ctx->pc = 0x32BA20u;
label_32ba20:
    // 0x32ba20: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x32ba20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32ba24: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32ba24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32ba28: 0x3e00008  jr          $ra
    ctx->pc = 0x32BA28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32BA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BA28u;
        // 0x32ba2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32BA28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32BA30u;
}
