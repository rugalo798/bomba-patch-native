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

// Function: sub_0025C560
// Address: 0x25c560 - 0x25c7b0
void sub_0025C560_0x25c560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025C560_0x25c560");
#endif

    switch (ctx->pc) {
        case 0x25c588u: goto label_25c588;
        case 0x25c590u: goto label_25c590;
        case 0x25c5a4u: goto label_25c5a4;
        case 0x25c5acu: goto label_25c5ac;
        case 0x25c5ccu: goto label_25c5cc;
        case 0x25c5e0u: goto label_25c5e0;
        case 0x25c5e8u: goto label_25c5e8;
        case 0x25c5f0u: goto label_25c5f0;
        case 0x25c604u: goto label_25c604;
        case 0x25c60cu: goto label_25c60c;
        case 0x25c64cu: goto label_25c64c;
        case 0x25c674u: goto label_25c674;
        case 0x25c680u: goto label_25c680;
        case 0x25c69cu: goto label_25c69c;
        case 0x25c6acu: goto label_25c6ac;
        case 0x25c6b8u: goto label_25c6b8;
        case 0x25c714u: goto label_25c714;
        case 0x25c720u: goto label_25c720;
        case 0x25c734u: goto label_25c734;
        case 0x25c750u: goto label_25c750;
        case 0x25c760u: goto label_25c760;
        case 0x25c770u: goto label_25c770;
        case 0x25c77cu: goto label_25c77c;
        default: break;
    }

    ctx->pc = 0x25c560u;

    // 0x25c560: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x25c560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x25c564: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x25c564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x25c568: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x25c568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25c56c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25c56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25c570: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x25c570u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c574: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25c574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25c578: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x25c578u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x25c57c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25c57cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25c580: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25c580u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c584: 0x245026d4  addiu       $s0, $v0, 0x26D4
    ctx->pc = 0x25c584u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 9940));
label_25c588:
    // 0x25c588: 0xc050250  jal         func_140940
    ctx->pc = 0x25C588u;
    SET_GPR_U32(ctx, 31, 0x25C590u);
    ctx->pc = 0x25C58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C588u;
    // 0x25c58c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x25C588u, 0x25C590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C590u;
label_25c590:
    // 0x25c590: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x25c590u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c594: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x25C594u;
    {
        const bool branch_taken_0x25c594 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x25c594) {
            ctx->pc = 0x25C5B0u;
            goto label_25c5b0;
        }
    }
    ctx->pc = 0x25C59Cu;
    // 0x25c59c: 0xc050284  jal         func_140A10
    ctx->pc = 0x25C59Cu;
    SET_GPR_U32(ctx, 31, 0x25C5A4u);
    ctx->pc = 0x25C5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C59Cu;
    // 0x25c5a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x25C59Cu, 0x25C5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C5A4u;
label_25c5a4:
    // 0x25c5a4: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x25C5A4u;
    SET_GPR_U32(ctx, 31, 0x25C5ACu);
    ctx->pc = 0x25C5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C5A4u;
    // 0x25c5a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x25C5A4u, 0x25C5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C5ACu;
label_25c5ac:
    // 0x25c5ac: 0x0  nop
    ctx->pc = 0x25c5acu;
    // NOP
label_25c5b0:
    // 0x25c5b0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x25c5b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x25c5b4: 0x2a420004  slti        $v0, $s2, 0x4
    ctx->pc = 0x25c5b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x25c5b8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x25C5B8u;
    {
        const bool branch_taken_0x25c5b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25C5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C5B8u;
        // 0x25c5bc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c5b8) {
            ctx->pc = 0x25C588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25c588;
        }
    }
    ctx->pc = 0x25C5C0u;
    // 0x25c5c0: 0x139040  sll         $s2, $s3, 1
    ctx->pc = 0x25c5c0u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x25c5c4: 0xc050250  jal         func_140940
    ctx->pc = 0x25C5C4u;
    SET_GPR_U32(ctx, 31, 0x25C5CCu);
    ctx->pc = 0x25C5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C5C4u;
    // 0x25c5c8: 0x264426e8  addiu       $a0, $s2, 0x26E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x25C5C4u, 0x25C5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C5CCu;
