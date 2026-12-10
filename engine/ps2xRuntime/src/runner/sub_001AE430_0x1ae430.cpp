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

// Function: sub_001AE430
// Address: 0x1ae430 - 0x1ae690
void sub_001AE430_0x1ae430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AE430_0x1ae430");
#endif

    switch (ctx->pc) {
        case 0x1ae458u: goto label_1ae458;
        case 0x1ae464u: goto label_1ae464;
        case 0x1ae46cu: goto label_1ae46c;
        case 0x1ae478u: goto label_1ae478;
        case 0x1ae48cu: goto label_1ae48c;
        case 0x1ae498u: goto label_1ae498;
        case 0x1ae4c4u: goto label_1ae4c4;
        case 0x1ae4c8u: goto label_1ae4c8;
        case 0x1ae4d4u: goto label_1ae4d4;
        case 0x1ae500u: goto label_1ae500;
        case 0x1ae514u: goto label_1ae514;
        case 0x1ae520u: goto label_1ae520;
        case 0x1ae530u: goto label_1ae530;
        case 0x1ae540u: goto label_1ae540;
        case 0x1ae548u: goto label_1ae548;
        case 0x1ae558u: goto label_1ae558;
        case 0x1ae590u: goto label_1ae590;
        case 0x1ae5acu: goto label_1ae5ac;
        case 0x1ae5b4u: goto label_1ae5b4;
        case 0x1ae5c0u: goto label_1ae5c0;
        case 0x1ae5d8u: goto label_1ae5d8;
        case 0x1ae604u: goto label_1ae604;
        case 0x1ae60cu: goto label_1ae60c;
        case 0x1ae618u: goto label_1ae618;
        case 0x1ae620u: goto label_1ae620;
        case 0x1ae630u: goto label_1ae630;
        case 0x1ae63cu: goto label_1ae63c;
        case 0x1ae658u: goto label_1ae658;
        case 0x1ae664u: goto label_1ae664;
        case 0x1ae66cu: goto label_1ae66c;
        default: break;
    }

    ctx->pc = 0x1ae430u;

    // 0x1ae430: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1ae430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1ae434: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1ae434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1ae438: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ae438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ae43c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ae43cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ae440: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ae440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ae444: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ae444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ae448: 0x8c930000  lw          $s3, 0x0($a0)
    ctx->pc = 0x1ae448u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ae44c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ae44cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae450: 0xc06ae9c  jal         func_1ABA70
    ctx->pc = 0x1AE450u;
    SET_GPR_U32(ctx, 31, 0x1AE458u);
    ctx->pc = 0x1AE454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE450u;
    // 0x1ae454: 0x8c840044  lw          $a0, 0x44($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ABA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ABA70u, 0x1AE450u, 0x1AE458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE458u;
label_1ae458:
    // 0x1ae458: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x1ae458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1ae45c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1AE45Cu;
    SET_GPR_U32(ctx, 31, 0x1AE464u);
    ctx->pc = 0x1AE460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE45Cu;
    // 0x1ae460: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1AE45Cu, 0x1AE464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE464u;
label_1ae464:
    // 0x1ae464: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x1AE464u;
    SET_GPR_U32(ctx, 31, 0x1AE46Cu);
    ctx->pc = 0x1AE468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE464u;
    // 0x1ae468: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x1AE464u, 0x1AE46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE46Cu;
label_1ae46c:
    // 0x1ae46c: 0x92620066  lbu         $v0, 0x66($s3)
    ctx->pc = 0x1ae46cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 102)));
    // 0x1ae470: 0xc050250  jal         func_140940
    ctx->pc = 0x1AE470u;
    SET_GPR_U32(ctx, 31, 0x1AE478u);
    ctx->pc = 0x1AE474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE470u;
    // 0x1ae474: 0x24440fa0  addiu       $a0, $v0, 0xFA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AE470u, 0x1AE478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE478u;
