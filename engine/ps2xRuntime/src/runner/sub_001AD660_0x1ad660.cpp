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

// Function: sub_001AD660
// Address: 0x1ad660 - 0x1adad0
void sub_001AD660_0x1ad660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AD660_0x1ad660");
#endif

    switch (ctx->pc) {
        case 0x1ad698u: goto label_1ad698;
        case 0x1ad708u: goto label_1ad708;
        case 0x1ad718u: goto label_1ad718;
        case 0x1ad724u: goto label_1ad724;
        case 0x1ad734u: goto label_1ad734;
        case 0x1ad744u: goto label_1ad744;
        case 0x1ad750u: goto label_1ad750;
        case 0x1ad760u: goto label_1ad760;
        case 0x1ad770u: goto label_1ad770;
        case 0x1ad77cu: goto label_1ad77c;
        case 0x1ad784u: goto label_1ad784;
        case 0x1ad78cu: goto label_1ad78c;
        case 0x1ad7c0u: goto label_1ad7c0;
        case 0x1ad7dcu: goto label_1ad7dc;
        case 0x1ad848u: goto label_1ad848;
        case 0x1ad87cu: goto label_1ad87c;
        case 0x1ad8f4u: goto label_1ad8f4;
        case 0x1ad914u: goto label_1ad914;
        case 0x1ad944u: goto label_1ad944;
        case 0x1ad9acu: goto label_1ad9ac;
        case 0x1ad9e0u: goto label_1ad9e0;
        case 0x1ad9f0u: goto label_1ad9f0;
        case 0x1ada38u: goto label_1ada38;
        case 0x1ada58u: goto label_1ada58;
        case 0x1ada8cu: goto label_1ada8c;
        case 0x1adaa0u: goto label_1adaa0;
        case 0x1adab4u: goto label_1adab4;
        default: break;
    }

    ctx->pc = 0x1ad660u;

    // 0x1ad660: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ad660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ad664: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1ad664u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad668: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ad668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ad66c: 0x248a000e  addiu       $t2, $a0, 0xE
    ctx->pc = 0x1ad66cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), 14));
    // 0x1ad670: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ad670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ad674: 0x24890003  addiu       $t1, $a0, 0x3
    ctx->pc = 0x1ad674u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x1ad678: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ad678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ad67c: 0x24880005  addiu       $t0, $a0, 0x5
    ctx->pc = 0x1ad67cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 5));
    // 0x1ad680: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x1ad680u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x1ad684: 0xafa4003c  sw          $a0, 0x3C($sp)
    ctx->pc = 0x1ad684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 4));
    // 0x1ad688: 0x26101e30  addiu       $s0, $s0, 0x1E30
    ctx->pc = 0x1ad688u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 7728));
    // 0x1ad68c: 0x24870034  addiu       $a3, $a0, 0x34
    ctx->pc = 0x1ad68cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 52));
    // 0x1ad690: 0x24860035  addiu       $a2, $a0, 0x35
    ctx->pc = 0x1ad690u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 53));
    // 0x1ad694: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1ad694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1ad698:
    // 0x1ad698: 0x92020064  lbu         $v0, 0x64($s0)
    ctx->pc = 0x1ad698u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x1ad69c: 0x1445003b  bne         $v0, $a1, . + 4 + (0x3B << 2)
    ctx->pc = 0x1AD69Cu;
    {
        const bool branch_taken_0x1ad69c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1ad69c) {
            ctx->pc = 0x1AD78Cu;
            goto label_1ad78c;
        }
    }
    ctx->pc = 0x1AD6A4u;
    // 0x1ad6a4: 0x95430000  lhu         $v1, 0x0($t2)
    ctx->pc = 0x1ad6a4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1ad6a8: 0x9602000e  lhu         $v0, 0xE($s0)
    ctx->pc = 0x1ad6a8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x1ad6ac: 0x14620037  bne         $v1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x1AD6ACu;
    {
        const bool branch_taken_0x1ad6ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ad6ac) {
            ctx->pc = 0x1AD78Cu;
            goto label_1ad78c;
        }
    }
    ctx->pc = 0x1AD6B4u;
    // 0x1ad6b4: 0x91230000  lbu         $v1, 0x0($t1)
    ctx->pc = 0x1ad6b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1ad6b8: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x1ad6b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1ad6bc: 0x14620033  bne         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1AD6BCu;
    {
        const bool branch_taken_0x1ad6bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ad6bc) {
            ctx->pc = 0x1AD78Cu;
            goto label_1ad78c;
        }
    }
    ctx->pc = 0x1AD6C4u;
    // 0x1ad6c4: 0x91030000  lbu         $v1, 0x0($t0)
    ctx->pc = 0x1ad6c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1ad6c8: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x1ad6c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x1ad6cc: 0x1462002f  bne         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x1AD6CCu;
    {
        const bool branch_taken_0x1ad6cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ad6cc) {
            ctx->pc = 0x1AD78Cu;
            goto label_1ad78c;
        }
    }
    ctx->pc = 0x1AD6D4u;
    // 0x1ad6d4: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x1ad6d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1ad6d8: 0x92020034  lbu         $v0, 0x34($s0)
    ctx->pc = 0x1ad6d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x1ad6dc: 0x1462002b  bne         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1AD6DCu;
    {
        const bool branch_taken_0x1ad6dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ad6dc) {
            ctx->pc = 0x1AD78Cu;
            goto label_1ad78c;
        }
    }
    ctx->pc = 0x1AD6E4u;
    // 0x1ad6e4: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x1ad6e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1ad6e8: 0x92020035  lbu         $v0, 0x35($s0)
    ctx->pc = 0x1ad6e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 53)));
    // 0x1ad6ec: 0x14620027  bne         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1AD6ECu;
    {
        const bool branch_taken_0x1ad6ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ad6ec) {
            ctx->pc = 0x1AD78Cu;
            goto label_1ad78c;
        }
    }
    ctx->pc = 0x1AD6F4u;
    // 0x1ad6f4: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x1ad6f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1ad6f8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1ad6f8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1ad6fc: 0x90420066  lbu         $v0, 0x66($v0)
    ctx->pc = 0x1ad6fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 102)));
    // 0x1ad700: 0xc050250  jal         func_140940
    ctx->pc = 0x1AD700u;
    SET_GPR_U32(ctx, 31, 0x1AD708u);
    ctx->pc = 0x1AD704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD700u;
    // 0x1ad704: 0x24440faa  addiu       $a0, $v0, 0xFAA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4010));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AD700u, 0x1AD708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD708u;
