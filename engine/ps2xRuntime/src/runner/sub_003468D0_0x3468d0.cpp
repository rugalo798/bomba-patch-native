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

// Function: sub_003468D0
// Address: 0x3468d0 - 0x346c00
void sub_003468D0_0x3468d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003468D0_0x3468d0");
#endif

    switch (ctx->pc) {
        case 0x346904u: goto label_346904;
        case 0x346918u: goto label_346918;
        case 0x34692cu: goto label_34692c;
        case 0x346938u: goto label_346938;
        case 0x346964u: goto label_346964;
        case 0x34696cu: goto label_34696c;
        case 0x346974u: goto label_346974;
        case 0x34697cu: goto label_34697c;
        case 0x3469acu: goto label_3469ac;
        case 0x3469b4u: goto label_3469b4;
        case 0x3469bcu: goto label_3469bc;
        case 0x3469c4u: goto label_3469c4;
        case 0x3469d0u: goto label_3469d0;
        case 0x3469dcu: goto label_3469dc;
        case 0x346a08u: goto label_346a08;
        case 0x346a2cu: goto label_346a2c;
        case 0x346a38u: goto label_346a38;
        case 0x346a48u: goto label_346a48;
        case 0x346a58u: goto label_346a58;
        case 0x346a7cu: goto label_346a7c;
        case 0x346aa0u: goto label_346aa0;
        case 0x346aacu: goto label_346aac;
        case 0x346abcu: goto label_346abc;
        case 0x346accu: goto label_346acc;
        case 0x346ad8u: goto label_346ad8;
        case 0x346ae8u: goto label_346ae8;
        case 0x346af8u: goto label_346af8;
        case 0x346b10u: goto label_346b10;
        case 0x346b38u: goto label_346b38;
        case 0x346b50u: goto label_346b50;
        case 0x346b78u: goto label_346b78;
        case 0x346b90u: goto label_346b90;
        case 0x346bb8u: goto label_346bb8;
        case 0x346bc8u: goto label_346bc8;
        default: break;
    }

    ctx->pc = 0x3468d0u;

    // 0x3468d0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3468d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x3468d4: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x3468d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x3468d8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x3468d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x3468dc: 0x27a60074  addiu       $a2, $sp, 0x74
    ctx->pc = 0x3468dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x3468e0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3468e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3468e4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3468e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3468e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3468e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3468ec: 0x27b30060  addiu       $s3, $sp, 0x60
    ctx->pc = 0x3468ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x3468f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3468f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3468f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3468f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3468f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3468f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3468fc: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x3468FCu;
    SET_GPR_U32(ctx, 31, 0x346904u);
    ctx->pc = 0x346900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3468FCu;
    // 0x346900: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x3468FCu, 0x346904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346904u;
label_346904:
    // 0x346904: 0x9226000a  lbu         $a2, 0xA($s1)
    ctx->pc = 0x346904u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x346908: 0x27a4007d  addiu       $a0, $sp, 0x7D
    ctx->pc = 0x346908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 125));
    // 0x34690c: 0x8e30000c  lw          $s0, 0xC($s1)
    ctx->pc = 0x34690cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x346910: 0xc0bd8ec  jal         func_2F63B0
    ctx->pc = 0x346910u;
    SET_GPR_U32(ctx, 31, 0x346918u);
    ctx->pc = 0x346914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346910u;
    // 0x346914: 0x27a5007c  addiu       $a1, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F63B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F63B0u, 0x346910u, 0x346918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346918u;
label_346918:
    // 0x346918: 0x93a6007d  lbu         $a2, 0x7D($sp)
    ctx->pc = 0x346918u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 125)));
    // 0x34691c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34691cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346920: 0x93a7007c  lbu         $a3, 0x7C($sp)
    ctx->pc = 0x346920u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x346924: 0xc0c2a54  jal         func_30A950
    ctx->pc = 0x346924u;
    SET_GPR_U32(ctx, 31, 0x34692Cu);
    ctx->pc = 0x346928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346924u;
    // 0x346928: 0x27a4007e  addiu       $a0, $sp, 0x7E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 126));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A950u, 0x346924u, 0x34692Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34692Cu;