label_1ae478:
    // 0x1ae478: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ae478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae47c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1ae47cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1ae480: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1ae480u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ae484: 0xc053090  jal         func_14C240
    ctx->pc = 0x1AE484u;
    SET_GPR_U32(ctx, 31, 0x1AE48Cu);
    ctx->pc = 0x1AE488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE484u;
    // 0x1ae488: 0x26500004  addiu       $s0, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C240u, 0x1AE484u, 0x1AE48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE48Cu;
label_1ae48c:
    // 0x1ae48c: 0x92620066  lbu         $v0, 0x66($s3)
    ctx->pc = 0x1ae48cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 102)));
    // 0x1ae490: 0xc050250  jal         func_140940
    ctx->pc = 0x1AE490u;
    SET_GPR_U32(ctx, 31, 0x1AE498u);
    ctx->pc = 0x1AE494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE490u;
    // 0x1ae494: 0x24440fb9  addiu       $a0, $v0, 0xFB9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4025));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AE490u, 0x1AE498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE498u;
label_1ae498:
    // 0x1ae498: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ae498u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae49c: 0x8f829bf4  lw          $v0, -0x640C($gp)
    ctx->pc = 0x1ae49cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941684)));
    // 0x1ae4a0: 0x28410007  slti        $at, $v0, 0x7
    ctx->pc = 0x1ae4a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x1ae4a4: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AE4A4u;
    {
        const bool branch_taken_0x1ae4a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae4a4) {
            ctx->pc = 0x1AE4C4u;
            goto label_1ae4c4;
        }
    }
    ctx->pc = 0x1AE4ACu;
    // 0x1ae4ac: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1ae4acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ae4b0: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x1ae4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1ae4b4: 0x10a00055  beqz        $a1, . + 4 + (0x55 << 2)
    ctx->pc = 0x1AE4B4u;
    {
        const bool branch_taken_0x1ae4b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae4b4) {
            ctx->pc = 0x1AE60Cu;
            goto label_1ae60c;
        }
    }
    ctx->pc = 0x1AE4BCu;
    // 0x1ae4bc: 0xc053090  jal         func_14C240
    ctx->pc = 0x1AE4BCu;
    SET_GPR_U32(ctx, 31, 0x1AE4C4u);
    ctx->pc = 0x1AE4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE4BCu;
    // 0x1ae4c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C240u, 0x1AE4BCu, 0x1AE4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE4C4u;
label_1ae4c4:
    // 0x1ae4c4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1ae4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1ae4c8:
    // 0x1ae4c8: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1ae4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ae4cc: 0xc05311c  jal         func_14C470
    ctx->pc = 0x1AE4CCu;
    SET_GPR_U32(ctx, 31, 0x1AE4D4u);
    ctx->pc = 0x1AE4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE4CCu;
    // 0x1ae4d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C470u, 0x1AE4CCu, 0x1AE4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE4D4u;
label_1ae4d4:
    // 0x1ae4d4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1ae4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1ae4d8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ae4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ae4dc: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1AE4DCu;
    {
        const bool branch_taken_0x1ae4dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ae4dc) {
            ctx->pc = 0x1AE540u;
            goto label_1ae540;
        }
    }
    ctx->pc = 0x1AE4E4u;
    // 0x1ae4e4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1ae4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ae4e8: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x1ae4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1ae4ec: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1AE4ECu;
    {
        const bool branch_taken_0x1ae4ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae4ec) {
            ctx->pc = 0x1AE540u;
            goto label_1ae540;
        }
    }
    ctx->pc = 0x1AE4F4u;
    // 0x1ae4f4: 0x92620068  lbu         $v0, 0x68($s3)
    ctx->pc = 0x1ae4f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 104)));
    // 0x1ae4f8: 0xc050250  jal         func_140940
    ctx->pc = 0x1AE4F8u;
    SET_GPR_U32(ctx, 31, 0x1AE500u);
    ctx->pc = 0x1AE4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE4F8u;
    // 0x1ae4fc: 0x24440fa5  addiu       $a0, $v0, 0xFA5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4005));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AE4F8u, 0x1AE500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE500u;
