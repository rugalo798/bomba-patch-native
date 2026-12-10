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

// Function: sub_008CB850
// Address: 0x8cb850 - 0x8cbc00
void sub_008CB850_0x8cb850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CB850_0x8cb850");
#endif

    switch (ctx->pc) {
        case 0x8cb86cu: goto label_8cb86c;
        case 0x8cb874u: goto label_8cb874;
        case 0x8cb87cu: goto label_8cb87c;
        case 0x8cb8acu: goto label_8cb8ac;
        case 0x8cb8b4u: goto label_8cb8b4;
        case 0x8cb8bcu: goto label_8cb8bc;
        case 0x8cb8ecu: goto label_8cb8ec;
        case 0x8cb8fcu: goto label_8cb8fc;
        case 0x8cb910u: goto label_8cb910;
        case 0x8cb918u: goto label_8cb918;
        case 0x8cb928u: goto label_8cb928;
        case 0x8cb93cu: goto label_8cb93c;
        case 0x8cb958u: goto label_8cb958;
        case 0x8cb974u: goto label_8cb974;
        case 0x8cb984u: goto label_8cb984;
        case 0x8cb994u: goto label_8cb994;
        case 0x8cb99cu: goto label_8cb99c;
        case 0x8cb9b8u: goto label_8cb9b8;
        case 0x8cb9c0u: goto label_8cb9c0;
        case 0x8cb9dcu: goto label_8cb9dc;
        case 0x8cb9e4u: goto label_8cb9e4;
        case 0x8cb9ecu: goto label_8cb9ec;
        case 0x8cb9fcu: goto label_8cb9fc;
        case 0x8cba04u: goto label_8cba04;
        case 0x8cba0cu: goto label_8cba0c;
        case 0x8cba14u: goto label_8cba14;
        case 0x8cba1cu: goto label_8cba1c;
        case 0x8cba24u: goto label_8cba24;
        case 0x8cba2cu: goto label_8cba2c;
        case 0x8cba34u: goto label_8cba34;
        case 0x8cba40u: goto label_8cba40;
        case 0x8cba4cu: goto label_8cba4c;
        case 0x8cba58u: goto label_8cba58;
        case 0x8cba64u: goto label_8cba64;
        case 0x8cba6cu: goto label_8cba6c;
        case 0x8cba80u: goto label_8cba80;
        case 0x8cba8cu: goto label_8cba8c;
        case 0x8cba9cu: goto label_8cba9c;
        case 0x8cbab8u: goto label_8cbab8;
        case 0x8cbac8u: goto label_8cbac8;
        case 0x8cbae8u: goto label_8cbae8;
        case 0x8cbaf8u: goto label_8cbaf8;
        case 0x8cbb08u: goto label_8cbb08;
        case 0x8cbb10u: goto label_8cbb10;
        case 0x8cbb20u: goto label_8cbb20;
        case 0x8cbb28u: goto label_8cbb28;
        case 0x8cbb30u: goto label_8cbb30;
        case 0x8cbb38u: goto label_8cbb38;
        case 0x8cbb5cu: goto label_8cbb5c;
        case 0x8cbb70u: goto label_8cbb70;
        case 0x8cbb80u: goto label_8cbb80;
        case 0x8cbb88u: goto label_8cbb88;
        case 0x8cbb90u: goto label_8cbb90;
        case 0x8cbb98u: goto label_8cbb98;
        case 0x8cbbacu: goto label_8cbbac;
        case 0x8cbbb4u: goto label_8cbbb4;
        case 0x8cbbbcu: goto label_8cbbbc;
        case 0x8cbbd0u: goto label_8cbbd0;
        case 0x8cbbe4u: goto label_8cbbe4;
        default: break;
    }

    ctx->pc = 0x8cb850u;

    // 0x8cb850: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x8cb850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x8cb854: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x8cb854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x8cb858: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x8cb858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x8cb85c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x8cb85cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x8cb860: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x8cb860u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb864: 0xc233164  jal         func_8CC590
    ctx->pc = 0x8CB864u;
    SET_GPR_U32(ctx, 31, 0x8CB86Cu);
    ctx->pc = 0x8CB868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB864u;
    // 0x8cb868: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CC590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC590u, 0x8CB864u, 0x8CB86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB86Cu;
