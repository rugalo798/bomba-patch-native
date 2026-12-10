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

// Function: sub_0027C4B0
// Address: 0x27c4b0 - 0x27c6a0
void sub_0027C4B0_0x27c4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027C4B0_0x27c4b0");
#endif

    switch (ctx->pc) {
        case 0x27c530u: goto label_27c530;
        case 0x27c58cu: goto label_27c58c;
        case 0x27c594u: goto label_27c594;
        case 0x27c5a0u: goto label_27c5a0;
        case 0x27c5a8u: goto label_27c5a8;
        case 0x27c5b0u: goto label_27c5b0;
        case 0x27c5ccu: goto label_27c5cc;
        case 0x27c5d8u: goto label_27c5d8;
        case 0x27c5e0u: goto label_27c5e0;
        case 0x27c5fcu: goto label_27c5fc;
        case 0x27c604u: goto label_27c604;
        case 0x27c618u: goto label_27c618;
        case 0x27c67cu: goto label_27c67c;
        default: break;
    }

    ctx->pc = 0x27c4b0u;

    // 0x27c4b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x27c4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x27c4b4: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x27c4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x27c4b8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x27c4b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x27c4bc: 0x653023  subu        $a2, $v1, $a1
    ctx->pc = 0x27c4bcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x27c4c0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x27c4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x27c4c4: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x27c4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x27c4c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x27c4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x27c4cc: 0x441823  subu        $v1, $v0, $a0
    ctx->pc = 0x27c4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x27c4d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x27c4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x27c4d4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x27c4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x27c4d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x27c4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x27c4dc: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x27c4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27c4e0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x27c4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27c4e4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x27c4e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x27c4e8: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x27c4e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x27c4ec: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27c4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27c4f0: 0x28200  sll         $s0, $v0, 8
    ctx->pc = 0x27c4f0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x27c4f4: 0x588c0  sll         $s1, $a1, 3
    ctx->pc = 0x27c4f4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x27c4f8: 0x24632395  addiu       $v1, $v1, 0x2395
    ctx->pc = 0x27c4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9109));
    // 0x27c4fc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27c4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27c500: 0x702821  addu        $a1, $v1, $s0
    ctx->pc = 0x27c500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x27c504: 0x904315bc  lbu         $v1, 0x15BC($v0)
    ctx->pc = 0x27c504u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715BCu));
    // 0x27c508: 0x2251021  addu        $v0, $s1, $a1
    ctx->pc = 0x27c508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x27c50c: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x27c50cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x27c510: 0x90520000  lbu         $s2, 0x0($v0)
    ctx->pc = 0x27c510u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x27c514: 0x1020003b  beqz        $at, . + 4 + (0x3B << 2)
    ctx->pc = 0x27C514u;
    {
        const bool branch_taken_0x27c514 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C514u;
        // 0x27c518: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c514) {
            ctx->pc = 0x27C604u;
            goto label_27c604;
        }
    }
    ctx->pc = 0x27C51Cu;
    // 0x27c51c: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x27c51cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x27c520: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x27c520u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c524: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x27c524u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c528: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x27c528u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c52c: 0x24a52200  addiu       $a1, $a1, 0x2200
    ctx->pc = 0x27c52cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8704));
