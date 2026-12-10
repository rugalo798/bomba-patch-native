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

// Function: sub_00229500
// Address: 0x229500 - 0x229630
void sub_00229500_0x229500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00229500_0x229500");
#endif

    switch (ctx->pc) {
        case 0x229524u: goto label_229524;
        case 0x2295b4u: goto label_2295b4;
        case 0x2295bcu: goto label_2295bc;
        case 0x2295c4u: goto label_2295c4;
        default: break;
    }

    ctx->pc = 0x229500u;

    // 0x229500: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x229500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x229504: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x229504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x229508: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x229508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22950c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22950cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x229510: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x229510u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229514: 0x27b0003d  addiu       $s0, $sp, 0x3D
    ctx->pc = 0x229514u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 61));
    // 0x229518: 0xa3a4003c  sb          $a0, 0x3C($sp)
    ctx->pc = 0x229518u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 60), (uint8_t)GPR_U32(ctx, 4));
    // 0x22951c: 0xc08a010  jal         func_228040
    ctx->pc = 0x22951Cu;
    SET_GPR_U32(ctx, 31, 0x229524u);
    ctx->pc = 0x229520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22951Cu;
    // 0x229520: 0xa2050000  sb          $a1, 0x0($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22951Cu, 0x229524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229524u;
label_229524:
    // 0x229524: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x229524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x229528: 0x5043003b  beql        $v0, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x229528u;
    {
        const bool branch_taken_0x229528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x229528) {
            ctx->pc = 0x22952Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229528u;
            // 0x22952c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229618u;
            goto label_229618;
        }
    }
    ctx->pc = 0x229530u;
    // 0x229530: 0x93a4003c  lbu         $a0, 0x3C($sp)
    ctx->pc = 0x229530u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x229534: 0x93a5003d  lbu         $a1, 0x3D($sp)
    ctx->pc = 0x229534u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
    // 0x229538: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x229538u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x22953c: 0x443021  addu        $a2, $v0, $a0
    ctx->pc = 0x22953cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x229540: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x229540u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x229544: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x229544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x229548: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x229548u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x22954c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22954cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x229550: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x229550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x229554: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x229554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x229558: 0x90aa0007  lbu         $t2, 0x7($a1)
    ctx->pc = 0x229558u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7)));
    // 0x22955c: 0x94a90000  lhu         $t1, 0x0($a1)
    ctx->pc = 0x22955cu;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x229560: 0x94a80002  lhu         $t0, 0x2($a1)
    ctx->pc = 0x229560u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x229564: 0x94460000  lhu         $a2, 0x0($v0)
    ctx->pc = 0x229564u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x229568: 0x90470007  lbu         $a3, 0x7($v0)
    ctx->pc = 0x229568u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x22956c: 0xa3aa0038  sb          $t2, 0x38($sp)
    ctx->pc = 0x22956cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 10));
    // 0x229570: 0xa7a90030  sh          $t1, 0x30($sp)
    ctx->pc = 0x229570u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 9));
    // 0x229574: 0x94450002  lhu         $a1, 0x2($v0)
    ctx->pc = 0x229574u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x229578: 0x1284023  subu        $t0, $t1, $t0
    ctx->pc = 0x229578u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x22957c: 0xa7a80034  sh          $t0, 0x34($sp)
    ctx->pc = 0x22957cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 8));
    // 0x229580: 0xa3a70039  sb          $a3, 0x39($sp)
    ctx->pc = 0x229580u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 57), (uint8_t)GPR_U32(ctx, 7));
    // 0x229584: 0xc52823  subu        $a1, $a2, $a1
    ctx->pc = 0x229584u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x229588: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x229588u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x22958c: 0xa7a50036  sh          $a1, 0x36($sp)
    ctx->pc = 0x22958cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 54), (uint16_t)GPR_U32(ctx, 5));
    // 0x229590: 0x93a50039  lbu         $a1, 0x39($sp)
    ctx->pc = 0x229590u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 57)));
    // 0x229594: 0xa2082a  slt         $at, $a1, $v0
    ctx->pc = 0x229594u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x229598: 0x14200006  bnez        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x229598u;
    {
        const bool branch_taken_0x229598 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x22959Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229598u;
        // 0x22959c: 0xa7a60032  sh          $a2, 0x32($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 50), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229598) {
            ctx->pc = 0x2295B4u;
            goto label_2295b4;
        }
    }
    ctx->pc = 0x2295A0u;
    // 0x2295a0: 0x45082a  slt         $at, $v0, $a1
    ctx->pc = 0x2295a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x2295a4: 0x50200005  beql        $at, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2295A4u;
    {
        const bool branch_taken_0x2295a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2295a4) {
            ctx->pc = 0x2295A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2295A4u;
            // 0x2295a8: 0x92050000  lbu         $a1, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2295BCu;
            goto label_2295bc;
        }
    }
    ctx->pc = 0x2295ACu;
    // 0x2295ac: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2295ACu;
    {
        const bool branch_taken_0x2295ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2295B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2295ACu;
        // 0x2295b0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2295ac) {
            ctx->pc = 0x229618u;
            goto label_229618;
        }
    }
    ctx->pc = 0x2295B4u;