label_8cb86c:
    // 0x8cb86c: 0xc233268  jal         func_8CC9A0
    ctx->pc = 0x8CB86Cu;
    SET_GPR_U32(ctx, 31, 0x8CB874u);
    ctx->pc = 0x8CC9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC9A0u, 0x8CB86Cu, 0x8CB874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB874u;
label_8cb874:
    // 0x8cb874: 0xc233158  jal         func_8CC560
    ctx->pc = 0x8CB874u;
    SET_GPR_U32(ctx, 31, 0x8CB87Cu);
    ctx->pc = 0x8CB878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB874u;
    // 0x8cb878: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CC560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC560u, 0x8CB874u, 0x8CB87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB87Cu;
label_8cb87c:
    // 0x8cb87c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb87cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb880: 0x8c42ec00  lw          $v0, -0x1400($v0)
    ctx->pc = 0x8cb880u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8CEC00u));
    // 0x8cb884: 0x2c410010  sltiu       $at, $v0, 0x10
    ctx->pc = 0x8cb884u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x8cb888: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x8CB888u;
    {
        const bool branch_taken_0x8cb888 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cb888) {
            ctx->pc = 0x8CB8ACu;
            goto label_8cb8ac;
        }
    }
    ctx->pc = 0x8CB890u;
    // 0x8cb890: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cb890u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cb894: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x8cb894u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8cb898: 0x2463e9c0  addiu       $v1, $v1, -0x1640
    ctx->pc = 0x8cb898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961600));
    // 0x8cb89c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8cb89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cb8a0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x8cb8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8cb8a4: 0x400008  jr          $v0
    ctx->pc = 0x8CB8A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x8CB8ACu: goto label_8cb8ac;
            case 0x8CB910u: goto label_8cb910;
            case 0x8CB934u: goto label_8cb934;
            case 0x8CB950u: goto label_8cb950;
            case 0x8CB96Cu: goto label_8cb96c;
            case 0x8CB984u: goto label_8cb984;
            case 0x8CB994u: goto label_8cb994;
            case 0x8CB9B8u: goto label_8cb9b8;
            case 0x8CB9DCu: goto label_8cb9dc;
            case 0x8CB9FCu: goto label_8cb9fc;
            case 0x8CBB08u: goto label_8cbb08;
            case 0x8CBB80u: goto label_8cbb80;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CB8A4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x8CB8ACu;
label_8cb8ac:
    // 0x8cb8ac: 0xc0b1e6a  jal         func_2C79A8
    ctx->pc = 0x8CB8ACu;
    SET_GPR_U32(ctx, 31, 0x8CB8B4u);
    ctx->pc = 0x2C79A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C79A8u, 0x8CB8ACu, 0x8CB8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB8B4u;
label_8cb8b4:
    // 0x8cb8b4: 0xc0ae84c  jal         func_2BA130
    ctx->pc = 0x8CB8B4u;
    SET_GPR_U32(ctx, 31, 0x8CB8BCu);
    ctx->pc = 0x2BA130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA130u, 0x8CB8B4u, 0x8CB8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB8BCu;
label_8cb8bc:
    // 0x8cb8bc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8cb8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cb8c0: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CB8C0u;
    {
        const bool branch_taken_0x8cb8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cb8c0) {
            ctx->pc = 0x8CB8C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CB8C0u;
            // 0x8cb8c4: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CB8DCu;
            goto label_8cb8dc;
        }
    }
    ctx->pc = 0x8CB8C8u;
    // 0x8cb8c8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8cb8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cb8cc: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CB8CCu;
    {
        const bool branch_taken_0x8cb8cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cb8cc) {
            ctx->pc = 0x8CB8D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CB8CCu;
            // 0x8cb8d0: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CB8DCu;
            goto label_8cb8dc;
        }
    }
    ctx->pc = 0x8CB8D4u;
    // 0x8cb8d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cb8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb8d8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x8cb8d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8cb8dc:
    // 0x8cb8dc: 0x10102a  slt         $v0, $zero, $s0
    ctx->pc = 0x8cb8dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x8cb8e0: 0x144000b4  bnez        $v0, . + 4 + (0xB4 << 2)
    ctx->pc = 0x8CB8E0u;
    {
        const bool branch_taken_0x8cb8e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CB8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB8E0u;
        // 0x8cb8e4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb8e0) {
            ctx->pc = 0x8CBBB4u;
            goto label_8cbbb4;
        }
    }
    ctx->pc = 0x8CB8E8u;
    // 0x8cb8e8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x8cb8e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8cb8ec:
    // 0x8cb8ec: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb8f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8cb8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb8f4: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x8CB8F4u;
    SET_GPR_U32(ctx, 31, 0x8CB8FCu);
    ctx->pc = 0x8CB8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB8F4u;
    // 0x8cb8f8: 0xac51ec20  sw          $s1, -0x13E0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294962208), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x8CB8F4u, 0x8CB8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB8FCu;
