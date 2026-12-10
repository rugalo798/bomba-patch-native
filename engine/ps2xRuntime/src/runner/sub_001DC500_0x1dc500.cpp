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

// Function: sub_001DC500
// Address: 0x1dc500 - 0x1dc760
void sub_001DC500_0x1dc500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC500_0x1dc500");
#endif

    switch (ctx->pc) {
        case 0x1dc518u: goto label_1dc518;
        case 0x1dc578u: goto label_1dc578;
        case 0x1dc580u: goto label_1dc580;
        case 0x1dc598u: goto label_1dc598;
        case 0x1dc5a4u: goto label_1dc5a4;
        case 0x1dc5b4u: goto label_1dc5b4;
        case 0x1dc5d0u: goto label_1dc5d0;
        case 0x1dc5f4u: goto label_1dc5f4;
        case 0x1dc604u: goto label_1dc604;
        case 0x1dc618u: goto label_1dc618;
        case 0x1dc62cu: goto label_1dc62c;
        case 0x1dc640u: goto label_1dc640;
        case 0x1dc654u: goto label_1dc654;
        case 0x1dc668u: goto label_1dc668;
        case 0x1dc674u: goto label_1dc674;
        case 0x1dc67cu: goto label_1dc67c;
        case 0x1dc69cu: goto label_1dc69c;
        case 0x1dc6bcu: goto label_1dc6bc;
        case 0x1dc6dcu: goto label_1dc6dc;
        case 0x1dc6e8u: goto label_1dc6e8;
        case 0x1dc70cu: goto label_1dc70c;
        case 0x1dc72cu: goto label_1dc72c;
        case 0x1dc74cu: goto label_1dc74c;
        default: break;
    }

    ctx->pc = 0x1dc500u;

    // 0x1dc500: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1dc500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1dc504: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1dc504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dc508: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1dc508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1dc50c: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1dc50cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1dc510: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1DC510u;
    SET_GPR_U32(ctx, 31, 0x1DC518u);
    ctx->pc = 0x1DC514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC510u;
    // 0x1dc514: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1DC510u, 0x1DC518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC518u;
label_1dc518:
    // 0x1dc518: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dc518u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dc51c: 0x3c070051  lui         $a3, 0x51
    ctx->pc = 0x1dc51cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)81 << 16));
    // 0x1dc520: 0xdc68ab48  ld          $t0, -0x54B8($v1)
    ctx->pc = 0x1dc520u;
    SET_GPR_U64(ctx, 8, FAST_READ64(0x50AB48u));
    // 0x1dc524: 0x3c060051  lui         $a2, 0x51
    ctx->pc = 0x1dc524u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)81 << 16));
    // 0x1dc528: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1dc528u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1dc52c: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1dc52cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1dc530: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1dc530u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc534: 0xfc480000  sd          $t0, 0x0($v0)
    ctx->pc = 0x1dc534u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 8));
    // 0x1dc538: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dc538u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dc53c: 0xdce7ab50  ld          $a3, -0x54B0($a3)
    ctx->pc = 0x1dc53cu;
    SET_GPR_U64(ctx, 7, FAST_READ64(0x50AB50u));
    // 0x1dc540: 0xfc470008  sd          $a3, 0x8($v0)
    ctx->pc = 0x1dc540u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 7));
    // 0x1dc544: 0xdcc6ab58  ld          $a2, -0x54A8($a2)
    ctx->pc = 0x1dc544u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50AB58u));
    // 0x1dc548: 0xfc460010  sd          $a2, 0x10($v0)
    ctx->pc = 0x1dc548u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 6));
    // 0x1dc54c: 0xdca5ab60  ld          $a1, -0x54A0($a1)
    ctx->pc = 0x1dc54cu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x50AB60u));
    // 0x1dc550: 0xfc450018  sd          $a1, 0x18($v0)
    ctx->pc = 0x1dc550u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 5));
    // 0x1dc554: 0xdc84ab68  ld          $a0, -0x5498($a0)
    ctx->pc = 0x1dc554u;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x50AB68u));
    // 0x1dc558: 0xfc440020  sd          $a0, 0x20($v0)
    ctx->pc = 0x1dc558u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 4));
    // 0x1dc55c: 0xdc63ab70  ld          $v1, -0x5490($v1)
    ctx->pc = 0x1dc55cu;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x50AB70u));
    // 0x1dc560: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC560u;
    {
        const bool branch_taken_0x1dc560 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC560u;
        // 0x1dc564: 0xfc430028  sd          $v1, 0x28($v0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 2), 40), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc560) {
            ctx->pc = 0x1DC570u;
            goto label_1dc570;
        }
    }
    ctx->pc = 0x1DC568u;
    // 0x1dc568: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dc568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dc56c: 0xa202003d  sb          $v0, 0x3D($s0)
    ctx->pc = 0x1dc56cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 2));
