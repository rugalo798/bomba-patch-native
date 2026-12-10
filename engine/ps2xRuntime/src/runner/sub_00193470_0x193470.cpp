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

// Function: sub_00193470
// Address: 0x193470 - 0x193600
void sub_00193470_0x193470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193470_0x193470");
#endif

    switch (ctx->pc) {
        case 0x1934b0u: goto label_1934b0;
        case 0x1934d0u: goto label_1934d0;
        case 0x1934f4u: goto label_1934f4;
        case 0x193504u: goto label_193504;
        case 0x193520u: goto label_193520;
        case 0x193528u: goto label_193528;
        case 0x193530u: goto label_193530;
        case 0x193538u: goto label_193538;
        case 0x193540u: goto label_193540;
        case 0x193548u: goto label_193548;
        case 0x193558u: goto label_193558;
        case 0x193574u: goto label_193574;
        case 0x19358cu: goto label_19358c;
        case 0x193594u: goto label_193594;
        case 0x1935bcu: goto label_1935bc;
        case 0x1935c4u: goto label_1935c4;
        case 0x1935ccu: goto label_1935cc;
        default: break;
    }

    ctx->pc = 0x193470u;

    // 0x193470: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x193470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x193474: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x193474u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x193478: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x193478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x19347c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x19347cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x193480: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x193480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x193484: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x193484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x193488: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x193488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19348c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19348cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x193490: 0x8c63fcb0  lw          $v1, -0x350($v1)
    ctx->pc = 0x193490u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCB0u));
    // 0x193494: 0x10600050  beqz        $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x193494u;
    {
        const bool branch_taken_0x193494 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x193494) {
            ctx->pc = 0x1935D8u;
            goto label_1935d8;
        }
    }
    ctx->pc = 0x19349Cu;
    // 0x19349c: 0x27b20068  addiu       $s2, $sp, 0x68
    ctx->pc = 0x19349cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1934a0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1934a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1934a4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1934a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1934a8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1934a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1934ac: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x1934acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1934b0:
    // 0x1934b0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1934b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1934b4: 0x8c63fcb0  lw          $v1, -0x350($v1)
    ctx->pc = 0x1934b4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCB0u));
    // 0x1934b8: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x1934b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1934bc: 0x8c830698  lw          $v1, 0x698($a0)
    ctx->pc = 0x1934bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1688)));
    // 0x1934c0: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1934C0u;
    {
        const bool branch_taken_0x1934c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1934c0) {
            ctx->pc = 0x1934F4u;
            goto label_1934f4;
        }
    }
    ctx->pc = 0x1934C8u;
    // 0x1934c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1934c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1934cc: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x1934ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_1934d0:
    // 0x1934d0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1934d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1934d4: 0x2e630002  sltiu       $v1, $s3, 0x2
    ctx->pc = 0x1934d4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1934d8: 0x26311194  addiu       $s1, $s1, 0x1194
    ctx->pc = 0x1934d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4500));
    // 0x1934dc: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x1934DCu;
    {
        const bool branch_taken_0x1934dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1934E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1934DCu;
        // 0x1934e0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1934dc) {
            ctx->pc = 0x1934B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1934b0;
        }
    }
    ctx->pc = 0x1934E4u;
    // 0x1934e4: 0x1280000c  beqz        $s4, . + 4 + (0xC << 2)
    ctx->pc = 0x1934E4u;
    {
        const bool branch_taken_0x1934e4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1934e4) {
            ctx->pc = 0x193518u;
            goto label_193518;
        }
    }
    ctx->pc = 0x1934ECu;
    // 0x1934ec: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x1934ECu;
    {
        const bool branch_taken_0x1934ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1934ec) {
            ctx->pc = 0x1935D8u;
            goto label_1935d8;
        }
    }
    ctx->pc = 0x1934F4u;
label_1934f4:
    // 0x1934f4: 0x248517c0  addiu       $a1, $a0, 0x17C0
    ctx->pc = 0x1934f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 6080));
    // 0x1934f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1934f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1934fc: 0xc05fb30  jal         func_17ECC0
    ctx->pc = 0x1934FCu;
    SET_GPR_U32(ctx, 31, 0x193504u);
    ctx->pc = 0x193500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1934FCu;
    // 0x193500: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECC0u, 0x1934FCu, 0x193504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193504u;
label_193504:
    // 0x193504: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x193504u;
    {
        const bool branch_taken_0x193504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x193508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193504u;
        // 0x193508: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193504) {
            ctx->pc = 0x1934D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1934d0;
        }
    }
    ctx->pc = 0x19350Cu;
    // 0x19350c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x19350Cu;
    {
        const bool branch_taken_0x19350c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19350Cu;
        // 0x193510: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19350c) {
            ctx->pc = 0x1934D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1934d0;
        }
    }
    ctx->pc = 0x193514u;
    // 0x193514: 0x0  nop
    ctx->pc = 0x193514u;
    // NOP
label_193518:
    // 0x193518: 0xc071448  jal         func_1C5120
    ctx->pc = 0x193518u;
    SET_GPR_U32(ctx, 31, 0x193520u);
    ctx->pc = 0x19351Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193518u;
    // 0x19351c: 0x24040060  addiu       $a0, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x193518u, 0x193520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193520u;