label_8cb8fc:
    // 0x8cb8fc: 0xaf82a678  sw          $v0, -0x5988($gp)
    ctx->pc = 0x8cb8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944376), GPR_U32(ctx, 2));
    // 0x8cb900: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x8cb900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x8cb904: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb908: 0x100000a6  b           . + 4 + (0xA6 << 2)
    ctx->pc = 0x8CB908u;
    {
        const bool branch_taken_0x8cb908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB908u;
        // 0x8cb90c: 0xac43ec00  sw          $v1, -0x1400($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294962176), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb908) {
            ctx->pc = 0x8CBBA4u;
            goto label_8cbba4;
        }
    }
    ctx->pc = 0x8CB910u;
label_8cb910:
    // 0x8cb910: 0xc233784  jal         func_8CDE10
    ctx->pc = 0x8CB910u;
    SET_GPR_U32(ctx, 31, 0x8CB918u);
    ctx->pc = 0x8CDE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDE10u, 0x8CB910u, 0x8CB918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB918u;
label_8cb918:
    // 0x8cb918: 0x104000a2  beqz        $v0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x8CB918u;
    {
        const bool branch_taken_0x8cb918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cb918) {
            ctx->pc = 0x8CBBA4u;
            goto label_8cbba4;
        }
    }
    ctx->pc = 0x8CB920u;
    // 0x8cb920: 0xc23374c  jal         func_8CDD30
    ctx->pc = 0x8CB920u;
    SET_GPR_U32(ctx, 31, 0x8CB928u);
    ctx->pc = 0x8CB924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB920u;
    // 0x8cb924: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CDD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDD30u, 0x8CB920u, 0x8CB928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB928u;
label_8cb928:
    // 0x8cb928: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8cb928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cb92c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb92cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb930: 0xac43ec00  sw          $v1, -0x1400($v0)
    ctx->pc = 0x8cb930u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8CEC00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CEC00u, _value); } while (0);
label_8cb934:
    // 0x8cb934: 0xc232f00  jal         func_8CBC00
    ctx->pc = 0x8CB934u;
    SET_GPR_U32(ctx, 31, 0x8CB93Cu);
    ctx->pc = 0x8CBC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CBC00u, 0x8CB934u, 0x8CB93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB93Cu;
label_8cb93c:
    // 0x8cb93c: 0x10400099  beqz        $v0, . + 4 + (0x99 << 2)
    ctx->pc = 0x8CB93Cu;
    {
        const bool branch_taken_0x8cb93c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cb93c) {
            ctx->pc = 0x8CBBA4u;
            goto label_8cbba4;
        }
    }
    ctx->pc = 0x8CB944u;
    // 0x8cb944: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8cb944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cb948: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb94c: 0xac43ec00  sw          $v1, -0x1400($v0)
    ctx->pc = 0x8cb94cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8CEC00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CEC00u, _value); } while (0);
label_8cb950:
    // 0x8cb950: 0xc233784  jal         func_8CDE10
    ctx->pc = 0x8CB950u;
    SET_GPR_U32(ctx, 31, 0x8CB958u);
    ctx->pc = 0x8CDE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDE10u, 0x8CB950u, 0x8CB958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB958u;
label_8cb958:
    // 0x8cb958: 0x10400092  beqz        $v0, . + 4 + (0x92 << 2)
    ctx->pc = 0x8CB958u;
    {
        const bool branch_taken_0x8cb958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cb958) {
            ctx->pc = 0x8CBBA4u;
            goto label_8cbba4;
        }
    }
    ctx->pc = 0x8CB960u;
    // 0x8cb960: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x8cb960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x8cb964: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb968: 0xac43ec00  sw          $v1, -0x1400($v0)
    ctx->pc = 0x8cb968u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8CEC00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CEC00u, _value); } while (0);