label_1ae500:
    // 0x1ae500: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ae500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae504: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1ae504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ae508: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x1ae508u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1ae50c: 0xc052ff8  jal         func_14BFE0
    ctx->pc = 0x1AE50Cu;
    SET_GPR_U32(ctx, 31, 0x1AE514u);
    ctx->pc = 0x1AE510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE50Cu;
    // 0x1ae510: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BFE0u, 0x1AE50Cu, 0x1AE514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE514u;
label_1ae514:
    // 0x1ae514: 0x92620068  lbu         $v0, 0x68($s3)
    ctx->pc = 0x1ae514u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 104)));
    // 0x1ae518: 0xc050250  jal         func_140940
    ctx->pc = 0x1AE518u;
    SET_GPR_U32(ctx, 31, 0x1AE520u);
    ctx->pc = 0x1AE51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE518u;
    // 0x1ae51c: 0x24440fbe  addiu       $a0, $v0, 0xFBE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4030));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AE518u, 0x1AE520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE520u;
label_1ae520:
    // 0x1ae520: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ae520u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae524: 0x1220003e  beqz        $s1, . + 4 + (0x3E << 2)
    ctx->pc = 0x1AE524u;
    {
        const bool branch_taken_0x1ae524 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae524) {
            ctx->pc = 0x1AE620u;
            goto label_1ae620;
        }
    }
    ctx->pc = 0x1AE52Cu;
    // 0x1ae52c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1ae52cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1ae530:
    // 0x1ae530: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ae530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae534: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x1ae534u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1ae538: 0xc052ff8  jal         func_14BFE0
    ctx->pc = 0x1AE538u;
    SET_GPR_U32(ctx, 31, 0x1AE540u);
    ctx->pc = 0x1AE53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE538u;
    // 0x1ae53c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BFE0u, 0x1AE538u, 0x1AE540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE540u;
label_1ae540:
    // 0x1ae540: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1AE540u;
    SET_GPR_U32(ctx, 31, 0x1AE548u);
    ctx->pc = 0x1AE544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE540u;
    // 0x1ae544: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1AE540u, 0x1AE548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE548u;
label_1ae548:
    // 0x1ae548: 0x92620066  lbu         $v0, 0x66($s3)
    ctx->pc = 0x1ae548u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 102)));
    // 0x1ae54c: 0x24500fb9  addiu       $s0, $v0, 0xFB9
    ctx->pc = 0x1ae54cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4025));
    // 0x1ae550: 0xc050250  jal         func_140940
    ctx->pc = 0x1AE550u;
    SET_GPR_U32(ctx, 31, 0x1AE558u);
    ctx->pc = 0x1AE554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE550u;
    // 0x1ae554: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AE550u, 0x1AE558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE558u;
label_1ae558:
    // 0x1ae558: 0x92640010  lbu         $a0, 0x10($s3)
    ctx->pc = 0x1ae558u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1ae55c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ae55cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ae560: 0x10830014  beq         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1AE560u;
    {
        const bool branch_taken_0x1ae560 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ae560) {
            ctx->pc = 0x1AE5B4u;
            goto label_1ae5b4;
        }
    }
    ctx->pc = 0x1AE568u;
    // 0x1ae568: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1ae568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ae56c: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AE56Cu;
    {
        const bool branch_taken_0x1ae56c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ae56c) {
            ctx->pc = 0x1AE590u;
            goto label_1ae590;
        }
    }
    ctx->pc = 0x1AE574u;
    // 0x1ae574: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1ae574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ae578: 0x1083003c  beq         $a0, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x1AE578u;
    {
        const bool branch_taken_0x1ae578 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ae578) {
            ctx->pc = 0x1AE66Cu;
            goto label_1ae66c;
        }
    }
    ctx->pc = 0x1AE580u;
    // 0x1ae580: 0x1080003a  beqz        $a0, . + 4 + (0x3A << 2)
    ctx->pc = 0x1AE580u;
    {
        const bool branch_taken_0x1ae580 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae580) {
            ctx->pc = 0x1AE66Cu;
            goto label_1ae66c;
        }
    }
    ctx->pc = 0x1AE588u;
    // 0x1ae588: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1AE588u;
    {
        const bool branch_taken_0x1ae588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae588) {
            ctx->pc = 0x1AE604u;
            goto label_1ae604;
        }
    }
    ctx->pc = 0x1AE590u;