label_27c530:
    // 0x27c530: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x27c530u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x27c534: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x27c534u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x27c538: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x27C538u;
    {
        const bool branch_taken_0x27c538 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x27c538) {
            ctx->pc = 0x27C550u;
            goto label_27c550;
        }
    }
    ctx->pc = 0x27C540u;
    // 0x27c540: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x27c540u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x27c544: 0x14820002  bne         $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x27C544u;
    {
        const bool branch_taken_0x27c544 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x27C548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C544u;
        // 0x27c548: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c544) {
            ctx->pc = 0x27C550u;
            goto label_27c550;
        }
    }
    ctx->pc = 0x27C54Cu;
    // 0x27c54c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x27c54cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_27c550:
    // 0x27c550: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x27c550u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x27c554: 0x29020008  slti        $v0, $t0, 0x8
    ctx->pc = 0x27c554u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x27c558: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x27C558u;
    {
        const bool branch_taken_0x27c558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27C55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C558u;
        // 0x27c55c: 0x24a50028  addiu       $a1, $a1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c558) {
            ctx->pc = 0x27C530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27c530;
        }
    }
    ctx->pc = 0x27C560u;
    // 0x27c560: 0x10e00028  beqz        $a3, . + 4 + (0x28 << 2)
    ctx->pc = 0x27C560u;
    {
        const bool branch_taken_0x27c560 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x27c560) {
            ctx->pc = 0x27C604u;
            goto label_27c604;
        }
    }
    ctx->pc = 0x27C568u;
    // 0x27c568: 0x14c00026  bnez        $a2, . + 4 + (0x26 << 2)
    ctx->pc = 0x27C568u;
    {
        const bool branch_taken_0x27c568 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x27c568) {
            ctx->pc = 0x27C604u;
            goto label_27c604;
        }
    }
    ctx->pc = 0x27C570u;
    // 0x27c570: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x27C570u;
    {
        const bool branch_taken_0x27c570 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x27c570) {
            ctx->pc = 0x27C584u;
            goto label_27c584;
        }
    }
    ctx->pc = 0x27C578u;
    // 0x27c578: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27c578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27c57c: 0x50620021  beql        $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x27C57Cu;
    {
        const bool branch_taken_0x27c57c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x27c57c) {
            ctx->pc = 0x27C580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27C57Cu;
            // 0x27c580: 0x64120003  daddiu      $s2, $zero, 0x3 (Delay Slot)
            SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)3);
            ctx->in_delay_slot = false;
            ctx->pc = 0x27C604u;
            goto label_27c604;
        }
    }
    ctx->pc = 0x27C584u;
label_27c584:
    // 0x27c584: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x27C584u;
    {
        const bool branch_taken_0x27c584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C584u;
        // 0x27c588: 0x64120004  daddiu      $s2, $zero, 0x4 (Delay Slot)
        SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c584) {
            ctx->pc = 0x27C604u;
            goto label_27c604;
        }
    }
    ctx->pc = 0x27C58Cu;
label_27c58c:
    // 0x27c58c: 0xc0a1d98  jal         func_287660
    ctx->pc = 0x27C58Cu;
    SET_GPR_U32(ctx, 31, 0x27C594u);
    ctx->pc = 0x287660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287660u, 0x27C58Cu, 0x27C594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C594u;
label_27c594:
    // 0x27c594: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x27C594u;
    {
        const bool branch_taken_0x27c594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x27c594) {
            ctx->pc = 0x27C5A0u;
            goto label_27c5a0;
        }
    }
    ctx->pc = 0x27C59Cu;
    // 0x27c59c: 0x64130001  daddiu      $s3, $zero, 0x1
    ctx->pc = 0x27c59cu;
    SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_27c5a0:
    // 0x27c5a0: 0xc09f408  jal         func_27D020
    ctx->pc = 0x27C5A0u;
    SET_GPR_U32(ctx, 31, 0x27C5A8u);
    ctx->pc = 0x27D020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27D020u, 0x27C5A0u, 0x27C5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C5A8u;
label_27c5a8:
    // 0x27c5a8: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x27C5A8u;
    {
        const bool branch_taken_0x27c5a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27c5a8) {
            ctx->pc = 0x27C618u;
            goto label_27c618;
        }
    }
    ctx->pc = 0x27C5B0u;
label_27c5b0:
    // 0x27c5b0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27c5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27c5b4: 0x24422380  addiu       $v0, $v0, 0x2380
    ctx->pc = 0x27c5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9088));
    // 0x27c5b8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x27c5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x27c5bc: 0x222a021  addu        $s4, $s1, $v0
    ctx->pc = 0x27c5bcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x27c5c0: 0x269000f0  addiu       $s0, $s4, 0xF0
    ctx->pc = 0x27c5c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 240));
    // 0x27c5c4: 0xc09b0bc  jal         func_26C2F0
    ctx->pc = 0x27C5C4u;
    SET_GPR_U32(ctx, 31, 0x27C5CCu);
    ctx->pc = 0x27C5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C5C4u;
    // 0x27c5c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C2F0u, 0x27C5C4u, 0x27C5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C5CCu;
label_27c5cc:
    // 0x27c5cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x27c5ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c5d0: 0xc09b068  jal         func_26C1A0
    ctx->pc = 0x27C5D0u;
    SET_GPR_U32(ctx, 31, 0x27C5D8u);
    ctx->pc = 0x27C5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C5D0u;
    // 0x27c5d4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C1A0u, 0x27C5D0u, 0x27C5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C5D8u;