label_8cb96c:
    // 0x8cb96c: 0xc233680  jal         func_8CDA00
    ctx->pc = 0x8CB96Cu;
    SET_GPR_U32(ctx, 31, 0x8CB974u);
    ctx->pc = 0x8CDA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDA00u, 0x8CB96Cu, 0x8CB974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB974u;
label_8cb974:
    // 0x8cb974: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x8cb974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x8cb978: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb97c: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x8CB97Cu;
    {
        const bool branch_taken_0x8cb97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB97Cu;
        // 0x8cb980: 0xac43ec00  sw          $v1, -0x1400($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294962176), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb97c) {
            ctx->pc = 0x8CBBA4u;
            goto label_8cbba4;
        }
    }
    ctx->pc = 0x8CB984u;
label_8cb984:
    // 0x8cb984: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x8cb984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x8cb988: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb98c: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x8CB98Cu;
    {
        const bool branch_taken_0x8cb98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB98Cu;
        // 0x8cb990: 0xac43ec00  sw          $v1, -0x1400($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294962176), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb98c) {
            ctx->pc = 0x8CBBA4u;
            goto label_8cbba4;
        }
    }
    ctx->pc = 0x8CB994u;
label_8cb994:
    // 0x8cb994: 0xc232ff4  jal         func_8CBFD0
    ctx->pc = 0x8CB994u;
    SET_GPR_U32(ctx, 31, 0x8CB99Cu);
    ctx->pc = 0x8CB998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB994u;
    // 0x8cb998: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CBFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CBFD0u, 0x8CB994u, 0x8CB99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB99Cu;
label_8cb99c:
    // 0x8cb99c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cb99cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb9a0: 0x14430080  bne         $v0, $v1, . + 4 + (0x80 << 2)
    ctx->pc = 0x8CB9A0u;
    {
        const bool branch_taken_0x8cb9a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x8cb9a0) {
            ctx->pc = 0x8CBBA4u;
            goto label_8cbba4;
        }
    }
    ctx->pc = 0x8CB9A8u;
    // 0x8cb9a8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x8cb9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x8cb9ac: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb9acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb9b0: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x8CB9B0u;
    {
        const bool branch_taken_0x8cb9b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB9B0u;
        // 0x8cb9b4: 0xac43ec00  sw          $v1, -0x1400($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294962176), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb9b0) {
            ctx->pc = 0x8CBBA4u;
            goto label_8cbba4;
        }
    }
    ctx->pc = 0x8CB9B8u;
label_8cb9b8:
    // 0x8cb9b8: 0xc232ff4  jal         func_8CBFD0
    ctx->pc = 0x8CB9B8u;
    SET_GPR_U32(ctx, 31, 0x8CB9C0u);
    ctx->pc = 0x8CB9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB9B8u;
    // 0x8cb9bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CBFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CBFD0u, 0x8CB9B8u, 0x8CB9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB9C0u;
label_8cb9c0:
    // 0x8cb9c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cb9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb9c4: 0x14430077  bne         $v0, $v1, . + 4 + (0x77 << 2)
    ctx->pc = 0x8CB9C4u;
    {
        const bool branch_taken_0x8cb9c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x8cb9c4) {
            ctx->pc = 0x8CBBA4u;
            goto label_8cbba4;
        }
    }
    ctx->pc = 0x8CB9CCu;
    // 0x8cb9cc: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x8cb9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x8cb9d0: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb9d4: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x8CB9D4u;
    {
        const bool branch_taken_0x8cb9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB9D4u;
        // 0x8cb9d8: 0xac43ec00  sw          $v1, -0x1400($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294962176), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb9d4) {
            ctx->pc = 0x8CBBA4u;
            goto label_8cbba4;
        }
    }
    ctx->pc = 0x8CB9DCu;
label_8cb9dc:
    // 0x8cb9dc: 0xc06be34  jal         func_1AF8D0
    ctx->pc = 0x8CB9DCu;
    SET_GPR_U32(ctx, 31, 0x8CB9E4u);
    ctx->pc = 0x1AF8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF8D0u, 0x8CB9DCu, 0x8CB9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB9E4u;
label_8cb9e4:
    // 0x8cb9e4: 0xc233680  jal         func_8CDA00
    ctx->pc = 0x8CB9E4u;
    SET_GPR_U32(ctx, 31, 0x8CB9ECu);
    ctx->pc = 0x8CDA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDA00u, 0x8CB9E4u, 0x8CB9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB9ECu;
