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

// Function: sub_00168338
// Address: 0x168338 - 0x168518
void sub_00168338_0x168338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00168338_0x168338");
#endif

    switch (ctx->pc) {
        case 0x168390u: goto label_168390;
        case 0x1683d0u: goto label_1683d0;
        case 0x1683e4u: goto label_1683e4;
        case 0x1683f0u: goto label_1683f0;
        case 0x168410u: goto label_168410;
        case 0x168420u: goto label_168420;
        case 0x16842cu: goto label_16842c;
        case 0x168458u: goto label_168458;
        case 0x16848cu: goto label_16848c;
        case 0x16849cu: goto label_16849c;
        case 0x1684acu: goto label_1684ac;
        case 0x1684c0u: goto label_1684c0;
        case 0x1684c8u: goto label_1684c8;
        default: break;
    }

    ctx->pc = 0x168338u;

    // 0x168338: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x168338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16833c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16833cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x168340: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x168340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x168344: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x168344u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168348: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x168348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x16834c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16834cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x168350: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x168350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x168354: 0x14430017  bne         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x168354u;
    {
        const bool branch_taken_0x168354 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x168358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168354u;
        // 0x168358: 0x92240002  lbu         $a0, 0x2($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168354) {
            ctx->pc = 0x1683B4u;
            goto label_1683b4;
        }
    }
    ctx->pc = 0x16835Cu;
    // 0x16835c: 0x82230002  lb          $v1, 0x2($s1)
    ctx->pc = 0x16835cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x168360: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x168360u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x168364: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x168364u;
    {
        const bool branch_taken_0x168364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x168364) {
            ctx->pc = 0x168368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x168364u;
            // 0x168368: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1683B4u;
            goto label_1683b4;
        }
    }
    ctx->pc = 0x16836Cu;
    // 0x16836c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x16836cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x168370: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x168370u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x168374: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x168374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x168378: 0x8c63c210  lw          $v1, -0x3DF0($v1)
    ctx->pc = 0x168378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294951440)));
    // 0x16837c: 0x600008  jr          $v1
    ctx->pc = 0x16837Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x168388u: goto label_168388;
            case 0x1683A8u: goto label_1683a8;
            case 0x1683B0u: goto label_1683b0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16837Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x168384u;
    // 0x168384: 0x0  nop
    ctx->pc = 0x168384u;
    // NOP
label_168388:
    // 0x168388: 0xc059f66  jal         func_167D98
    ctx->pc = 0x168388u;
    SET_GPR_U32(ctx, 31, 0x168390u);
    ctx->pc = 0x16838Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168388u;
    // 0x16838c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167D98u, 0x168388u, 0x168390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168390u;
label_168390:
    // 0x168390: 0xa2200002  sb          $zero, 0x2($s1)
    ctx->pc = 0x168390u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x168394: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x168394u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x168398: 0x24637834  addiu       $v1, $v1, 0x7834
    ctx->pc = 0x168398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30772));
    // 0x16839c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x16839cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x367834u));
    // 0x1683a0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1683a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1683a4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1683a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x367834u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x367834u, _value); } while (0);
label_1683a8:
    // 0x1683a8: 0xa2200002  sb          $zero, 0x2($s1)
    ctx->pc = 0x1683a8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x1683ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1683acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1683b0:
    // 0x1683b0: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x1683b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_1683b4:
    // 0x1683b4: 0x41600  sll         $v0, $a0, 24
    ctx->pc = 0x1683b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x1683b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1683b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1683bc: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x1683bcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x1683c0: 0x5443002c  bnel        $v0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x1683C0u;
    {
        const bool branch_taken_0x1683c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1683c0) {
            ctx->pc = 0x1683C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1683C0u;
            // 0x1683c4: 0x41600  sll         $v0, $a0, 24 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x168474u;
            goto label_168474;
        }
    }
    ctx->pc = 0x1683C8u;
    // 0x1683c8: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x1683C8u;
    SET_GPR_U32(ctx, 31, 0x1683D0u);
    ctx->pc = 0x1683CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1683C8u;
    // 0x1683cc: 0x24042000  addiu       $a0, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x1683C8u, 0x1683D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1683D0u;