label_2295b4:
    // 0x2295b4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2295B4u;
    {
        const bool branch_taken_0x2295b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2295B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2295B4u;
        // 0x2295b8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2295b4) {
            ctx->pc = 0x229618u;
            goto label_229618;
        }
    }
    ctx->pc = 0x2295BCu;
label_2295bc:
    // 0x2295bc: 0xc08b5b4  jal         func_22D6D0
    ctx->pc = 0x2295BCu;
    SET_GPR_U32(ctx, 31, 0x2295C4u);
    ctx->pc = 0x22D6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D6D0u, 0x2295BCu, 0x2295C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2295C4u;
label_2295c4:
    // 0x2295c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2295c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2295c8: 0x50450013  beql        $v0, $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x2295C8u;
    {
        const bool branch_taken_0x2295c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x2295c8) {
            ctx->pc = 0x2295CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2295C8u;
            // 0x2295cc: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229618u;
            goto label_229618;
        }
    }
    ctx->pc = 0x2295D0u;
    // 0x2295d0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2295d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2295d4: 0x50440010  beql        $v0, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2295D4u;
    {
        const bool branch_taken_0x2295d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x2295d4) {
            ctx->pc = 0x2295D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2295D4u;
            // 0x2295d8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229618u;
            goto label_229618;
        }
    }
    ctx->pc = 0x2295DCu;
    // 0x2295dc: 0x87a30032  lh          $v1, 0x32($sp)
    ctx->pc = 0x2295dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 50)));
    // 0x2295e0: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x2295e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2295e4: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x2295e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2295e8: 0x5420000b  bnel        $at, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x2295E8u;
    {
        const bool branch_taken_0x2295e8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2295e8) {
            ctx->pc = 0x2295ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2295E8u;
            // 0x2295ec: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229618u;
            goto label_229618;
        }
    }
    ctx->pc = 0x2295F0u;
    // 0x2295f0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x2295f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2295f4: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2295F4u;
    {
        const bool branch_taken_0x2295f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2295f4) {
            ctx->pc = 0x2295F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2295F4u;
            // 0x2295f8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229618u;
            goto label_229618;
        }
    }
    ctx->pc = 0x2295FCu;
    // 0x2295fc: 0x87a30036  lh          $v1, 0x36($sp)
    ctx->pc = 0x2295fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 54)));
    // 0x229600: 0x87a20034  lh          $v0, 0x34($sp)
    ctx->pc = 0x229600u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x229604: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x229604u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x229608: 0x54200003  bnel        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x229608u;
    {
        const bool branch_taken_0x229608 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x229608) {
            ctx->pc = 0x22960Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229608u;
            // 0x22960c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229618u;
            goto label_229618;
        }
    }
    ctx->pc = 0x229610u;
    // 0x229610: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x229610u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x229614: 0x21023  negu        $v0, $v0
    ctx->pc = 0x229614u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_229618:
    // 0x229618: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x229618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22961c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22961cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x229620: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x229620u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x229624: 0x3e00008  jr          $ra
    ctx->pc = 0x229624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x229628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229624u;
        // 0x229628: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22962Cu;
    // 0x22962c: 0x0  nop
    ctx->pc = 0x22962cu;
    // NOP
    ctx->pc = 0x229630u;
}