label_8cb9ec:
    // 0x8cb9ec: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x8cb9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x8cb9f0: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb9f4: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x8CB9F4u;
    {
        const bool branch_taken_0x8cb9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB9F4u;
        // 0x8cb9f8: 0xac43ec00  sw          $v1, -0x1400($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294962176), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb9f4) {
            ctx->pc = 0x8CBBA4u;
            goto label_8cbba4;
        }
    }
    ctx->pc = 0x8CB9FCu;
label_8cb9fc:
    // 0x8cb9fc: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x8CB9FCu;
    SET_GPR_U32(ctx, 31, 0x8CBA04u);
    ctx->pc = 0x8CBA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB9FCu;
    // 0x8cba00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x8CB9FCu, 0x8CBA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBA04u;
label_8cba04:
    // 0x8cba04: 0xc0799fc  jal         func_1E67F0
    ctx->pc = 0x8CBA04u;
    SET_GPR_U32(ctx, 31, 0x8CBA0Cu);
    ctx->pc = 0x8CBA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBA04u;
    // 0x8cba08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E67F0u, 0x8CBA04u, 0x8CBA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBA0Cu;
label_8cba0c:
    // 0x8cba0c: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x8CBA0Cu;
    SET_GPR_U32(ctx, 31, 0x8CBA14u);
    ctx->pc = 0x8CBA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBA0Cu;
    // 0x8cba10: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x8CBA0Cu, 0x8CBA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBA14u;
label_8cba14:
    // 0x8cba14: 0xc079a58  jal         func_1E6960
    ctx->pc = 0x8CBA14u;
    SET_GPR_U32(ctx, 31, 0x8CBA1Cu);
    ctx->pc = 0x8CBA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBA14u;
    // 0x8cba18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6960u, 0x8CBA14u, 0x8CBA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBA1Cu;
label_8cba1c:
    // 0x8cba1c: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x8CBA1Cu;
    SET_GPR_U32(ctx, 31, 0x8CBA24u);
    ctx->pc = 0x8CBA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBA1Cu;
    // 0x8cba20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x8CBA1Cu, 0x8CBA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBA24u;
label_8cba24:
    // 0x8cba24: 0xc077588  jal         func_1DD620
    ctx->pc = 0x8CBA24u;
    SET_GPR_U32(ctx, 31, 0x8CBA2Cu);
    ctx->pc = 0x8CBA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBA24u;
    // 0x8cba28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD620u, 0x8CBA24u, 0x8CBA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBA2Cu;
label_8cba2c:
    // 0x8cba2c: 0xc0ae608  jal         func_2B9820
    ctx->pc = 0x8CBA2Cu;
    SET_GPR_U32(ctx, 31, 0x8CBA34u);
    ctx->pc = 0x8CBA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBA2Cu;
    // 0x8cba30: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9820u, 0x8CBA2Cu, 0x8CBA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBA34u;
label_8cba34:
    // 0x8cba34: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cba34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cba38: 0xc233050  jal         func_8CC140
    ctx->pc = 0x8CBA38u;
    SET_GPR_U32(ctx, 31, 0x8CBA40u);
    ctx->pc = 0x8CBA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBA38u;
    // 0x8cba3c: 0x8c44ec20  lw          $a0, -0x13E0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CC140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC140u, 0x8CBA38u, 0x8CBA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBA40u;
label_8cba40:
    // 0x8cba40: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x8cba40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cba44: 0xc070fb4  jal         func_1C3ED0
    ctx->pc = 0x8CBA44u;
    SET_GPR_U32(ctx, 31, 0x8CBA4Cu);
    ctx->pc = 0x8CBA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBA44u;
    // 0x8cba48: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3ED0u, 0x8CBA44u, 0x8CBA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBA4Cu;
label_8cba4c:
    // 0x8cba4c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cba4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cba50: 0xc233050  jal         func_8CC140
    ctx->pc = 0x8CBA50u;
    SET_GPR_U32(ctx, 31, 0x8CBA58u);
    ctx->pc = 0x8CBA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBA50u;
    // 0x8cba54: 0x8c44ec20  lw          $a0, -0x13E0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CC140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC140u, 0x8CBA50u, 0x8CBA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBA58u;
label_8cba58:
    // 0x8cba58: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x8cba58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cba5c: 0xc070fb4  jal         func_1C3ED0
    ctx->pc = 0x8CBA5Cu;
    SET_GPR_U32(ctx, 31, 0x8CBA64u);
    ctx->pc = 0x8CBA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBA5Cu;
    // 0x8cba60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3ED0u, 0x8CBA5Cu, 0x8CBA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBA64u;