label_1ad708:
    // 0x1ad708: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ad708u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad70c: 0x92020066  lbu         $v0, 0x66($s0)
    ctx->pc = 0x1ad70cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 102)));
    // 0x1ad710: 0xc050250  jal         func_140940
    ctx->pc = 0x1AD710u;
    SET_GPR_U32(ctx, 31, 0x1AD718u);
    ctx->pc = 0x1AD714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD710u;
    // 0x1ad714: 0x24440faa  addiu       $a0, $v0, 0xFAA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4010));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AD710u, 0x1AD718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD718u;
label_1ad718:
    // 0x1ad718: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ad718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad71c: 0xc053090  jal         func_14C240
    ctx->pc = 0x1AD71Cu;
    SET_GPR_U32(ctx, 31, 0x1AD724u);
    ctx->pc = 0x1AD720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD71Cu;
    // 0x1ad720: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C240u, 0x1AD71Cu, 0x1AD724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD724u;
label_1ad724:
    // 0x1ad724: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x1ad724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1ad728: 0x90420066  lbu         $v0, 0x66($v0)
    ctx->pc = 0x1ad728u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 102)));
    // 0x1ad72c: 0xc050250  jal         func_140940
    ctx->pc = 0x1AD72Cu;
    SET_GPR_U32(ctx, 31, 0x1AD734u);
    ctx->pc = 0x1AD730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD72Cu;
    // 0x1ad730: 0x24440faf  addiu       $a0, $v0, 0xFAF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4015));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AD72Cu, 0x1AD734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD734u;
label_1ad734:
    // 0x1ad734: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ad734u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad738: 0x92020066  lbu         $v0, 0x66($s0)
    ctx->pc = 0x1ad738u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 102)));
    // 0x1ad73c: 0xc050250  jal         func_140940
    ctx->pc = 0x1AD73Cu;
    SET_GPR_U32(ctx, 31, 0x1AD744u);
    ctx->pc = 0x1AD740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD73Cu;
    // 0x1ad740: 0x24440faf  addiu       $a0, $v0, 0xFAF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4015));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AD73Cu, 0x1AD744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD744u;