label_25c5cc:
    // 0x25c5cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25c5ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c5d0: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25C5D0u;
    {
        const bool branch_taken_0x25c5d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x25c5d0) {
            ctx->pc = 0x25C5E8u;
            goto label_25c5e8;
        }
    }
    ctx->pc = 0x25C5D8u;
    // 0x25c5d8: 0xc050284  jal         func_140A10
    ctx->pc = 0x25C5D8u;
    SET_GPR_U32(ctx, 31, 0x25C5E0u);
    ctx->pc = 0x25C5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C5D8u;
    // 0x25c5dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x25C5D8u, 0x25C5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C5E0u;
label_25c5e0:
    // 0x25c5e0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x25C5E0u;
    SET_GPR_U32(ctx, 31, 0x25C5E8u);
    ctx->pc = 0x25C5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C5E0u;
    // 0x25c5e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x25C5E0u, 0x25C5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C5E8u;
label_25c5e8:
    // 0x25c5e8: 0xc050250  jal         func_140940
    ctx->pc = 0x25C5E8u;
    SET_GPR_U32(ctx, 31, 0x25C5F0u);
    ctx->pc = 0x25C5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C5E8u;
    // 0x25c5ec: 0x264426e9  addiu       $a0, $s2, 0x26E9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 9961));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x25C5E8u, 0x25C5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C5F0u;
label_25c5f0:
    // 0x25c5f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25c5f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c5f4: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25C5F4u;
    {
        const bool branch_taken_0x25c5f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x25c5f4) {
            ctx->pc = 0x25C60Cu;
            goto label_25c60c;
        }
    }
    ctx->pc = 0x25C5FCu;
    // 0x25c5fc: 0xc050284  jal         func_140A10
    ctx->pc = 0x25C5FCu;
    SET_GPR_U32(ctx, 31, 0x25C604u);
    ctx->pc = 0x25C600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C5FCu;
    // 0x25c600: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x25C5FCu, 0x25C604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C604u;
label_25c604:
    // 0x25c604: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x25C604u;
    SET_GPR_U32(ctx, 31, 0x25C60Cu);
    ctx->pc = 0x25C608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C604u;
    // 0x25c608: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x25C604u, 0x25C60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C60Cu;
label_25c60c:
    // 0x25c60c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25c60cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25c610: 0x3c110039  lui         $s1, 0x39
    ctx->pc = 0x25c610u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)57 << 16));
    // 0x25c614: 0x2463d9e8  addiu       $v1, $v1, -0x2618
    ctx->pc = 0x25c614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957544));
    // 0x25c618: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x25c618u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x25c61c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x25c61cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x25c620: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x25c620u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x25c624: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25c624u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25c628: 0x8c63d9d0  lw          $v1, -0x2630($v1)
    ctx->pc = 0x25c628u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x38D9D0u));
    // 0x25c62c: 0x10600022  beqz        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x25C62Cu;
    {
        const bool branch_taken_0x25c62c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C62Cu;
        // 0x25c630: 0x2631d9d0  addiu       $s1, $s1, -0x2630 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294957520));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c62c) {
            ctx->pc = 0x25C6B8u;
            goto label_25c6b8;
        }
    }
    ctx->pc = 0x25C634u;
    // 0x25c634: 0x2712021  addu        $a0, $s3, $s1
    ctx->pc = 0x25c634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x25c638: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x25c638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25c63c: 0x24900010  addiu       $s0, $a0, 0x10
    ctx->pc = 0x25c63cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x25c640: 0x90840010  lbu         $a0, 0x10($a0)
    ctx->pc = 0x25c640u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x25c644: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x25C644u;
    {
        const bool branch_taken_0x25c644 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x25c644) {
            ctx->pc = 0x25C680u;
            goto label_25c680;
        }
    }
    ctx->pc = 0x25C64Cu;