label_8cba64:
    // 0x8cba64: 0xc0ae84c  jal         func_2BA130
    ctx->pc = 0x8CBA64u;
    SET_GPR_U32(ctx, 31, 0x8CBA6Cu);
    ctx->pc = 0x2BA130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA130u, 0x8CBA64u, 0x8CBA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBA6Cu;
label_8cba6c:
    // 0x8cba6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cba6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cba70: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x8CBA70u;
    {
        const bool branch_taken_0x8cba70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cba70) {
            ctx->pc = 0x8CBA90u;
            goto label_8cba90;
        }
    }
    ctx->pc = 0x8CBA78u;
    // 0x8cba78: 0xc0863c0  jal         func_218F00
    ctx->pc = 0x8CBA78u;
    SET_GPR_U32(ctx, 31, 0x8CBA80u);
    ctx->pc = 0x218F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F00u, 0x8CBA78u, 0x8CBA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBA80u;
label_8cba80:
    // 0x8cba80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x8cba80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cba84: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x8CBA84u;
    SET_GPR_U32(ctx, 31, 0x8CBA8Cu);
    ctx->pc = 0x8CBA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBA84u;
    // 0x8cba88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x8CBA84u, 0x8CBA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBA8Cu;
label_8cba8c:
    // 0x8cba8c: 0xa2020005  sb          $v0, 0x5($s0)
    ctx->pc = 0x8cba8cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
label_8cba90:
    // 0x8cba90: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cba90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cba94: 0xc23308c  jal         func_8CC230
    ctx->pc = 0x8CBA94u;
    SET_GPR_U32(ctx, 31, 0x8CBA9Cu);
    ctx->pc = 0x8CBA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBA94u;
    // 0x8cba98: 0x8c44ec20  lw          $a0, -0x13E0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CC230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC230u, 0x8CBA94u, 0x8CBA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBA9Cu;
label_8cba9c:
    // 0x8cba9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cba9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cbaa0: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cbaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cbaa4: 0xac43ec10  sw          $v1, -0x13F0($v0)
    ctx->pc = 0x8cbaa4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8CEC10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CEC10u, _value); } while (0);
    // 0x8cbaa8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x8cbaa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cbaac: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cbaacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cbab0: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x8CBAB0u;
    SET_GPR_U32(ctx, 31, 0x8CBAB8u);
    ctx->pc = 0x8CBAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBAB0u;
    // 0x8cbab4: 0xac43ec14  sw          $v1, -0x13EC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294962196), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x8CBAB0u, 0x8CBAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBAB8u;
label_8cbab8:
    // 0x8cbab8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8cbab8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8cbabc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x8cbabcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cbac0: 0xc079ae8  jal         func_1E6BA0
    ctx->pc = 0x8CBAC0u;
    SET_GPR_U32(ctx, 31, 0x8CBAC8u);
    ctx->pc = 0x8CBAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBAC0u;
    // 0x8cbac4: 0x24a5ec10  addiu       $a1, $a1, -0x13F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6BA0u, 0x8CBAC0u, 0x8CBAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBAC8u;
label_8cbac8:
    // 0x8cbac8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cbac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cbacc: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cbaccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cbad0: 0xac43ec10  sw          $v1, -0x13F0($v0)
    ctx->pc = 0x8cbad0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8CEC10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CEC10u, _value); } while (0);
    // 0x8cbad4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x8cbad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cbad8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8cbad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cbadc: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cbadcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cbae0: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x8CBAE0u;
    SET_GPR_U32(ctx, 31, 0x8CBAE8u);
    ctx->pc = 0x8CBAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBAE0u;
    // 0x8cbae4: 0xac43ec14  sw          $v1, -0x13EC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294962196), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x8CBAE0u, 0x8CBAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBAE8u;
label_8cbae8:
    // 0x8cbae8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8cbae8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8cbaec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x8cbaecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cbaf0: 0xc0776e8  jal         func_1DDBA0
    ctx->pc = 0x8CBAF0u;
    SET_GPR_U32(ctx, 31, 0x8CBAF8u);
    ctx->pc = 0x8CBAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBAF0u;
    // 0x8cbaf4: 0x24a5ec10  addiu       $a1, $a1, -0x13F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DDBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDBA0u, 0x8CBAF0u, 0x8CBAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBAF8u;