label_34692c:
    // 0x34692c: 0x9225000a  lbu         $a1, 0xA($s1)
    ctx->pc = 0x34692cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x346930: 0xc0bc9f4  jal         func_2F27D0
    ctx->pc = 0x346930u;
    SET_GPR_U32(ctx, 31, 0x346938u);
    ctx->pc = 0x346934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346930u;
    // 0x346934: 0x27a4007f  addiu       $a0, $sp, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F27D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F27D0u, 0x346930u, 0x346938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346938u;
label_346938:
    // 0x346938: 0x93a5007f  lbu         $a1, 0x7F($sp)
    ctx->pc = 0x346938u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 127)));
    // 0x34693c: 0x2ca10029  sltiu       $at, $a1, 0x29
    ctx->pc = 0x34693cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)41) ? 1 : 0);
    // 0x346940: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x346940u;
    {
        const bool branch_taken_0x346940 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x346940) {
            ctx->pc = 0x346964u;
            goto label_346964;
        }
    }
    ctx->pc = 0x346948u;
    // 0x346948: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x346948u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x34694c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x34694cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x346950: 0x24637880  addiu       $v1, $v1, 0x7880
    ctx->pc = 0x346950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30848));
    // 0x346954: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x346954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x346958: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x346958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x34695c: 0x400008  jr          $v0
    ctx->pc = 0x34695Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x346964u: goto label_346964;
            case 0x34696Cu: goto label_34696c;
            case 0x346974u: goto label_346974;
            case 0x34697Cu: goto label_34697c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34695Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x346964u;
label_346964:
    // 0x346964: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x346964u;
    {
        const bool branch_taken_0x346964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x346968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346964u;
        // 0x346968: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346964) {
            ctx->pc = 0x346980u;
            goto label_346980;
        }
    }
    ctx->pc = 0x34696Cu;
label_34696c:
    // 0x34696c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x34696Cu;
    {
        const bool branch_taken_0x34696c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x346970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34696Cu;
        // 0x346970: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34696c) {
            ctx->pc = 0x346980u;
            goto label_346980;
        }
    }
    ctx->pc = 0x346974u;
label_346974:
    // 0x346974: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x346974u;
    {
        const bool branch_taken_0x346974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x346978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346974u;
        // 0x346978: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346974) {
            ctx->pc = 0x346980u;
            goto label_346980;
        }
    }
    ctx->pc = 0x34697Cu;
label_34697c:
    // 0x34697c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x34697cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_346980:
    // 0x346980: 0x93a2007e  lbu         $v0, 0x7E($sp)
    ctx->pc = 0x346980u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 126)));
    // 0x346984: 0x2c410029  sltiu       $at, $v0, 0x29
    ctx->pc = 0x346984u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)41) ? 1 : 0);
    // 0x346988: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x346988u;
    {
        const bool branch_taken_0x346988 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x346988) {
            ctx->pc = 0x3469ACu;
            goto label_3469ac;
        }
    }
    ctx->pc = 0x346990u;
    // 0x346990: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x346990u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x346994: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x346994u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x346998: 0x246377d0  addiu       $v1, $v1, 0x77D0
    ctx->pc = 0x346998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30672));
    // 0x34699c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34699cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3469a0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3469a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3469a4: 0x400008  jr          $v0
    ctx->pc = 0x3469A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3469ACu: goto label_3469ac;
            case 0x3469B4u: goto label_3469b4;
            case 0x3469BCu: goto label_3469bc;
            case 0x3469C4u: goto label_3469c4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3469A4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3469ACu;
label_3469ac:
    // 0x3469ac: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3469ACu;
    {
        const bool branch_taken_0x3469ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3469B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3469ACu;
        // 0x3469b0: 0x24120004  addiu       $s2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3469ac) {
            ctx->pc = 0x3469C8u;
            goto label_3469c8;
        }
    }
    ctx->pc = 0x3469B4u;
label_3469b4:
    // 0x3469b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3469B4u;
    {
        const bool branch_taken_0x3469b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3469B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3469B4u;
        // 0x3469b8: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3469b4) {
            ctx->pc = 0x3469C8u;
            goto label_3469c8;
        }
    }
    ctx->pc = 0x3469BCu;
label_3469bc:
    // 0x3469bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3469BCu;
    {
        const bool branch_taken_0x3469bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3469C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3469BCu;
        // 0x3469c0: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3469bc) {
            ctx->pc = 0x3469C8u;
            goto label_3469c8;
        }
    }
    ctx->pc = 0x3469C4u;