label_1ad744:
    // 0x1ad744: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ad744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad748: 0xc053090  jal         func_14C240
    ctx->pc = 0x1AD748u;
    SET_GPR_U32(ctx, 31, 0x1AD750u);
    ctx->pc = 0x1AD74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD748u;
    // 0x1ad74c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C240u, 0x1AD748u, 0x1AD750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD750u;
label_1ad750:
    // 0x1ad750: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x1ad750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1ad754: 0x90420066  lbu         $v0, 0x66($v0)
    ctx->pc = 0x1ad754u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 102)));
    // 0x1ad758: 0xc050250  jal         func_140940
    ctx->pc = 0x1AD758u;
    SET_GPR_U32(ctx, 31, 0x1AD760u);
    ctx->pc = 0x1AD75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD758u;
    // 0x1ad75c: 0x24440fb4  addiu       $a0, $v0, 0xFB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AD758u, 0x1AD760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD760u;
label_1ad760:
    // 0x1ad760: 0x92030066  lbu         $v1, 0x66($s0)
    ctx->pc = 0x1ad760u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 102)));
    // 0x1ad764: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ad764u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad768: 0xc050250  jal         func_140940
    ctx->pc = 0x1AD768u;
    SET_GPR_U32(ctx, 31, 0x1AD770u);
    ctx->pc = 0x1AD76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD768u;
    // 0x1ad76c: 0x24640fb4  addiu       $a0, $v1, 0xFB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AD768u, 0x1AD770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD770u;
label_1ad770:
    // 0x1ad770: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ad770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad774: 0xc053090  jal         func_14C240
    ctx->pc = 0x1AD774u;
    SET_GPR_U32(ctx, 31, 0x1AD77Cu);
    ctx->pc = 0x1AD778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD774u;
    // 0x1ad778: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C240u, 0x1AD774u, 0x1AD77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD77Cu;
label_1ad77c:
    // 0x1ad77c: 0xc06b9a4  jal         func_1AE690
    ctx->pc = 0x1AD77Cu;
    SET_GPR_U32(ctx, 31, 0x1AD784u);
    ctx->pc = 0x1AD780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD77Cu;
    // 0x1ad780: 0x8fa4003c  lw          $a0, 0x3C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AE690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AE690u, 0x1AD77Cu, 0x1AD784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD784u;
label_1ad784:
    // 0x1ad784: 0x100000cc  b           . + 4 + (0xCC << 2)
    ctx->pc = 0x1AD784u;
    {
        const bool branch_taken_0x1ad784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD784u;
        // 0x1ad788: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad784) {
            ctx->pc = 0x1ADAB8u;
            goto label_1adab8;
        }
    }
    ctx->pc = 0x1AD78Cu;
label_1ad78c:
    // 0x1ad78c: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1ad78cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1ad790: 0x29620004  slti        $v0, $t3, 0x4
    ctx->pc = 0x1ad790u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1ad794: 0x1440ffc0  bnez        $v0, . + 4 + (-0x40 << 2)
    ctx->pc = 0x1AD794u;
    {
        const bool branch_taken_0x1ad794 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AD798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD794u;
        // 0x1ad798: 0x26100080  addiu       $s0, $s0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad794) {
            ctx->pc = 0x1AD698u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad698;
        }
    }
    ctx->pc = 0x1AD79Cu;
    // 0x1ad79c: 0x90830010  lbu         $v1, 0x10($a0)
    ctx->pc = 0x1ad79cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1ad7a0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ad7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ad7a4: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AD7A4u;
    {
        const bool branch_taken_0x1ad7a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ad7a4) {
            ctx->pc = 0x1AD7A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD7A4u;
            // 0x1ad7a8: 0x90820003  lbu         $v0, 0x3($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD7C0u;
            goto label_1ad7c0;
        }
    }
    ctx->pc = 0x1AD7ACu;
    // 0x1ad7ac: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1ad7acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1ad7b0: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x1ad7b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x1ad7b4: 0x8c4236e0  lw          $v0, 0x36E0($v0)
    ctx->pc = 0x1ad7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3936E0u));
    // 0x1ad7b8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1AD7B8u;
    {
        const bool branch_taken_0x1ad7b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD7B8u;
        // 0x1ad7bc: 0x435021  addu        $t2, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad7b8) {
            ctx->pc = 0x1AD7DCu;
            goto label_1ad7dc;
        }
    }
    ctx->pc = 0x1AD7C0u;