label_1ae590:
    // 0x1ae590: 0x92620066  lbu         $v0, 0x66($s3)
    ctx->pc = 0x1ae590u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 102)));
    // 0x1ae594: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ae594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae598: 0x26660038  addiu       $a2, $s3, 0x38
    ctx->pc = 0x1ae598u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
    // 0x1ae59c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ae59cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae5a0: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x1ae5a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1ae5a4: 0xc05e22c  jal         func_1788B0
    ctx->pc = 0x1AE5A4u;
    SET_GPR_U32(ctx, 31, 0x1AE5ACu);
    ctx->pc = 0x1AE5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE5A4u;
    // 0x1ae5a8: 0x24450fa0  addiu       $a1, $v0, 0xFA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1788B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1788B0u, 0x1AE5A4u, 0x1AE5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE5ACu;
label_1ae5ac:
    // 0x1ae5ac: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1AE5ACu;
    {
        const bool branch_taken_0x1ae5ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ae5ac) {
            ctx->pc = 0x1AE604u;
            goto label_1ae604;
        }
    }
    ctx->pc = 0x1AE5B4u;
label_1ae5b4:
    // 0x1ae5b4: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x1ae5b4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
    // 0x1ae5b8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1ae5b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae5bc: 0x2631a930  addiu       $s1, $s1, -0x56D0
    ctx->pc = 0x1ae5bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294945072));
label_1ae5c0:
    // 0x1ae5c0: 0x92270000  lbu         $a3, 0x0($s1)
    ctx->pc = 0x1ae5c0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ae5c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ae5c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae5c8: 0x92280001  lbu         $t0, 0x1($s1)
    ctx->pc = 0x1ae5c8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x1ae5cc: 0x24051f40  addiu       $a1, $zero, 0x1F40
    ctx->pc = 0x1ae5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8000));
    // 0x1ae5d0: 0xc05e1d8  jal         func_178760
    ctx->pc = 0x1AE5D0u;
    SET_GPR_U32(ctx, 31, 0x1AE5D8u);
    ctx->pc = 0x1AE5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE5D0u;
    // 0x1ae5d4: 0x26660038  addiu       $a2, $s3, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178760u, 0x1AE5D0u, 0x1AE5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE5D8u;
label_1ae5d8:
    // 0x1ae5d8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1ae5d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1ae5dc: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x1ae5dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x1ae5e0: 0x2a420015  slti        $v0, $s2, 0x15
    ctx->pc = 0x1ae5e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x1ae5e4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1AE5E4u;
    {
        const bool branch_taken_0x1ae5e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AE5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE5E4u;
        // 0x1ae5e8: 0x26730002  addiu       $s3, $s3, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae5e4) {
            ctx->pc = 0x1AE5C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ae5c0;
        }
    }
    ctx->pc = 0x1AE5ECu;
    // 0x1ae5ec: 0x240500cc  addiu       $a1, $zero, 0xCC
    ctx->pc = 0x1ae5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 204));
    // 0x1ae5f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ae5f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae5f4: 0x24061f40  addiu       $a2, $zero, 0x1F40
    ctx->pc = 0x1ae5f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8000));
    // 0x1ae5f8: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1ae5f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae5fc: 0xc05e2b4  jal         func_178AD0
    ctx->pc = 0x1AE5FCu;
    SET_GPR_U32(ctx, 31, 0x1AE604u);
    ctx->pc = 0x1AE600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE5FCu;
    // 0x1ae600: 0x24080006  addiu       $t0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178AD0u, 0x1AE5FCu, 0x1AE604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE604u;