label_3469c4:
    // 0x3469c4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x3469c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3469c8:
    // 0x3469c8: 0xc0bc914  jal         func_2F2450
    ctx->pc = 0x3469C8u;
    SET_GPR_U32(ctx, 31, 0x3469D0u);
    ctx->pc = 0x3469CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3469C8u;
    // 0x3469cc: 0x27a4007b  addiu       $a0, $sp, 0x7B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 123));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2450u, 0x3469C8u, 0x3469D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3469D0u;
label_3469d0:
    // 0x3469d0: 0x93a5007e  lbu         $a1, 0x7E($sp)
    ctx->pc = 0x3469d0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 126)));
    // 0x3469d4: 0xc0bc914  jal         func_2F2450
    ctx->pc = 0x3469D4u;
    SET_GPR_U32(ctx, 31, 0x3469DCu);
    ctx->pc = 0x3469D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3469D4u;
    // 0x3469d8: 0x27a4007a  addiu       $a0, $sp, 0x7A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 122));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2450u, 0x3469D4u, 0x3469DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3469DCu;
label_3469dc:
    // 0x3469dc: 0x93a3007e  lbu         $v1, 0x7E($sp)
    ctx->pc = 0x3469dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 126)));
    // 0x3469e0: 0x3a420002  xori        $v0, $s2, 0x2
    ctx->pc = 0x3469e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)2);
    // 0x3469e4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3469e4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3469e8: 0x386200ee  xori        $v0, $v1, 0xEE
    ctx->pc = 0x3469e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)238);
    // 0x3469ec: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3469ECu;
    {
        const bool branch_taken_0x3469ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3469F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3469ECu;
        // 0x3469f0: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3469ec) {
            ctx->pc = 0x3469FCu;
            goto label_3469fc;
        }
    }
    ctx->pc = 0x3469F4u;
    // 0x3469f4: 0x3a220001  xori        $v0, $s1, 0x1
    ctx->pc = 0x3469f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x3469f8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3469f8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3469fc:
    // 0x3469fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3469fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346a00: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346A00u;
    SET_GPR_U32(ctx, 31, 0x346A08u);
    ctx->pc = 0x346A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346A00u;
    // 0x346a04: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346A00u, 0x346A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346A08u;
label_346a08:
    // 0x346a08: 0x3a420001  xori        $v0, $s2, 0x1
    ctx->pc = 0x346a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x346a0c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x346a0cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x346a10: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x346A10u;
    {
        const bool branch_taken_0x346a10 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x346a10) {
            ctx->pc = 0x346A20u;
            goto label_346a20;
        }
    }
    ctx->pc = 0x346A18u;
    // 0x346a18: 0x3a220002  xori        $v0, $s1, 0x2
    ctx->pc = 0x346a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)2);
    // 0x346a1c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x346a1cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_346a20:
    // 0x346a20: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x346a20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346a24: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346A24u;
    SET_GPR_U32(ctx, 31, 0x346A2Cu);
    ctx->pc = 0x346A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346A24u;
    // 0x346a28: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346A24u, 0x346A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346A2Cu;
label_346a2c:
    // 0x346a2c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x346a2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346a30: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x346A30u;
    SET_GPR_U32(ctx, 31, 0x346A38u);
    ctx->pc = 0x346A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346A30u;
    // 0x346a34: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x346A30u, 0x346A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346A38u;
label_346a38:
    // 0x346a38: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x346a38u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346a3c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x346a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346a40: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x346A40u;
    SET_GPR_U32(ctx, 31, 0x346A48u);
    ctx->pc = 0x346A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346A40u;
    // 0x346a44: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x346A40u, 0x346A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346A48u;
label_346a48:
    // 0x346a48: 0x2823025  or          $a2, $s4, $v0
    ctx->pc = 0x346a48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x346a4c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x346a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346a50: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346A50u;
    SET_GPR_U32(ctx, 31, 0x346A58u);
    ctx->pc = 0x346A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346A50u;
    // 0x346a54: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346A50u, 0x346A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346A58u;