label_1ad7c0:
    // 0x1ad7c0: 0x5040008b  beql        $v0, $zero, . + 4 + (0x8B << 2)
    ctx->pc = 0x1AD7C0u;
    {
        const bool branch_taken_0x1ad7c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad7c0) {
            ctx->pc = 0x1AD7C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD7C0u;
            // 0x1ad7c4: 0x9487000e  lhu         $a3, 0xE($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD9F0u;
            goto label_1ad9f0;
        }
    }
    ctx->pc = 0x1AD7C8u;
    // 0x1ad7c8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ad7c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ad7cc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1ad7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1ad7d0: 0x8c4236d4  lw          $v0, 0x36D4($v0)
    ctx->pc = 0x1ad7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3936D4u));
    // 0x1ad7d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ad7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ad7d8: 0x244affff  addiu       $t2, $v0, -0x1
    ctx->pc = 0x1ad7d8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1ad7dc:
    // 0x1ad7dc: 0x90870067  lbu         $a3, 0x67($a0)
    ctx->pc = 0x1ad7dcu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 103)));
    // 0x1ad7e0: 0x4483c  dsll32      $t1, $a0, 0
    ctx->pc = 0x1ad7e0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1ad7e4: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x1ad7e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x1ad7e8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1ad7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1ad7ec: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1ad7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1ad7f0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1ad7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1ad7f4: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x1ad7f4u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x1ad7f8: 0x24c61cf0  addiu       $a2, $a2, 0x1CF0
    ctx->pc = 0x1ad7f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7408));
    // 0x1ad7fc: 0x24631cf4  addiu       $v1, $v1, 0x1CF4
    ctx->pc = 0x1ad7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7412));
    // 0x1ad800: 0x24a5de70  addiu       $a1, $a1, -0x2190
    ctx->pc = 0x1ad800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958704));
    // 0x1ad804: 0x24421cf8  addiu       $v0, $v0, 0x1CF8
    ctx->pc = 0x1ad804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7416));
    // 0x1ad808: 0x24e80001  addiu       $t0, $a3, 0x1
    ctx->pc = 0x1ad808u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1ad80c: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x1ad80cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1ad810: 0xa0880067  sb          $t0, 0x67($a0)
    ctx->pc = 0x1ad810u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 103), (uint8_t)GPR_U32(ctx, 8));
    // 0x1ad814: 0xe93821  addu        $a3, $a3, $t1
    ctx->pc = 0x1ad814u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x1ad818: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1ad818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ad81c: 0xa4ea006a  sh          $t2, 0x6A($a3)
    ctx->pc = 0x1ad81cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 106), (uint16_t)GPR_U32(ctx, 10));
    // 0x1ad820: 0x8f889bf8  lw          $t0, -0x6408($gp)
    ctx->pc = 0x1ad820u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941688)));
    // 0x1ad824: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x1ad824u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1ad828: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x1ad828u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x1ad82c: 0x78880  sll         $s1, $a3, 2
    ctx->pc = 0x1ad82cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1ad830: 0xd13021  addu        $a2, $a2, $s1
    ctx->pc = 0x1ad830u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x1ad834: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1ad834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1ad838: 0xacca0000  sw          $t2, 0x0($a2)
    ctx->pc = 0x1ad838u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 10));
    // 0x1ad83c: 0x518021  addu        $s0, $v0, $s1
    ctx->pc = 0x1ad83cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1ad840: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1AD840u;
    SET_GPR_U32(ctx, 31, 0x1AD848u);
    ctx->pc = 0x1AD844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD840u;
    // 0x1ad844: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1AD840u, 0x1AD848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD848u;
