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

// Function: sub_0016B498
// Address: 0x16b498 - 0x16b608
void sub_0016B498_0x16b498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016B498_0x16b498");
#endif

    switch (ctx->pc) {
        case 0x16b4e0u: goto label_16b4e0;
        case 0x16b4f8u: goto label_16b4f8;
        case 0x16b520u: goto label_16b520;
        case 0x16b564u: goto label_16b564;
        case 0x16b59cu: goto label_16b59c;
        case 0x16b5a8u: goto label_16b5a8;
        case 0x16b5e0u: goto label_16b5e0;
        case 0x16b5f0u: goto label_16b5f0;
        default: break;
    }

    ctx->pc = 0x16b498u;

    // 0x16b498: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x16b498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x16b49c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x16b49cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x16b4a0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16b4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16b4a4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x16b4a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b4a8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16b4a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x16b4ac: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x16b4acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b4b0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x16b4b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x16b4b4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x16b4b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b4b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16b4b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b4bc: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x16b4bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x16b4c0: 0x2444e540  addiu       $a0, $v0, -0x1AC0
    ctx->pc = 0x16b4c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960448));
    // 0x16b4c4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16b4c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16b4c8: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x16b4c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x16b4cc: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x16b4ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b4d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16b4d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16b4d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x16b4d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x16b4d8: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x16B4D8u;
    SET_GPR_U32(ctx, 31, 0x16B4E0u);
    ctx->pc = 0x16B4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B4D8u;
    // 0x16b4dc: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x16B4D8u, 0x16B4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B4E0u;
label_16b4e0:
    // 0x16b4e0: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x16b4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x16b4e4: 0x8c629980  lw          $v0, -0x6680($v1)
    ctx->pc = 0x16b4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x369980u));
    // 0x16b4e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16B4E8u;
    {
        const bool branch_taken_0x16b4e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b4e8) {
            ctx->pc = 0x16B4F8u;
            goto label_16b4f8;
        }
    }
    ctx->pc = 0x16B4F0u;
    // 0x16b4f0: 0xc05ac44  jal         func_16B110
    ctx->pc = 0x16B4F0u;
    SET_GPR_U32(ctx, 31, 0x16B4F8u);
    ctx->pc = 0x16B110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B110u, 0x16B4F0u, 0x16B4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B4F8u;
label_16b4f8:
    // 0x16b4f8: 0x12800007  beqz        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x16B4F8u;
    {
        const bool branch_taken_0x16b4f8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b4f8) {
            ctx->pc = 0x16B518u;
            goto label_16b518;
        }
    }
    ctx->pc = 0x16B500u;
    // 0x16b500: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x16B500u;
    {
        const bool branch_taken_0x16b500 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b500) {
            ctx->pc = 0x16B518u;
            goto label_16b518;
        }
    }
    ctx->pc = 0x16B508u;
    // 0x16b508: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x16B508u;
    {
        const bool branch_taken_0x16b508 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b508) {
            ctx->pc = 0x16B518u;
            goto label_16b518;
        }
    }
    ctx->pc = 0x16B510u;
    // 0x16b510: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16B510u;
    {
        const bool branch_taken_0x16b510 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x16b510) {
            ctx->pc = 0x16B520u;
            goto label_16b520;
        }
    }
    ctx->pc = 0x16B518u;
label_16b518:
    // 0x16b518: 0xc05ac44  jal         func_16B110
    ctx->pc = 0x16B518u;
    SET_GPR_U32(ctx, 31, 0x16B520u);
    ctx->pc = 0x16B110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B110u, 0x16B518u, 0x16B520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B520u;
label_16b520:
    // 0x16b520: 0x12800026  beqz        $s4, . + 4 + (0x26 << 2)
    ctx->pc = 0x16B520u;
    {
        const bool branch_taken_0x16b520 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B520u;
        // 0x16b524: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b520) {
            ctx->pc = 0x16B5BCu;
            goto label_16b5bc;
        }
    }
    ctx->pc = 0x16B528u;
    // 0x16b528: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x16B528u;
    {
        const bool branch_taken_0x16b528 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x16B52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B528u;
        // 0x16b52c: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b528) {
            ctx->pc = 0x16B540u;
            goto label_16b540;
        }
    }
    ctx->pc = 0x16B530u;
    // 0x16b530: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16b530u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b534: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x16B534u;
    {
        const bool branch_taken_0x16b534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B534u;
        // 0x16b538: 0x2484c9c0  addiu       $a0, $a0, -0x3640 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b534) {
            ctx->pc = 0x16B55Cu;
            goto label_16b55c;
        }
    }
    ctx->pc = 0x16B53Cu;
    // 0x16b53c: 0x0  nop
    ctx->pc = 0x16b53cu;
    // NOP