label_27c5d8:
    // 0x27c5d8: 0xc0a1da0  jal         func_287680
    ctx->pc = 0x27C5D8u;
    SET_GPR_U32(ctx, 31, 0x27C5E0u);
    ctx->pc = 0x27C5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C5D8u;
    // 0x27c5dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287680u, 0x27C5D8u, 0x27C5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C5E0u;
label_27c5e0:
    // 0x27c5e0: 0x26840068  addiu       $a0, $s4, 0x68
    ctx->pc = 0x27c5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 104));
    // 0x27c5e4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x27c5e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c5e8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x27c5e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c5ec: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x27c5ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c5f0: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x27c5f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c5f4: 0xc09f454  jal         func_27D150
    ctx->pc = 0x27C5F4u;
    SET_GPR_U32(ctx, 31, 0x27C5FCu);
    ctx->pc = 0x27C5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C5F4u;
    // 0x27c5f8: 0x304900ff  andi        $t1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x27D150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27D150u, 0x27C5F4u, 0x27C5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C5FCu;
label_27c5fc:
    // 0x27c5fc: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x27C5FCu;
    {
        const bool branch_taken_0x27c5fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C5FCu;
        // 0x27c600: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c5fc) {
            ctx->pc = 0x27C67Cu;
            goto label_27c67c;
        }
    }
    ctx->pc = 0x27C604u;
label_27c604:
    // 0x27c604: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27c604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27c608: 0x1482ffe5  bne         $a0, $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x27C608u;
    {
        const bool branch_taken_0x27c608 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x27c608) {
            ctx->pc = 0x27C5A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27c5a0;
        }
    }
    ctx->pc = 0x27C610u;
    // 0x27c610: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x27C610u;
    {
        const bool branch_taken_0x27c610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x27c610) {
            ctx->pc = 0x27C58Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27c58c;
        }
    }
    ctx->pc = 0x27C618u;
label_27c618:
    // 0x27c618: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27c618u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27c61c: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x27c61cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x27c620: 0x24632380  addiu       $v1, $v1, 0x2380
    ctx->pc = 0x27c620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9088));
    // 0x27c624: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x27c624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x27c628: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x27c628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x27c62c: 0x2233821  addu        $a3, $s1, $v1
    ctx->pc = 0x27c62cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x27c630: 0x90e6006f  lbu         $a2, 0x6F($a3)
    ctx->pc = 0x27c630u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 111)));
    // 0x27c634: 0x30c5007f  andi        $a1, $a2, 0x7F
    ctx->pc = 0x27c634u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x27c638: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x27c638u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x27c63c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x27c63cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x27c640: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x27c640u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x27c644: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x27c644u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27c648: 0x327c2  srl         $a0, $v1, 31
    ctx->pc = 0x27c648u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x27c64c: 0x0  nop
    ctx->pc = 0x27c64cu;
    // NOP
    // 0x27c650: 0x1810  mfhi        $v1
    ctx->pc = 0x27c650u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x27c654: 0x2402ff80  addiu       $v0, $zero, -0x80
    ctx->pc = 0x27c654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x27c658: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x27c658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x27c65c: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x27c65cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x27c660: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x27c660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x27c664: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x27c664u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x27c668: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x27c668u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x27c66c: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x27c66cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x27c670: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x27c670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x27c674: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x27C674u;
    {
        const bool branch_taken_0x27c674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C674u;
        // 0x27c678: 0xa0e2006f  sb          $v0, 0x6F($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 111), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c674) {
            ctx->pc = 0x27C5B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27c5b0;
        }
    }
    ctx->pc = 0x27C67Cu;
label_27c67c:
    // 0x27c67c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x27c67cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27c680: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x27c680u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27c684: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x27c684u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27c688: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x27c688u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27c68c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x27c68cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27c690: 0x3e00008  jr          $ra
    ctx->pc = 0x27C690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27C694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C690u;
        // 0x27c694: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27C690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27C698u;
    // 0x27c698: 0x0  nop
    ctx->pc = 0x27c698u;
    // NOP
    // 0x27c69c: 0x0  nop
    ctx->pc = 0x27c69cu;
    // NOP
    ctx->pc = 0x27c6a0u;
}