label_1ad848:
    // 0x1ad848: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1ad848u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1ad84c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1ad84cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1ad850: 0x24631cfc  addiu       $v1, $v1, 0x1CFC
    ctx->pc = 0x1ad850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7420));
    // 0x1ad854: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1ad854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1ad858: 0x24421d00  addiu       $v0, $v0, 0x1D00
    ctx->pc = 0x1ad858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7424));
    // 0x1ad85c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1ad85cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ad860: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1ad860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1ad864: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1ad864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1ad868: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x1ad868u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x1ad86c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1ad86cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1ad870: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1ad870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ad874: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1AD874u;
    SET_GPR_U32(ctx, 31, 0x1AD87Cu);
    ctx->pc = 0x1AD878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD874u;
    // 0x1ad878: 0x27a5003c  addiu       $a1, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1AD874u, 0x1AD87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD87Cu;
label_1ad87c:
    // 0x1ad87c: 0x8f849bf8  lw          $a0, -0x6408($gp)
    ctx->pc = 0x1ad87cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941688)));
    // 0x1ad880: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1ad880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ad884: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x1ad884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1ad888: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1ad888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1ad88c: 0xaf849bf8  sw          $a0, -0x6408($gp)
    ctx->pc = 0x1ad88cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941688), GPR_U32(ctx, 4));
    // 0x1ad890: 0x90440010  lbu         $a0, 0x10($v0)
    ctx->pc = 0x1ad890u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1ad894: 0x1083007d  beq         $a0, $v1, . + 4 + (0x7D << 2)
    ctx->pc = 0x1AD894u;
    {
        const bool branch_taken_0x1ad894 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ad894) {
            ctx->pc = 0x1ADA8Cu;
            goto label_1ada8c;
        }
    }
    ctx->pc = 0x1AD89Cu;
    // 0x1ad89c: 0x90430005  lbu         $v1, 0x5($v0)
    ctx->pc = 0x1ad89cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1ad8a0: 0x5460007f  bnel        $v1, $zero, . + 4 + (0x7F << 2)
    ctx->pc = 0x1AD8A0u;
    {
        const bool branch_taken_0x1ad8a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ad8a0) {
            ctx->pc = 0x1AD8A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD8A0u;
            // 0x1ad8a4: 0x306400ff  andi        $a0, $v1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ADAA0u;
            goto label_1adaa0;
        }
    }
    ctx->pc = 0x1AD8A8u;
    // 0x1ad8a8: 0x9447000e  lhu         $a3, 0xE($v0)
    ctx->pc = 0x1ad8a8u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x1ad8ac: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1ad8acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1ad8b0: 0xe3001a  div         $zero, $a3, $v1
    ctx->pc = 0x1ad8b0u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ad8b4: 0x3010  mfhi        $a2
    ctx->pc = 0x1ad8b4u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x1ad8b8: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1ad8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1ad8bc: 0x8c6536e4  lw          $a1, 0x36E4($v1)
    ctx->pc = 0x1ad8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x3936E4u));
    // 0x1ad8c0: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x1ad8c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1ad8c4: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x1AD8C4u;
    {
        const bool branch_taken_0x1ad8c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD8C4u;
        // 0x1ad8c8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad8c4) {
            ctx->pc = 0x1AD920u;
            goto label_1ad920;
        }
    }
    ctx->pc = 0x1AD8CCu;
    // 0x1ad8cc: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1ad8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1ad8d0: 0x3c042aaa  lui         $a0, 0x2AAA
    ctx->pc = 0x1ad8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)10922 << 16));
    // 0x1ad8d4: 0x8c6836e8  lw          $t0, 0x36E8($v1)
    ctx->pc = 0x1ad8d4u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x3936E8u));
    // 0x1ad8d8: 0x3483aaab  ori         $v1, $a0, 0xAAAB
    ctx->pc = 0x1ad8d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)43691);
    // 0x1ad8dc: 0x670018  mult        $zero, $v1, $a3
    ctx->pc = 0x1ad8dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1ad8e0: 0x727c2  srl         $a0, $a3, 31
    ctx->pc = 0x1ad8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x1ad8e4: 0x0  nop
    ctx->pc = 0x1ad8e4u;
    // NOP
    // 0x1ad8e8: 0x1810  mfhi        $v1
    ctx->pc = 0x1ad8e8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1ad8ec: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1ad8ecu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1ad8f0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1ad8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ad8f4:
    // 0x1ad8f4: 0x85030000  lh          $v1, 0x0($t0)
    ctx->pc = 0x1ad8f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1ad8f8: 0x54830006  bnel        $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AD8F8u;
    {
        const bool branch_taken_0x1ad8f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ad8f8) {
            ctx->pc = 0x1AD8FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD8F8u;
            // 0x1ad8fc: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD914u;
            goto label_1ad914;
        }
    }
    ctx->pc = 0x1AD900u;
    // 0x1ad900: 0x91840  sll         $v1, $t1, 1
    ctx->pc = 0x1ad900u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x1ad904: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x1ad904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x1ad908: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ad908u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ad90c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AD90Cu;
    {
        const bool branch_taken_0x1ad90c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD90Cu;
        // 0x1ad910: 0xc33021  addu        $a2, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad90c) {
            ctx->pc = 0x1AD924u;
            goto label_1ad924;
        }
    }
    ctx->pc = 0x1AD914u;