label_1683d0:
    // 0x1683d0: 0xde250028  ld          $a1, 0x28($s1)
    ctx->pc = 0x1683d0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x1683d4: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x1683d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x1683d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1683d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1683dc: 0xc05a2e0  jal         func_168B80
    ctx->pc = 0x1683DCu;
    SET_GPR_U32(ctx, 31, 0x1683E4u);
    ctx->pc = 0x1683E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1683DCu;
    // 0x1683e0: 0x52af8  dsll        $a1, $a1, 11 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 11);
    ctx->in_delay_slot = false;
    ctx->pc = 0x168B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168B80u, 0x1683DCu, 0x1683E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1683E4u;
label_1683e4:
    // 0x1683e4: 0x24042001  addiu       $a0, $zero, 0x2001
    ctx->pc = 0x1683e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8193));
    // 0x1683e8: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x1683E8u;
    SET_GPR_U32(ctx, 31, 0x1683F0u);
    ctx->pc = 0x1683ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1683E8u;
    // 0x1683ec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x1683E8u, 0x1683F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1683F0u;
label_1683f0:
    // 0x1683f0: 0x6010005  bgez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1683F0u;
    {
        const bool branch_taken_0x1683f0 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x1683F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1683F0u;
        // 0x1683f4: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1683f0) {
            ctx->pc = 0x168408u;
            goto label_168408;
        }
    }
    ctx->pc = 0x1683F8u;
    // 0x1683f8: 0x10183c  dsll32      $v1, $s0, 0
    ctx->pc = 0x1683f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 0));
    // 0x1683fc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1683fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x168400: 0xa2220002  sb          $v0, 0x2($s1)
    ctx->pc = 0x168400u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x168404: 0xae230034  sw          $v1, 0x34($s1)
    ctx->pc = 0x168404u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 3));
label_168408:
    // 0x168408: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x168408u;
    SET_GPR_U32(ctx, 31, 0x168410u);
    ctx->pc = 0x16840Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168408u;
    // 0x16840c: 0x24042100  addiu       $a0, $zero, 0x2100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x168408u, 0x168410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168410u;
label_168410:
    // 0x168410: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x168410u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x168414: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x168414u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x168418: 0xc05a35c  jal         func_168D70
    ctx->pc = 0x168418u;
    SET_GPR_U32(ctx, 31, 0x168420u);
    ctx->pc = 0x16841Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168418u;
    // 0x16841c: 0x8e260020  lw          $a2, 0x20($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168D70u, 0x168418u, 0x168420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168420u;
label_168420:
    // 0x168420: 0x24042101  addiu       $a0, $zero, 0x2101
    ctx->pc = 0x168420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8449));
    // 0x168424: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x168424u;
    SET_GPR_U32(ctx, 31, 0x16842Cu);
    ctx->pc = 0x168428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168424u;
    // 0x168428: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x168424u, 0x16842Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16842Cu;
label_16842c:
    // 0x16842c: 0x600000a  bltz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x16842Cu;
    {
        const bool branch_taken_0x16842c = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x168430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16842Cu;
        // 0x168430: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16842c) {
            ctx->pc = 0x168458u;
            goto label_168458;
        }
    }
    ctx->pc = 0x168434u;
    // 0x168434: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x168434u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x168438: 0xa2220002  sb          $v0, 0x2($s1)
    ctx->pc = 0x168438u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x16843c: 0x24637830  addiu       $v1, $v1, 0x7830
    ctx->pc = 0x16843cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30768));
    // 0x168440: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x168440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x168444: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x168444u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x367830u));
    // 0x168448: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x168448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16844c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x16844cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x367830u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x367830u, _value); } while (0);
    // 0x168450: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x168450u;
    {
        const bool branch_taken_0x168450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168450u;
        // 0x168454: 0x41600  sll         $v0, $a0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168450) {
            ctx->pc = 0x168474u;
            goto label_168474;
        }
    }
    ctx->pc = 0x168458u;
label_168458:
    // 0x168458: 0x10183c  dsll32      $v1, $s0, 0
    ctx->pc = 0x168458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 0));
    // 0x16845c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x16845cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x168460: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x168460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x168464: 0xa2220002  sb          $v0, 0x2($s1)
    ctx->pc = 0x168464u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x168468: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x168468u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x16846c: 0xae230034  sw          $v1, 0x34($s1)
    ctx->pc = 0x16846cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 3));
    // 0x168470: 0x41600  sll         $v0, $a0, 24
    ctx->pc = 0x168470u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