label_346a58:
    // 0x346a58: 0x2513026  xor         $a2, $s2, $s1
    ctx->pc = 0x346a58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 17));
    // 0x346a5c: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x346a5cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x346a60: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x346A60u;
    {
        const bool branch_taken_0x346a60 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x346a60) {
            ctx->pc = 0x346A70u;
            goto label_346a70;
        }
    }
    ctx->pc = 0x346A68u;
    // 0x346a68: 0x3a220001  xori        $v0, $s1, 0x1
    ctx->pc = 0x346a68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x346a6c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x346a6cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_346a70:
    // 0x346a70: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x346a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346a74: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346A74u;
    SET_GPR_U32(ctx, 31, 0x346A7Cu);
    ctx->pc = 0x346A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346A74u;
    // 0x346a78: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346A74u, 0x346A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346A7Cu;
label_346a7c:
    // 0x346a7c: 0x2513026  xor         $a2, $s2, $s1
    ctx->pc = 0x346a7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 17));
    // 0x346a80: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x346a80u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x346a84: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x346A84u;
    {
        const bool branch_taken_0x346a84 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x346a84) {
            ctx->pc = 0x346A94u;
            goto label_346a94;
        }
    }
    ctx->pc = 0x346A8Cu;
    // 0x346a8c: 0x3a220002  xori        $v0, $s1, 0x2
    ctx->pc = 0x346a8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)2);
    // 0x346a90: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x346a90u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_346a94:
    // 0x346a94: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x346a94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346a98: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346A98u;
    SET_GPR_U32(ctx, 31, 0x346AA0u);
    ctx->pc = 0x346A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346A98u;
    // 0x346a9c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346A98u, 0x346AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346AA0u;
label_346aa0:
    // 0x346aa0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x346aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346aa4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x346AA4u;
    SET_GPR_U32(ctx, 31, 0x346AACu);
    ctx->pc = 0x346AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346AA4u;
    // 0x346aa8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x346AA4u, 0x346AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346AACu;
label_346aac:
    // 0x346aac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x346aacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346ab0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x346ab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346ab4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x346AB4u;
    SET_GPR_U32(ctx, 31, 0x346ABCu);
    ctx->pc = 0x346AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346AB4u;
    // 0x346ab8: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x346AB4u, 0x346ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346ABCu;
label_346abc:
    // 0x346abc: 0x2223025  or          $a2, $s1, $v0
    ctx->pc = 0x346abcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x346ac0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x346ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346ac4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346AC4u;
    SET_GPR_U32(ctx, 31, 0x346ACCu);
    ctx->pc = 0x346AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346AC4u;
    // 0x346ac8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346AC4u, 0x346ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346ACCu;
label_346acc:
    // 0x346acc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x346accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346ad0: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x346AD0u;
    SET_GPR_U32(ctx, 31, 0x346AD8u);
    ctx->pc = 0x346AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346AD0u;
    // 0x346ad4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x346AD0u, 0x346AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346AD8u;
label_346ad8:
    // 0x346ad8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x346ad8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346adc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x346adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346ae0: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x346AE0u;
    SET_GPR_U32(ctx, 31, 0x346AE8u);
    ctx->pc = 0x346AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346AE0u;
    // 0x346ae4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x346AE0u, 0x346AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346AE8u;
label_346ae8:
    // 0x346ae8: 0x2223025  or          $a2, $s1, $v0
    ctx->pc = 0x346ae8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x346aec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x346aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346af0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346AF0u;
    SET_GPR_U32(ctx, 31, 0x346AF8u);
    ctx->pc = 0x346AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346AF0u;
    // 0x346af4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346AF0u, 0x346AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346AF8u;
label_346af8:
    // 0x346af8: 0x93a2007b  lbu         $v0, 0x7B($sp)
    ctx->pc = 0x346af8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 123)));
    // 0x346afc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x346afcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346b00: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x346b00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x346b04: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x346b04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x346b08: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346B08u;
    SET_GPR_U32(ctx, 31, 0x346B10u);
    ctx->pc = 0x346B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346B08u;
    // 0x346b0c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346B08u, 0x346B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346B10u;