label_1ad914:
    // 0x1ad914: 0x125182a  slt         $v1, $t1, $a1
    ctx->pc = 0x1ad914u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1ad918: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1AD918u;
    {
        const bool branch_taken_0x1ad918 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AD91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD918u;
        // 0x1ad91c: 0x25080002  addiu       $t0, $t0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad918) {
            ctx->pc = 0x1AD8F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad8f4;
        }
    }
    ctx->pc = 0x1AD920u;
label_1ad920:
    // 0x1ad920: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x1ad920u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ad924:
    // 0x1ad924: 0x90450034  lbu         $a1, 0x34($v0)
    ctx->pc = 0x1ad924u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x1ad928: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1ad928u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1ad92c: 0x8c6336c8  lw          $v1, 0x36C8($v1)
    ctx->pc = 0x1ad92cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3936C8u));
    // 0x1ad930: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x1ad930u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1ad934: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1ad934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1ad938: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1ad938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1ad93c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1ad93cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1ad940: 0x246b0001  addiu       $t3, $v1, 0x1
    ctx->pc = 0x1ad940u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1ad944:
    // 0x1ad944: 0x90480067  lbu         $t0, 0x67($v0)
    ctx->pc = 0x1ad944u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 103)));
    // 0x1ad948: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x1ad948u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x1ad94c: 0x8faa003c  lw          $t2, 0x3C($sp)
    ctx->pc = 0x1ad94cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1ad950: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x1ad950u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x1ad954: 0x3c06001b  lui         $a2, 0x1B
    ctx->pc = 0x1ad954u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27 << 16));
    // 0x1ad958: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1ad958u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1ad95c: 0x24e71cf0  addiu       $a3, $a3, 0x1CF0
    ctx->pc = 0x1ad95cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7408));
    // 0x1ad960: 0x24a51cf4  addiu       $a1, $a1, 0x1CF4
    ctx->pc = 0x1ad960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7412));
    // 0x1ad964: 0x24c6ddc0  addiu       $a2, $a2, -0x2240
    ctx->pc = 0x1ad964u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958528));
    // 0x1ad968: 0x24631cf8  addiu       $v1, $v1, 0x1CF8
    ctx->pc = 0x1ad968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7416));
    // 0x1ad96c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1ad96cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ad970: 0x25090001  addiu       $t1, $t0, 0x1
    ctx->pc = 0x1ad970u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1ad974: 0x84040  sll         $t0, $t0, 1
    ctx->pc = 0x1ad974u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x1ad978: 0xa0490067  sb          $t1, 0x67($v0)
    ctx->pc = 0x1ad978u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 103), (uint8_t)GPR_U32(ctx, 9));
    // 0x1ad97c: 0x10a1021  addu        $v0, $t0, $t2
    ctx->pc = 0x1ad97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x1ad980: 0xa44b006a  sh          $t3, 0x6A($v0)
    ctx->pc = 0x1ad980u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 106), (uint16_t)GPR_U32(ctx, 11));
    // 0x1ad984: 0x8f889bf8  lw          $t0, -0x6408($gp)
    ctx->pc = 0x1ad984u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941688)));
    // 0x1ad988: 0x81080  sll         $v0, $t0, 2
    ctx->pc = 0x1ad988u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1ad98c: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x1ad98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1ad990: 0x28880  sll         $s1, $v0, 2
    ctx->pc = 0x1ad990u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ad994: 0xf13821  addu        $a3, $a3, $s1
    ctx->pc = 0x1ad994u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 17)));
    // 0x1ad998: 0xb11021  addu        $v0, $a1, $s1
    ctx->pc = 0x1ad998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x1ad99c: 0xaceb0000  sw          $t3, 0x0($a3)
    ctx->pc = 0x1ad99cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 11));
    // 0x1ad9a0: 0x718021  addu        $s0, $v1, $s1
    ctx->pc = 0x1ad9a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1ad9a4: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1AD9A4u;
    SET_GPR_U32(ctx, 31, 0x1AD9ACu);
    ctx->pc = 0x1AD9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD9A4u;
    // 0x1ad9a8: 0xac460000  sw          $a2, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1AD9A4u, 0x1AD9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD9ACu;