label_1ae604:
    // 0x1ae604: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1AE604u;
    {
        const bool branch_taken_0x1ae604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE604u;
        // 0x1ae608: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae604) {
            ctx->pc = 0x1AE670u;
            goto label_1ae670;
        }
    }
    ctx->pc = 0x1AE60Cu;
label_1ae60c:
    // 0x1ae60c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1ae60cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ae610: 0xc0527d8  jal         func_149F60
    ctx->pc = 0x1AE610u;
    SET_GPR_U32(ctx, 31, 0x1AE618u);
    ctx->pc = 0x1AE614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE610u;
    // 0x1ae614: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149F60u, 0x1AE610u, 0x1AE618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE618u;
label_1ae618:
    // 0x1ae618: 0x1000ffab  b           . + 4 + (-0x55 << 2)
    ctx->pc = 0x1AE618u;
    {
        const bool branch_taken_0x1ae618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE618u;
        // 0x1ae61c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae618) {
            ctx->pc = 0x1AE4C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ae4c8;
        }
    }
    ctx->pc = 0x1AE620u;
label_1ae620:
    // 0x1ae620: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1ae620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ae624: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1ae624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1ae628: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x1AE628u;
    SET_GPR_U32(ctx, 31, 0x1AE630u);
    ctx->pc = 0x1AE62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE628u;
    // 0x1ae62c: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x1AE628u, 0x1AE630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE630u;
label_1ae630:
    // 0x1ae630: 0x8f84808c  lw          $a0, -0x7F74($gp)
    ctx->pc = 0x1ae630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934668)));
    // 0x1ae634: 0xc053d08  jal         func_14F420
    ctx->pc = 0x1AE634u;
    SET_GPR_U32(ctx, 31, 0x1AE63Cu);
    ctx->pc = 0x1AE638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE634u;
    // 0x1ae638: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x1AE634u, 0x1AE63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE63Cu;
label_1ae63c:
    // 0x1ae63c: 0x92630068  lbu         $v1, 0x68($s3)
    ctx->pc = 0x1ae63cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 104)));
    // 0x1ae640: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ae640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae644: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1ae644u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ae648: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x1ae648u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1ae64c: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x1ae64cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1ae650: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1AE650u;
    SET_GPR_U32(ctx, 31, 0x1AE658u);
    ctx->pc = 0x1AE654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE650u;
    // 0x1ae654: 0x24650fbe  addiu       $a1, $v1, 0xFBE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4030));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1AE650u, 0x1AE658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE658u;
label_1ae658:
    // 0x1ae658: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ae658u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ae65c: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1AE65Cu;
    SET_GPR_U32(ctx, 31, 0x1AE664u);
    ctx->pc = 0x1AE660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE65Cu;
    // 0x1ae660: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1AE65Cu, 0x1AE664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE664u;
label_1ae664:
    // 0x1ae664: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x1AE664u;
    {
        const bool branch_taken_0x1ae664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AE668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE664u;
        // 0x1ae668: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ae664) {
            ctx->pc = 0x1AE530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ae530;
        }
    }
    ctx->pc = 0x1AE66Cu;
label_1ae66c:
    // 0x1ae66c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1ae66cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1ae670:
    // 0x1ae670: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ae670u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ae674: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ae674u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ae678: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ae678u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ae67c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ae67cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ae680: 0x3e00008  jr          $ra
    ctx->pc = 0x1AE680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AE684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE680u;
        // 0x1ae684: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AE680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AE688u;
    // 0x1ae688: 0x0  nop
    ctx->pc = 0x1ae688u;
    // NOP
    // 0x1ae68c: 0x0  nop
    ctx->pc = 0x1ae68cu;
    // NOP
    ctx->pc = 0x1ae690u;
}