label_16b540:
    // 0x16b540: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x16B540u;
    {
        const bool branch_taken_0x16b540 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B540u;
        // 0x16b544: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b540) {
            ctx->pc = 0x16B554u;
            goto label_16b554;
        }
    }
    ctx->pc = 0x16B548u;
    // 0x16b548: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x16B548u;
    {
        const bool branch_taken_0x16b548 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x16B54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B548u;
        // 0x16b54c: 0x26b00009  addiu       $s0, $s5, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b548) {
            ctx->pc = 0x16B570u;
            goto label_16b570;
        }
    }
    ctx->pc = 0x16B550u;
    // 0x16b550: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16b550u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_16b554:
    // 0x16b554: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16b554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b558: 0x2484c9f0  addiu       $a0, $a0, -0x3610
    ctx->pc = 0x16b558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953456));
label_16b55c:
    // 0x16b55c: 0xc057106  jal         func_15C418
    ctx->pc = 0x16B55Cu;
    SET_GPR_U32(ctx, 31, 0x16B564u);
    ctx->pc = 0x15C418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C418u, 0x16B55Cu, 0x16B564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B564u;
label_16b564:
    // 0x16b564: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x16B564u;
    {
        const bool branch_taken_0x16b564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B564u;
        // 0x16b568: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b564) {
            ctx->pc = 0x16B5BCu;
            goto label_16b5bc;
        }
    }
    ctx->pc = 0x16B56Cu;
    // 0x16b56c: 0x0  nop
    ctx->pc = 0x16b56cu;
    // NOP
label_16b570:
    // 0x16b570: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x16b570u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b574: 0x230001b  divu        $zero, $s1, $s0
    ctx->pc = 0x16b574u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
    // 0x16b578: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x16b578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b57c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x16b57cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b580: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x16b580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b584: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x16B584u;
    {
        const bool branch_taken_0x16b584 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b584) {
            ctx->pc = 0x16B588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16B584u;
            // 0x16b588: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x16B58Cu;
            goto label_16b58c;
        }
    }
    ctx->pc = 0x16B58Cu;
label_16b58c:
    // 0x16b58c: 0x8812  mflo        $s1
    ctx->pc = 0x16b58cu;
    SET_GPR_U64(ctx, 17, ctx->lo);
    // 0x16b590: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x16b590u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b594: 0xc05aae6  jal         func_16AB98
    ctx->pc = 0x16B594u;
    SET_GPR_U32(ctx, 31, 0x16B59Cu);
    ctx->pc = 0x16B598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B594u;
    // 0x16b598: 0x1188c0  sll         $s1, $s1, 3 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16AB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16AB98u, 0x16B594u, 0x16B59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B59Cu;
label_16b59c:
    // 0x16b59c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x16b59cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b5a0: 0xc05abae  jal         func_16AEB8
    ctx->pc = 0x16B5A0u;
    SET_GPR_U32(ctx, 31, 0x16B5A8u);
    ctx->pc = 0x16B5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B5A0u;
    // 0x16b5a4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16AEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16AEB8u, 0x16B5A0u, 0x16B5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B5A8u;
label_16b5a8:
    // 0x16b5a8: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x16B5A8u;
    {
        const bool branch_taken_0x16b5a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x16b5a8) {
            ctx->pc = 0x16B5ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16B5A8u;
            // 0x16b5ac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x16B5B0u;
            goto label_16b5b0;
        }
    }
    ctx->pc = 0x16B5B0u;
label_16b5b0:
    // 0x16b5b0: 0x26a30001  addiu       $v1, $s5, 0x1
    ctx->pc = 0x16b5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x16b5b4: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x16b5b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x16b5b8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x16b5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_16b5bc:
    // 0x16b5bc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16b5bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16b5c0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16b5c0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16b5c4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16b5c4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16b5c8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16b5c8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16b5cc: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x16b5ccu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16b5d0: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x16b5d0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16b5d4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x16b5d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16b5d8: 0x3e00008  jr          $ra
    ctx->pc = 0x16B5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16B5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B5D8u;
        // 0x16b5dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B5D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16B5E0u;
label_16b5e0:
    // 0x16b5e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x16b5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x16b5e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x16b5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x16b5e8: 0xc05ac8e  jal         func_16B238
    ctx->pc = 0x16B5E8u;
    SET_GPR_U32(ctx, 31, 0x16B5F0u);
    ctx->pc = 0x16B5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B5E8u;
    // 0x16b5ec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B238u, 0x16B5E8u, 0x16B5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B5F0u;
label_16b5f0:
    // 0x16b5f0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x16b5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16b5f4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x16b5f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16b5f8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x16b5f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x16b5fc: 0x3e00008  jr          $ra
    ctx->pc = 0x16B5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16B600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B5FCu;
        // 0x16b600: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B5FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16B604u;
    // 0x16b604: 0x0  nop
    ctx->pc = 0x16b604u;
    // NOP
    ctx->pc = 0x16b608u;
}