label_1ad9ac:
    // 0x1ad9ac: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1ad9acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1ad9b0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1ad9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1ad9b4: 0x24631cfc  addiu       $v1, $v1, 0x1CFC
    ctx->pc = 0x1ad9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7420));
    // 0x1ad9b8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1ad9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1ad9bc: 0x24421d00  addiu       $v0, $v0, 0x1D00
    ctx->pc = 0x1ad9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7424));
    // 0x1ad9c0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1ad9c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ad9c4: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1ad9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1ad9c8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1ad9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1ad9cc: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x1ad9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x1ad9d0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1ad9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1ad9d4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1ad9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ad9d8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1AD9D8u;
    SET_GPR_U32(ctx, 31, 0x1AD9E0u);
    ctx->pc = 0x1AD9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD9D8u;
    // 0x1ad9dc: 0x27a5003c  addiu       $a1, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1AD9D8u, 0x1AD9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD9E0u;
label_1ad9e0:
    // 0x1ad9e0: 0x8f839bf8  lw          $v1, -0x6408($gp)
    ctx->pc = 0x1ad9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941688)));
    // 0x1ad9e4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ad9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ad9e8: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x1AD9E8u;
    {
        const bool branch_taken_0x1ad9e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD9E8u;
        // 0x1ad9ec: 0xaf839bf8  sw          $v1, -0x6408($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941688), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad9e8) {
            ctx->pc = 0x1ADAB4u;
            goto label_1adab4;
        }
    }
    ctx->pc = 0x1AD9F0u;
label_1ad9f0:
    // 0x1ad9f0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1ad9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1ad9f4: 0xe2001a  div         $zero, $a3, $v0
    ctx->pc = 0x1ad9f4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ad9f8: 0x3010  mfhi        $a2
    ctx->pc = 0x1ad9f8u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x1ad9fc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1ad9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1ada00: 0x8c4536e4  lw          $a1, 0x36E4($v0)
    ctx->pc = 0x1ada00u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x3936E4u));
    // 0x1ada04: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x1ada04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1ada08: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x1ADA08u;
    {
        const bool branch_taken_0x1ada08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADA08u;
        // 0x1ada0c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ada08) {
            ctx->pc = 0x1ADA68u;
            goto label_1ada68;
        }
    }
    ctx->pc = 0x1ADA10u;
    // 0x1ada10: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1ada10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1ada14: 0x3c032aaa  lui         $v1, 0x2AAA
    ctx->pc = 0x1ada14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10922 << 16));
    // 0x1ada18: 0x8c4836e8  lw          $t0, 0x36E8($v0)
    ctx->pc = 0x1ada18u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x3936E8u));
    // 0x1ada1c: 0x3462aaab  ori         $v0, $v1, 0xAAAB
    ctx->pc = 0x1ada1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43691);
    // 0x1ada20: 0x470018  mult        $zero, $v0, $a3
    ctx->pc = 0x1ada20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1ada24: 0x71fc2  srl         $v1, $a3, 31
    ctx->pc = 0x1ada24u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x1ada28: 0x0  nop
    ctx->pc = 0x1ada28u;
    // NOP
    // 0x1ada2c: 0x1010  mfhi        $v0
    ctx->pc = 0x1ada2cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1ada30: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1ada30u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1ada34: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1ada34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1ada38:
    // 0x1ada38: 0x85020000  lh          $v0, 0x0($t0)
    ctx->pc = 0x1ada38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1ada3c: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1ADA3Cu;
    {
        const bool branch_taken_0x1ada3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ada3c) {
            ctx->pc = 0x1ADA40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ADA3Cu;
            // 0x1ada40: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ADA58u;
            goto label_1ada58;
        }
    }
    ctx->pc = 0x1ADA44u;
    // 0x1ada44: 0x91040  sll         $v0, $t1, 1
    ctx->pc = 0x1ada44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x1ada48: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1ada48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x1ada4c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1ada4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ada50: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1ADA50u;
    {
        const bool branch_taken_0x1ada50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADA50u;
        // 0x1ada54: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ada50) {
            ctx->pc = 0x1ADA6Cu;
            goto label_1ada6c;
        }
    }
    ctx->pc = 0x1ADA58u;