label_193520:
    // 0x193520: 0xc0713fc  jal         func_1C4FF0
    ctx->pc = 0x193520u;
    SET_GPR_U32(ctx, 31, 0x193528u);
    ctx->pc = 0x1C4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FF0u, 0x193520u, 0x193528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193528u;
label_193528:
    // 0x193528: 0xc07140c  jal         func_1C5030
    ctx->pc = 0x193528u;
    SET_GPR_U32(ctx, 31, 0x193530u);
    ctx->pc = 0x19352Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193528u;
    // 0x19352c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5030u, 0x193528u, 0x193530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193530u;
label_193530:
    // 0x193530: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x193530u;
    SET_GPR_U32(ctx, 31, 0x193538u);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x193530u, 0x193538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193538u;
label_193538:
    // 0x193538: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x193538u;
    SET_GPR_U32(ctx, 31, 0x193540u);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x193538u, 0x193540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193540u;
label_193540:
    // 0x193540: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x193540u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193544: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x193544u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_193548:
    // 0x193548: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x193548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x19354c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19354cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x193550: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x193550u;
    {
        const bool branch_taken_0x193550 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x193550) {
            ctx->pc = 0x193574u;
            goto label_193574;
        }
    }
    ctx->pc = 0x193558u;
label_193558:
    // 0x193558: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x193558u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x19355c: 0x2e030002  sltiu       $v1, $s0, 0x2
    ctx->pc = 0x19355cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x193560: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x193560u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x193564: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x193564u;
    {
        const bool branch_taken_0x193564 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x193568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193564u;
        // 0x193568: 0x26311194  addiu       $s1, $s1, 0x1194 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4500));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193564) {
            ctx->pc = 0x193548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_193548;
        }
    }
    ctx->pc = 0x19356Cu;
    // 0x19356c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x19356Cu;
    {
        const bool branch_taken_0x19356c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19356c) {
            ctx->pc = 0x1935D8u;
            goto label_1935d8;
        }
    }
    ctx->pc = 0x193574u;
label_193574:
    // 0x193574: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x193574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x193578: 0x8c42fcb0  lw          $v0, -0x350($v0)
    ctx->pc = 0x193578u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCB0u));
    // 0x19357c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x19357cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x193580: 0x245317b0  addiu       $s3, $v0, 0x17B0
    ctx->pc = 0x193580u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 6064));
    // 0x193584: 0xc07253c  jal         func_1C94F0
    ctx->pc = 0x193584u;
    SET_GPR_U32(ctx, 31, 0x19358Cu);
    ctx->pc = 0x193588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193584u;
    // 0x193588: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C94F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C94F0u, 0x193584u, 0x19358Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19358Cu;
label_19358c:
    // 0x19358c: 0xc071448  jal         func_1C5120
    ctx->pc = 0x19358Cu;
    SET_GPR_U32(ctx, 31, 0x193594u);
    ctx->pc = 0x193590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19358Cu;
    // 0x193590: 0x24440128  addiu       $a0, $v0, 0x128 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x19358Cu, 0x193594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193594u;
label_193594:
    // 0x193594: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x193594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x193598: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x193598u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x19359c: 0x8c42fcb0  lw          $v0, -0x350($v0)
    ctx->pc = 0x19359cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCB0u));
    // 0x1935a0: 0x24639e90  addiu       $v1, $v1, -0x6170
    ctx->pc = 0x1935a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942352));
    // 0x1935a4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1935a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1935a8: 0x8c42069c  lw          $v0, 0x69C($v0)
    ctx->pc = 0x1935a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1692)));
    // 0x1935ac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1935acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1935b0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1935b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1935b4: 0xc0713b0  jal         func_1C4EC0
    ctx->pc = 0x1935B4u;
    SET_GPR_U32(ctx, 31, 0x1935BCu);
    ctx->pc = 0x1935B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1935B4u;
    // 0x1935b8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4EC0u, 0x1935B4u, 0x1935BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1935BCu;
label_1935bc:
    // 0x1935bc: 0xc0725b0  jal         func_1C96C0
    ctx->pc = 0x1935BCu;
    SET_GPR_U32(ctx, 31, 0x1935C4u);
    ctx->pc = 0x1935C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1935BCu;
    // 0x1935c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96C0u, 0x1935BCu, 0x1935C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1935C4u;
label_1935c4:
    // 0x1935c4: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x1935C4u;
    SET_GPR_U32(ctx, 31, 0x1935CCu);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x1935C4u, 0x1935CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1935CCu;
label_1935cc:
    // 0x1935cc: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x1935CCu;
    {
        const bool branch_taken_0x1935cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1935cc) {
            ctx->pc = 0x193558u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_193558;
        }
    }
    ctx->pc = 0x1935D4u;
    // 0x1935d4: 0x0  nop
    ctx->pc = 0x1935d4u;
    // NOP
label_1935d8:
    // 0x1935d8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1935d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1935dc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1935dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1935e0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1935e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1935e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1935e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1935e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1935e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1935ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1935ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1935f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1935F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1935F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1935F0u;
        // 0x1935f4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1935F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1935F8u;
    // 0x1935f8: 0x0  nop
    ctx->pc = 0x1935f8u;
    // NOP
    // 0x1935fc: 0x0  nop
    ctx->pc = 0x1935fcu;
    // NOP
    ctx->pc = 0x193600u;
}