label_1dc570:
    // 0x1dc570: 0xc0789bc  jal         func_1E26F0
    ctx->pc = 0x1DC570u;
    SET_GPR_U32(ctx, 31, 0x1DC578u);
    ctx->pc = 0x1E26F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E26F0u, 0x1DC570u, 0x1DC578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC578u;
label_1dc578:
    // 0x1dc578: 0xc078ad0  jal         func_1E2B40
    ctx->pc = 0x1DC578u;
    SET_GPR_U32(ctx, 31, 0x1DC580u);
    ctx->pc = 0x1DC57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC578u;
    // 0x1dc57c: 0xa202003e  sb          $v0, 0x3E($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 62), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2B40u, 0x1DC578u, 0x1DC580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC580u;
label_1dc580:
    // 0x1dc580: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x1dc580u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x1dc584: 0x3c06001e  lui         $a2, 0x1E
    ctx->pc = 0x1dc584u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)30 << 16));
    // 0x1dc588: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x1dc588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x1dc58c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1dc58cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc590: 0xc078ab0  jal         func_1E2AC0
    ctx->pc = 0x1DC590u;
    SET_GPR_U32(ctx, 31, 0x1DC598u);
    ctx->pc = 0x1DC594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC590u;
    // 0x1dc594: 0x24c6be50  addiu       $a2, $a2, -0x41B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2AC0u, 0x1DC590u, 0x1DC598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC598u;
label_1dc598:
    // 0x1dc598: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x1dc598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x1dc59c: 0xc078ac0  jal         func_1E2B00
    ctx->pc = 0x1DC59Cu;
    SET_GPR_U32(ctx, 31, 0x1DC5A4u);
    ctx->pc = 0x1DC5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC59Cu;
    // 0x1dc5a0: 0x24050090  addiu       $a1, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2B00u, 0x1DC59Cu, 0x1DC5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC5A4u;
label_1dc5a4:
    // 0x1dc5a4: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1dc5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
    // 0x1dc5a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dc5a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc5ac: 0xc0785f4  jal         func_1E17D0
    ctx->pc = 0x1DC5ACu;
    SET_GPR_U32(ctx, 31, 0x1DC5B4u);
    ctx->pc = 0x1DC5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC5ACu;
    // 0x1dc5b0: 0x24a5be70  addiu       $a1, $a1, -0x4190 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E17D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E17D0u, 0x1DC5ACu, 0x1DC5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC5B4u;
label_1dc5b4:
    // 0x1dc5b4: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x1dc5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    // 0x1dc5b8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1dc5b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc5bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1dc5bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dc5c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dc5c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dc5c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC5C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DC5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC5C4u;
        // 0x1dc5c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC5C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC5CCu;
    // 0x1dc5cc: 0x0  nop
    ctx->pc = 0x1dc5ccu;
    // NOP
label_1dc5d0:
    // 0x1dc5d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1dc5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1dc5d4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1dc5d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dc5d8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1dc5d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1dc5dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dc5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dc5e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dc5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dc5e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1dc5e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc5e8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1dc5e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc5ec: 0xc077210  jal         func_1DC840
    ctx->pc = 0x1DC5ECu;
    SET_GPR_U32(ctx, 31, 0x1DC5F4u);
    ctx->pc = 0x1DC5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC5ECu;
    // 0x1dc5f0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC840u, 0x1DC5ECu, 0x1DC5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC5F4u;
label_1dc5f4:
    // 0x1dc5f4: 0x9202003c  lbu         $v0, 0x3C($s0)
    ctx->pc = 0x1dc5f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x1dc5f8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1dc5f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dc5fc: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x1DC5FCu;
    {
        const bool branch_taken_0x1dc5fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dc5fc) {
            ctx->pc = 0x1DC600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DC5FCu;
            // 0x1dc600: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DC67Cu;
            goto label_1dc67c;
        }
    }
    ctx->pc = 0x1DC604u;
label_1dc604:
    // 0x1dc604: 0x9202003c  lbu         $v0, 0x3C($s0)
    ctx->pc = 0x1dc604u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x1dc608: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1dc608u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1dc60c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1dc60cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dc610: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x1DC610u;
    {
        const bool branch_taken_0x1dc610 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dc610) {
            ctx->pc = 0x1DC614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DC610u;
            // 0x1dc614: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DC69Cu;
            goto label_1dc69c;
        }
    }
    ctx->pc = 0x1DC618u;