label_1ada58:
    // 0x1ada58: 0x125102a  slt         $v0, $t1, $a1
    ctx->pc = 0x1ada58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1ada5c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1ADA5Cu;
    {
        const bool branch_taken_0x1ada5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ADA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADA5Cu;
        // 0x1ada60: 0x25080002  addiu       $t0, $t0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ada5c) {
            ctx->pc = 0x1ADA38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ada38;
        }
    }
    ctx->pc = 0x1ADA64u;
    // 0x1ada64: 0x0  nop
    ctx->pc = 0x1ada64u;
    // NOP
label_1ada68:
    // 0x1ada68: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x1ada68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ada6c:
    // 0x1ada6c: 0x90850034  lbu         $a1, 0x34($a0)
    ctx->pc = 0x1ada6cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x1ada70: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1ada70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1ada74: 0x8c4236c8  lw          $v0, 0x36C8($v0)
    ctx->pc = 0x1ada74u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3936C8u));
    // 0x1ada78: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x1ada78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1ada7c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1ada7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1ada80: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1ada80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1ada84: 0x1000ff55  b           . + 4 + (-0xAB << 2)
    ctx->pc = 0x1ADA84u;
    {
        const bool branch_taken_0x1ada84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADA84u;
        // 0x1ada88: 0x625021  addu        $t2, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ada84) {
            ctx->pc = 0x1AD7DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad7dc;
        }
    }
    ctx->pc = 0x1ADA8Cu;
label_1ada8c:
    // 0x1ada8c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1ada8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1ada90: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x1ada90u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1ada94: 0x8c6336e0  lw          $v1, 0x36E0($v1)
    ctx->pc = 0x1ada94u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3936E0u));
    // 0x1ada98: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x1ADA98u;
    {
        const bool branch_taken_0x1ada98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADA98u;
        // 0x1ada9c: 0x645821  addu        $t3, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ada98) {
            ctx->pc = 0x1AD944u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad944;
        }
    }
    ctx->pc = 0x1ADAA0u;
label_1adaa0:
    // 0x1adaa0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1adaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1adaa4: 0x8c6336d0  lw          $v1, 0x36D0($v1)
    ctx->pc = 0x1adaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3936D0u));
    // 0x1adaa8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1adaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1adaac: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x1ADAACu;
    {
        const bool branch_taken_0x1adaac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ADAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADAACu;
        // 0x1adab0: 0x246bffff  addiu       $t3, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1adaac) {
            ctx->pc = 0x1AD944u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad944;
        }
    }
    ctx->pc = 0x1ADAB4u;
label_1adab4:
    // 0x1adab4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1adab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1adab8:
    // 0x1adab8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1adab8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1adabc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1adabcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1adac0: 0x3e00008  jr          $ra
    ctx->pc = 0x1ADAC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ADAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADAC0u;
        // 0x1adac4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ADAC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ADAC8u;
    // 0x1adac8: 0x0  nop
    ctx->pc = 0x1adac8u;
    // NOP
    // 0x1adacc: 0x0  nop
    ctx->pc = 0x1adaccu;
    // NOP
    ctx->pc = 0x1adad0u;
}