label_168474:
    // 0x168474: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x168474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x168478: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x168478u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x16847c: 0x1443001d  bne         $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x16847Cu;
    {
        const bool branch_taken_0x16847c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x168480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16847Cu;
        // 0x168480: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16847c) {
            ctx->pc = 0x1684F4u;
            goto label_1684f4;
        }
    }
    ctx->pc = 0x168484u;
    // 0x168484: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x168484u;
    SET_GPR_U32(ctx, 31, 0x16848Cu);
    ctx->pc = 0x168488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168484u;
    // 0x168488: 0x24042200  addiu       $a0, $zero, 0x2200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x168484u, 0x16848Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16848Cu;
label_16848c:
    // 0x16848c: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x16848cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x168490: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x168490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x168494: 0xc05a30e  jal         func_168C38
    ctx->pc = 0x168494u;
    SET_GPR_U32(ctx, 31, 0x16849Cu);
    ctx->pc = 0x168498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168494u;
    // 0x168498: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168C38u, 0x168494u, 0x16849Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16849Cu;
label_16849c:
    // 0x16849c: 0x4410008  bgez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x16849Cu;
    {
        const bool branch_taken_0x16849c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x16849c) {
            ctx->pc = 0x1684C0u;
            goto label_1684c0;
        }
    }
    ctx->pc = 0x1684A4u;
    // 0x1684a4: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x1684A4u;
    SET_GPR_U32(ctx, 31, 0x1684ACu);
    ctx->pc = 0x1684A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1684A4u;
    // 0x1684a8: 0x24042201  addiu       $a0, $zero, 0x2201 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8705));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x1684A4u, 0x1684ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1684ACu;
label_1684ac:
    // 0x1684ac: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1684acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1684b0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1684b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1684b4: 0xa2220002  sb          $v0, 0x2($s1)
    ctx->pc = 0x1684b4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x1684b8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1684B8u;
    {
        const bool branch_taken_0x1684b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1684BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1684B8u;
        // 0x1684bc: 0xae230034  sw          $v1, 0x34($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1684b8) {
            ctx->pc = 0x1684F0u;
            goto label_1684f0;
        }
    }
    ctx->pc = 0x1684C0u;
label_1684c0:
    // 0x1684c0: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x1684C0u;
    SET_GPR_U32(ctx, 31, 0x1684C8u);
    ctx->pc = 0x1684C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1684C0u;
    // 0x1684c4: 0x24042202  addiu       $a0, $zero, 0x2202 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8706));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x1684C0u, 0x1684C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1684C8u;
label_1684c8:
    // 0x1684c8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1684c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1684cc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1684CCu;
    {
        const bool branch_taken_0x1684cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1684D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1684CCu;
        // 0x1684d0: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1684cc) {
            ctx->pc = 0x1684F4u;
            goto label_1684f4;
        }
    }
    ctx->pc = 0x1684D4u;
    // 0x1684d4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1684d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1684d8: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x1684d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x1684dc: 0xa2220002  sb          $v0, 0x2($s1)
    ctx->pc = 0x1684dcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x1684e0: 0x24637834  addiu       $v1, $v1, 0x7834
    ctx->pc = 0x1684e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30772));
    // 0x1684e4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1684e4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x367834u));
    // 0x1684e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1684e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1684ec: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1684ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x367834u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x367834u, _value); } while (0);
label_1684f0:
    // 0x1684f0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1684f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1684f4:
    // 0x1684f4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1684f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1684f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1684f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1684fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1684FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1684FCu;
        // 0x168500: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1684FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168504u;
    // 0x168504: 0x0  nop
    ctx->pc = 0x168504u;
    // NOP
    // 0x168508: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x168508u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x16850c: 0x3e00008  jr          $ra
    ctx->pc = 0x16850Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16850Cu;
        // 0x168510: 0x8c627814  lw          $v0, 0x7814($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 30740)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16850Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168514u;
    // 0x168514: 0x0  nop
    ctx->pc = 0x168514u;
    // NOP
    ctx->pc = 0x168518u;
}