label_1dc618:
    // 0x1dc618: 0x9202003c  lbu         $v0, 0x3C($s0)
    ctx->pc = 0x1dc618u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x1dc61c: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1dc61cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1dc620: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1dc620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dc624: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x1DC624u;
    {
        const bool branch_taken_0x1dc624 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dc624) {
            ctx->pc = 0x1DC628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DC624u;
            // 0x1dc628: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DC6BCu;
            goto label_1dc6bc;
        }
    }
    ctx->pc = 0x1DC62Cu;
label_1dc62c:
    // 0x1dc62c: 0x9202003c  lbu         $v0, 0x3C($s0)
    ctx->pc = 0x1dc62cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x1dc630: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x1dc630u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x1dc634: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1dc634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dc638: 0x54400028  bnel        $v0, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x1DC638u;
    {
        const bool branch_taken_0x1dc638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dc638) {
            ctx->pc = 0x1DC63Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DC638u;
            // 0x1dc63c: 0x92020020  lbu         $v0, 0x20($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DC6DCu;
            goto label_1dc6dc;
        }
    }
    ctx->pc = 0x1DC640u;
label_1dc640:
    // 0x1dc640: 0x9202003c  lbu         $v0, 0x3C($s0)
    ctx->pc = 0x1dc640u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x1dc644: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x1dc644u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x1dc648: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1dc648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dc64c: 0x5440002f  bnel        $v0, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x1DC64Cu;
    {
        const bool branch_taken_0x1dc64c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dc64c) {
            ctx->pc = 0x1DC650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DC64Cu;
            // 0x1dc650: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DC70Cu;
            goto label_1dc70c;
        }
    }
    ctx->pc = 0x1DC654u;
label_1dc654:
    // 0x1dc654: 0x9202003c  lbu         $v0, 0x3C($s0)
    ctx->pc = 0x1dc654u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x1dc658: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x1dc658u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x1dc65c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1dc65cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dc660: 0x54400032  bnel        $v0, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x1DC660u;
    {
        const bool branch_taken_0x1dc660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dc660) {
            ctx->pc = 0x1DC664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DC660u;
            // 0x1dc664: 0xde030028  ld          $v1, 0x28($s0) (Delay Slot)
            SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DC72Cu;
            goto label_1dc72c;
        }
    }
    ctx->pc = 0x1DC668u;
label_1dc668:
    // 0x1dc668: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1dc668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc66c: 0xc0771fc  jal         func_1DC7F0
    ctx->pc = 0x1DC66Cu;
    SET_GPR_U32(ctx, 31, 0x1DC674u);
    ctx->pc = 0x1DC670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC66Cu;
    // 0x1dc670: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC7F0u, 0x1DC66Cu, 0x1DC674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC674u;
label_1dc674:
    // 0x1dc674: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1DC674u;
    {
        const bool branch_taken_0x1dc674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC674u;
        // 0x1dc678: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc674) {
            ctx->pc = 0x1DC74Cu;
            goto label_1dc74c;
        }
    }
    ctx->pc = 0x1DC67Cu;
label_1dc67c:
    // 0x1dc67c: 0x24020042  addiu       $v0, $zero, 0x42
    ctx->pc = 0x1dc67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x1dc680: 0xde030000  ld          $v1, 0x0($s0)
    ctx->pc = 0x1dc680u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1dc684: 0xfc830000  sd          $v1, 0x0($a0)
    ctx->pc = 0x1dc684u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 3));
    // 0x1dc688: 0xfc820008  sd          $v0, 0x8($a0)
    ctx->pc = 0x1dc688u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 2));
    // 0x1dc68c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1dc68cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1dc690: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1dc690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1dc694: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x1DC694u;
    {
        const bool branch_taken_0x1dc694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC694u;
        // 0x1dc698: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc694) {
            ctx->pc = 0x1DC604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dc604;
        }
    }
    ctx->pc = 0x1DC69Cu;
label_1dc69c:
    // 0x1dc69c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1dc69cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1dc6a0: 0xde030008  ld          $v1, 0x8($s0)
    ctx->pc = 0x1dc6a0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1dc6a4: 0xfc830000  sd          $v1, 0x0($a0)
    ctx->pc = 0x1dc6a4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 3));
    // 0x1dc6a8: 0xfc820008  sd          $v0, 0x8($a0)
    ctx->pc = 0x1dc6a8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 2));
    // 0x1dc6ac: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1dc6acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1dc6b0: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1dc6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1dc6b4: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x1DC6B4u;
    {
        const bool branch_taken_0x1dc6b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC6B4u;
        // 0x1dc6b8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc6b4) {
            ctx->pc = 0x1DC618u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dc618;
        }
    }
    ctx->pc = 0x1DC6BCu;