label_346b10:
    // 0x346b10: 0x93a2007a  lbu         $v0, 0x7A($sp)
    ctx->pc = 0x346b10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 122)));
    // 0x346b14: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x346b14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x346b18: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x346b18u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x346b1c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x346B1Cu;
    {
        const bool branch_taken_0x346b1c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x346b1c) {
            ctx->pc = 0x346B2Cu;
            goto label_346b2c;
        }
    }
    ctx->pc = 0x346B24u;
    // 0x346b24: 0x10102b  sltu        $v0, $zero, $s0
    ctx->pc = 0x346b24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x346b28: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x346b28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_346b2c:
    // 0x346b2c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x346b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346b30: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346B30u;
    SET_GPR_U32(ctx, 31, 0x346B38u);
    ctx->pc = 0x346B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346B30u;
    // 0x346b34: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346B30u, 0x346B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346B38u;
label_346b38:
    // 0x346b38: 0x93a2007b  lbu         $v0, 0x7B($sp)
    ctx->pc = 0x346b38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 123)));
    // 0x346b3c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x346b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346b40: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x346b40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x346b44: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x346b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x346b48: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346B48u;
    SET_GPR_U32(ctx, 31, 0x346B50u);
    ctx->pc = 0x346B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346B48u;
    // 0x346b4c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346B48u, 0x346B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346B50u;
label_346b50:
    // 0x346b50: 0x93a2007a  lbu         $v0, 0x7A($sp)
    ctx->pc = 0x346b50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 122)));
    // 0x346b54: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x346b54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x346b58: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x346b58u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x346b5c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x346B5Cu;
    {
        const bool branch_taken_0x346b5c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x346b5c) {
            ctx->pc = 0x346B6Cu;
            goto label_346b6c;
        }
    }
    ctx->pc = 0x346B64u;
    // 0x346b64: 0x10102b  sltu        $v0, $zero, $s0
    ctx->pc = 0x346b64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x346b68: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x346b68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_346b6c:
    // 0x346b6c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x346b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346b70: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346B70u;
    SET_GPR_U32(ctx, 31, 0x346B78u);
    ctx->pc = 0x346B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346B70u;
    // 0x346b74: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346B70u, 0x346B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346B78u;
label_346b78:
    // 0x346b78: 0x93a2007b  lbu         $v0, 0x7B($sp)
    ctx->pc = 0x346b78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 123)));
    // 0x346b7c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x346b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346b80: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x346b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x346b84: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x346b84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x346b88: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346B88u;
    SET_GPR_U32(ctx, 31, 0x346B90u);
    ctx->pc = 0x346B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346B88u;
    // 0x346b8c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346B88u, 0x346B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346B90u;
label_346b90:
    // 0x346b90: 0x93a2007a  lbu         $v0, 0x7A($sp)
    ctx->pc = 0x346b90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 122)));
    // 0x346b94: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x346b94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x346b98: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x346b98u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x346b9c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x346B9Cu;
    {
        const bool branch_taken_0x346b9c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x346b9c) {
            ctx->pc = 0x346BACu;
            goto label_346bac;
        }
    }
    ctx->pc = 0x346BA4u;
    // 0x346ba4: 0x10102b  sltu        $v0, $zero, $s0
    ctx->pc = 0x346ba4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x346ba8: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x346ba8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_346bac:
    // 0x346bac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x346bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346bb0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346BB0u;
    SET_GPR_U32(ctx, 31, 0x346BB8u);
    ctx->pc = 0x346BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346BB0u;
    // 0x346bb4: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346BB0u, 0x346BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346BB8u;
label_346bb8:
    // 0x346bb8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x346bb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346bbc: 0x24040083  addiu       $a0, $zero, 0x83
    ctx->pc = 0x346bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
    // 0x346bc0: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x346BC0u;
    SET_GPR_U32(ctx, 31, 0x346BC8u);
    ctx->pc = 0x346BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346BC0u;
    // 0x346bc4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x346BC0u, 0x346BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346BC8u;
label_346bc8:
    // 0x346bc8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x346bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x346bcc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x346bccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x346bd0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x346bd0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x346bd4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x346bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x346bd8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x346bd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x346bdc: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x346bdcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x346be0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x346be0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x346be4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x346be4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346be8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x346be8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x346bec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x346becu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x346bf0: 0x3e00008  jr          $ra
    ctx->pc = 0x346BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x346BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346BF0u;
        // 0x346bf4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346BF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x346BF8u;
    // 0x346bf8: 0x0  nop
    ctx->pc = 0x346bf8u;
    // NOP
    // 0x346bfc: 0x0  nop
    ctx->pc = 0x346bfcu;
    // NOP
    ctx->pc = 0x346c00u;
}