label_8cbaf8:
    // 0x8cbaf8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x8cbaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x8cbafc: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cbafcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cbb00: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x8CBB00u;
    {
        const bool branch_taken_0x8cbb00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CBB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBB00u;
        // 0x8cbb04: 0xac43ec00  sw          $v1, -0x1400($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294962176), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbb00) {
            ctx->pc = 0x8CBBA4u;
            goto label_8cbba4;
        }
    }
    ctx->pc = 0x8CBB08u;
label_8cbb08:
    // 0x8cbb08: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x8CBB08u;
    SET_GPR_U32(ctx, 31, 0x8CBB10u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x8CBB08u, 0x8CBB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBB10u;
label_8cbb10:
    // 0x8cbb10: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x8CBB10u;
    {
        const bool branch_taken_0x8cbb10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cbb10) {
            ctx->pc = 0x8CBBA4u;
            goto label_8cbba4;
        }
    }
    ctx->pc = 0x8CBB18u;
    // 0x8cbb18: 0xc07a87c  jal         func_1EA1F0
    ctx->pc = 0x8CBB18u;
    SET_GPR_U32(ctx, 31, 0x8CBB20u);
    ctx->pc = 0x8CBB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBB18u;
    // 0x8cbb1c: 0x24044e20  addiu       $a0, $zero, 0x4E20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA1F0u, 0x8CBB18u, 0x8CBB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBB20u;
label_8cbb20:
    // 0x8cbb20: 0xc0b2448  jal         func_2C9120
    ctx->pc = 0x8CBB20u;
    SET_GPR_U32(ctx, 31, 0x8CBB28u);
    ctx->pc = 0x2C9120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9120u, 0x8CBB20u, 0x8CBB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBB28u;
label_8cbb28:
    // 0x8cbb28: 0xc072cd4  jal         func_1CB350
    ctx->pc = 0x8CBB28u;
    SET_GPR_U32(ctx, 31, 0x8CBB30u);
    ctx->pc = 0x1CB350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB350u, 0x8CBB28u, 0x8CBB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBB30u;
label_8cbb30:
    // 0x8cbb30: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x8CBB30u;
    SET_GPR_U32(ctx, 31, 0x8CBB38u);
    ctx->pc = 0x8CBB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBB30u;
    // 0x8cbb34: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x8CBB30u, 0x8CBB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBB38u;
label_8cbb38:
    // 0x8cbb38: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x8cbb38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x8cbb3c: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x8cbb3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x8cbb40: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x8cbb40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x8cbb44: 0x2484ad44  addiu       $a0, $a0, -0x52BC
    ctx->pc = 0x8cbb44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946116));
    // 0x8cbb48: 0x2442ad40  addiu       $v0, $v0, -0x52C0
    ctx->pc = 0x8cbb48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946112));
    // 0x8cbb4c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x8cbb4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x8cbb50: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x8cbb50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cbb54: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x8CBB54u;
    SET_GPR_U32(ctx, 31, 0x8CBB5Cu);
    ctx->pc = 0x8CBB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBB54u;
    // 0x8cbb58: 0x26050044  addiu       $a1, $s0, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x8CBB54u, 0x8CBB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBB5Cu;
label_8cbb5c:
    // 0x8cbb5c: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x8cbb5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x8cbb60: 0x26050164  addiu       $a1, $s0, 0x164
    ctx->pc = 0x8cbb60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 356));
    // 0x8cbb64: 0x2484ad64  addiu       $a0, $a0, -0x529C
    ctx->pc = 0x8cbb64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946148));
    // 0x8cbb68: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x8CBB68u;
    SET_GPR_U32(ctx, 31, 0x8CBB70u);
    ctx->pc = 0x8CBB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBB68u;
    // 0x8cbb6c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x8CBB68u, 0x8CBB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBB70u;
label_8cbb70:
    // 0x8cbb70: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x8cbb70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x8cbb74: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cbb74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cbb78: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x8CBB78u;
    {
        const bool branch_taken_0x8cbb78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CBB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBB78u;
        // 0x8cbb7c: 0xac43ec00  sw          $v1, -0x1400($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294962176), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbb78) {
            ctx->pc = 0x8CBBA4u;
            goto label_8cbba4;
        }
    }
    ctx->pc = 0x8CBB80u;