label_1dc6bc:
    // 0x1dc6bc: 0x24020047  addiu       $v0, $zero, 0x47
    ctx->pc = 0x1dc6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x1dc6c0: 0xde030010  ld          $v1, 0x10($s0)
    ctx->pc = 0x1dc6c0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1dc6c4: 0xfc830000  sd          $v1, 0x0($a0)
    ctx->pc = 0x1dc6c4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 3));
    // 0x1dc6c8: 0xfc820008  sd          $v0, 0x8($a0)
    ctx->pc = 0x1dc6c8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 2));
    // 0x1dc6cc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1dc6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1dc6d0: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1dc6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1dc6d4: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x1DC6D4u;
    {
        const bool branch_taken_0x1dc6d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC6D4u;
        // 0x1dc6d8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc6d4) {
            ctx->pc = 0x1DC62Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dc62c;
        }
    }
    ctx->pc = 0x1DC6DCu;
label_1dc6dc:
    // 0x1dc6dc: 0x216bc  dsll32      $v0, $v0, 26
    ctx->pc = 0x1dc6dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 26));
    // 0x1dc6e0: 0xc078648  jal         func_1E1920
    ctx->pc = 0x1DC6E0u;
    SET_GPR_U32(ctx, 31, 0x1DC6E8u);
    ctx->pc = 0x1DC6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC6E0u;
    // 0x1dc6e4: 0x227fe  dsrl32      $a0, $v0, 31 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> (32 + 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1920u, 0x1DC6E0u, 0x1DC6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC6E8u;
label_1dc6e8:
    // 0x1dc6e8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1dc6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1dc6ec: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x1dc6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1dc6f0: 0xde030020  ld          $v1, 0x20($s0)
    ctx->pc = 0x1dc6f0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1dc6f4: 0xfc830000  sd          $v1, 0x0($a0)
    ctx->pc = 0x1dc6f4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 3));
    // 0x1dc6f8: 0xfc820008  sd          $v0, 0x8($a0)
    ctx->pc = 0x1dc6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 2));
    // 0x1dc6fc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1dc6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1dc700: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1dc700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1dc704: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x1DC704u;
    {
        const bool branch_taken_0x1dc704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC704u;
        // 0x1dc708: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc704) {
            ctx->pc = 0x1DC640u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dc640;
        }
    }
    ctx->pc = 0x1DC70Cu;
label_1dc70c:
    // 0x1dc70c: 0x2402004e  addiu       $v0, $zero, 0x4E
    ctx->pc = 0x1dc70cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x1dc710: 0xde030018  ld          $v1, 0x18($s0)
    ctx->pc = 0x1dc710u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1dc714: 0xfc830000  sd          $v1, 0x0($a0)
    ctx->pc = 0x1dc714u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 3));
    // 0x1dc718: 0xfc820008  sd          $v0, 0x8($a0)
    ctx->pc = 0x1dc718u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 2));
    // 0x1dc71c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1dc71cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1dc720: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1dc720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1dc724: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x1DC724u;
    {
        const bool branch_taken_0x1dc724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC724u;
        // 0x1dc728: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc724) {
            ctx->pc = 0x1DC654u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dc654;
        }
    }
    ctx->pc = 0x1DC72Cu;
label_1dc72c:
    // 0x1dc72c: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1dc72cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1dc730: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1dc730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1dc734: 0xfc830000  sd          $v1, 0x0($a0)
    ctx->pc = 0x1dc734u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 3));
    // 0x1dc738: 0xfc820008  sd          $v0, 0x8($a0)
    ctx->pc = 0x1dc738u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 2));
    // 0x1dc73c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1dc73cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1dc740: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1dc740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1dc744: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x1DC744u;
    {
        const bool branch_taken_0x1dc744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC744u;
        // 0x1dc748: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc744) {
            ctx->pc = 0x1DC668u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dc668;
        }
    }
    ctx->pc = 0x1DC74Cu;
label_1dc74c:
    // 0x1dc74c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dc74cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dc750: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dc750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dc754: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DC758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC754u;
        // 0x1dc758: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC75Cu;
    // 0x1dc75c: 0x0  nop
    ctx->pc = 0x1dc75cu;
    // NOP
    ctx->pc = 0x1dc760u;
}