label_25c64c:
    // 0x25c64c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x25c64cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x25c650: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x25C650u;
    {
        const bool branch_taken_0x25c650 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x25c650) {
            ctx->pc = 0x25C6B8u;
            goto label_25c6b8;
        }
    }
    ctx->pc = 0x25C658u;
    // 0x25c658: 0x3a630001  xori        $v1, $s3, 0x1
    ctx->pc = 0x25c658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
    // 0x25c65c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x25c65cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x25c660: 0x90630010  lbu         $v1, 0x10($v1)
    ctx->pc = 0x25c660u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x25c664: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x25C664u;
    {
        const bool branch_taken_0x25c664 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x25c664) {
            ctx->pc = 0x25C6B8u;
            goto label_25c6b8;
        }
    }
    ctx->pc = 0x25C66Cu;
    // 0x25c66c: 0xc0808a8  jal         func_2022A0
    ctx->pc = 0x25C66Cu;
    SET_GPR_U32(ctx, 31, 0x25C674u);
    ctx->pc = 0x25C670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C66Cu;
    // 0x25c670: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2022A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2022A0u, 0x25C66Cu, 0x25C674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C674u;
label_25c674:
    // 0x25c674: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x25c674u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x25c678: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x25C678u;
    {
        const bool branch_taken_0x25c678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C678u;
        // 0x25c67c: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c678) {
            ctx->pc = 0x25C6BCu;
            goto label_25c6bc;
        }
    }
    ctx->pc = 0x25C680u;
label_25c680:
    // 0x25c680: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x25c680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x25c684: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x25c684u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25c688: 0x9446000c  lhu         $a2, 0xC($v0)
    ctx->pc = 0x25c688u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x25c68c: 0x2452000c  addiu       $s2, $v0, 0xC
    ctx->pc = 0x25c68cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x25c690: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x25c690u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x25c694: 0xc080838  jal         func_2020E0
    ctx->pc = 0x25C694u;
    SET_GPR_U32(ctx, 31, 0x25C69Cu);
    ctx->pc = 0x25C698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C694u;
    // 0x25c698: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2020E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2020E0u, 0x25C694u, 0x25C69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C69Cu;
label_25c69c:
    // 0x25c69c: 0x96460000  lhu         $a2, 0x0($s2)
    ctx->pc = 0x25c69cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x25c6a0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x25c6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x25c6a4: 0xc080838  jal         func_2020E0
    ctx->pc = 0x25C6A4u;
    SET_GPR_U32(ctx, 31, 0x25C6ACu);
    ctx->pc = 0x25C6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C6A4u;
    // 0x25c6a8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2020E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2020E0u, 0x25C6A4u, 0x25C6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C6ACu;
label_25c6ac:
    // 0x25c6ac: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x25c6acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x25c6b0: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x25C6B0u;
    {
        const bool branch_taken_0x25c6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C6B0u;
        // 0x25c6b4: 0xa6430000  sh          $v1, 0x0($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c6b0) {
            ctx->pc = 0x25C64Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25c64c;
        }
    }
    ctx->pc = 0x25C6B8u;
label_25c6b8:
    // 0x25c6b8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x25c6b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_25c6bc:
    // 0x25c6bc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25c6bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25c6c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25c6c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25c6c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25c6c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25c6c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25c6c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c6cc: 0x3e00008  jr          $ra
    ctx->pc = 0x25C6CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C6CCu;
        // 0x25c6d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C6CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C6D4u;
    // 0x25c6d4: 0x0  nop
    ctx->pc = 0x25c6d4u;
    // NOP
    // 0x25c6d8: 0x0  nop
    ctx->pc = 0x25c6d8u;
    // NOP
    // 0x25c6dc: 0x0  nop
    ctx->pc = 0x25c6dcu;
    // NOP
    // 0x25c6e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x25c6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x25c6e4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x25c6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x25c6e8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x25c6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x25c6ec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x25c6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25c6f0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x25c6f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c6f4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25c6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25c6f8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x25c6f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c6fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25c6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25c700: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x25c700u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c704: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25c704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25c708: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25c708u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c70c: 0xc0ae5bc  jal         func_2B96F0
    ctx->pc = 0x25C70Cu;
    SET_GPR_U32(ctx, 31, 0x25C714u);
    ctx->pc = 0x25C710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C70Cu;
    // 0x25c710: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B96F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B96F0u, 0x25C70Cu, 0x25C714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C714u;