label_8cbb80:
    // 0x8cbb80: 0xc233680  jal         func_8CDA00
    ctx->pc = 0x8CBB80u;
    SET_GPR_U32(ctx, 31, 0x8CBB88u);
    ctx->pc = 0x8CDA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDA00u, 0x8CBB80u, 0x8CBB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBB88u;
label_8cbb88:
    // 0x8cbb88: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x8CBB88u;
    SET_GPR_U32(ctx, 31, 0x8CBB90u);
    ctx->pc = 0x8CBB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBB88u;
    // 0x8cbb8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x8CBB88u, 0x8CBB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBB90u;
label_8cbb90:
    // 0x8cbb90: 0xc098c30  jal         func_2630C0
    ctx->pc = 0x8CBB90u;
    SET_GPR_U32(ctx, 31, 0x8CBB98u);
    ctx->pc = 0x8CBB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBB90u;
    // 0x8cbb94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2630C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2630C0u, 0x8CBB90u, 0x8CBB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBB98u;
label_8cbb98:
    // 0x8cbb98: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cbb98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cbb9c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x8cbb9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cbba0: 0xac40ec00  sw          $zero, -0x1400($v0)
    ctx->pc = 0x8cbba0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8CEC00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CEC00u, _value); } while (0);
label_8cbba4:
    // 0x8cbba4: 0xc2335b0  jal         func_8CD6C0
    ctx->pc = 0x8CBBA4u;
    SET_GPR_U32(ctx, 31, 0x8CBBACu);
    ctx->pc = 0x8CD6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6C0u, 0x8CBBA4u, 0x8CBBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBBACu;
label_8cbbac:
    // 0x8cbbac: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x8CBBACu;
    {
        const bool branch_taken_0x8cbbac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CBBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBBACu;
        // 0x8cbbb0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbbac) {
            ctx->pc = 0x8CBBE4u;
            goto label_8cbbe4;
        }
    }
    ctx->pc = 0x8CBBB4u;
label_8cbbb4:
    // 0x8cbbb4: 0xc233050  jal         func_8CC140
    ctx->pc = 0x8CBBB4u;
    SET_GPR_U32(ctx, 31, 0x8CBBBCu);
    ctx->pc = 0x8CBBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CBBB4u;
    // 0x8cbbb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CC140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC140u, 0x8CBBB4u, 0x8CBBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CBBBCu;
label_8cbbbc:
    // 0x8cbbbc: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x8cbbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x8cbbc0: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CBBC0u;
    {
        const bool branch_taken_0x8cbbc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x8cbbc0) {
            ctx->pc = 0x8CBBC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CBBC0u;
            // 0x8cbbc4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CBBD0u;
            goto label_8cbbd0;
        }
    }
    ctx->pc = 0x8CBBC8u;
    // 0x8cbbc8: 0x1000ff48  b           . + 4 + (-0xB8 << 2)
    ctx->pc = 0x8CBBC8u;
    {
        const bool branch_taken_0x8cbbc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cbbc8) {
            ctx->pc = 0x8CB8ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cb8ec;
        }
    }
    ctx->pc = 0x8CBBD0u;
label_8cbbd0:
    // 0x8cbbd0: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x8cbbd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x8cbbd4: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x8CBBD4u;
    {
        const bool branch_taken_0x8cbbd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cbbd4) {
            ctx->pc = 0x8CBBB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cbbb4;
        }
    }
    ctx->pc = 0x8CBBDCu;
    // 0x8cbbdc: 0x1000ff43  b           . + 4 + (-0xBD << 2)
    ctx->pc = 0x8CBBDCu;
    {
        const bool branch_taken_0x8cbbdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CBBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBBDCu;
        // 0x8cbbe0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cbbdc) {
            ctx->pc = 0x8CB8ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cb8ec;
        }
    }
    ctx->pc = 0x8CBBE4u;
label_8cbbe4:
    // 0x8cbbe4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x8cbbe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8cbbe8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x8cbbe8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cbbec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x8cbbecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cbbf0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x8cbbf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cbbf4: 0x3e00008  jr          $ra
    ctx->pc = 0x8CBBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CBBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CBBF4u;
        // 0x8cbbf8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CBBF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CBBFCu;
    // 0x8cbbfc: 0x0  nop
    ctx->pc = 0x8cbbfcu;
    // NOP
    ctx->pc = 0x8cbc00u;
}