label_25c714:
    // 0x25c714: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x25c714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c718: 0xc0b8920  jal         func_2E2480
    ctx->pc = 0x25C718u;
    SET_GPR_U32(ctx, 31, 0x25C720u);
    ctx->pc = 0x25C71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C718u;
    // 0x25c71c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2480u, 0x25C718u, 0x25C720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C720u;
label_25c720:
    // 0x25c720: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x25c720u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x25c724: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x25c724u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c728: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25c728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c72c: 0xc09776c  jal         func_25DDB0
    ctx->pc = 0x25C72Cu;
    SET_GPR_U32(ctx, 31, 0x25C734u);
    ctx->pc = 0x25C730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C72Cu;
    // 0x25c730: 0x24a5d030  addiu       $a1, $a1, -0x2FD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25DDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25DDB0u, 0x25C72Cu, 0x25C734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C734u;
label_25c734:
    // 0x25c734: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x25c734u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x25c738: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x25c738u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x25c73c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25c73cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c740: 0x2484d030  addiu       $a0, $a0, -0x2FD0
    ctx->pc = 0x25c740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955056));
    // 0x25c744: 0x24c6ce60  addiu       $a2, $a2, -0x31A0
    ctx->pc = 0x25c744u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954592));
    // 0x25c748: 0xc0973f8  jal         func_25CFE0
    ctx->pc = 0x25C748u;
    SET_GPR_U32(ctx, 31, 0x25C750u);
    ctx->pc = 0x25C74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C748u;
    // 0x25c74c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CFE0u, 0x25C748u, 0x25C750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C750u;
label_25c750:
    // 0x25c750: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x25c750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c754: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x25c754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c758: 0xc097280  jal         func_25CA00
    ctx->pc = 0x25C758u;
    SET_GPR_U32(ctx, 31, 0x25C760u);
    ctx->pc = 0x25C75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C758u;
    // 0x25c75c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CA00u, 0x25C758u, 0x25C760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C760u;
label_25c760:
    // 0x25c760: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x25c760u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c764: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25c764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c768: 0xc0971ec  jal         func_25C7B0
    ctx->pc = 0x25C768u;
    SET_GPR_U32(ctx, 31, 0x25C770u);
    ctx->pc = 0x25C76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C768u;
    // 0x25c76c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25C7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C7B0u, 0x25C768u, 0x25C770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C770u;
label_25c770:
    // 0x25c770: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x25c770u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x25c774: 0xc0973b8  jal         func_25CEE0
    ctx->pc = 0x25C774u;
    SET_GPR_U32(ctx, 31, 0x25C77Cu);
    ctx->pc = 0x25C778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C774u;
    // 0x25c778: 0x2484ce60  addiu       $a0, $a0, -0x31A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CEE0u, 0x25C774u, 0x25C77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C77Cu;
label_25c77c:
    // 0x25c77c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25c77cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25c780: 0x122040  sll         $a0, $s2, 1
    ctx->pc = 0x25c780u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x25c784: 0x2463d9e8  addiu       $v1, $v1, -0x2618
    ctx->pc = 0x25c784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957544));
    // 0x25c788: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x25c788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x25c78c: 0xa4700000  sh          $s0, 0x0($v1)
    ctx->pc = 0x25c78cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 16));
    // 0x25c790: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x25c790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25c794: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x25c794u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25c798: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25c798u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25c79c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25c79cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25c7a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25c7a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25c7a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25c7a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c7a8: 0x3e00008  jr          $ra
    ctx->pc = 0x25C7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C7A8u;
        // 0x25c7ac: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C7A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C7B0u;
}
