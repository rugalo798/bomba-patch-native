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

// Function: sub_003335D0
// Address: 0x3335d0 - 0x333750
void sub_003335D0_0x3335d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003335D0_0x3335d0");
#endif

    switch (ctx->pc) {
        case 0x3335ecu: goto label_3335ec;
        case 0x3335f4u: goto label_3335f4;
        case 0x333608u: goto label_333608;
        case 0x333610u: goto label_333610;
        case 0x333658u: goto label_333658;
        case 0x333670u: goto label_333670;
        case 0x333678u: goto label_333678;
        case 0x333698u: goto label_333698;
        case 0x3336d4u: goto label_3336d4;
        case 0x3336dcu: goto label_3336dc;
        case 0x333720u: goto label_333720;
        case 0x333730u: goto label_333730;
        default: break;
    }

    ctx->pc = 0x3335d0u;

    // 0x3335d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3335d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3335d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3335d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3335d8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3335d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3335dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3335dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3335e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3335e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3335e4: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x3335E4u;
    SET_GPR_U32(ctx, 31, 0x3335ECu);
    ctx->pc = 0x3335E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3335E4u;
    // 0x3335e8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x3335E4u, 0x3335ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3335ECu;
label_3335ec:
    // 0x3335ec: 0xc0c6424  jal         func_319090
    ctx->pc = 0x3335ECu;
    SET_GPR_U32(ctx, 31, 0x3335F4u);
    ctx->pc = 0x3335F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3335ECu;
    // 0x3335f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x3335ECu, 0x3335F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3335F4u;
label_3335f4:
    // 0x3335f4: 0xac501008  sw          $s0, 0x1008($v0)
    ctx->pc = 0x3335f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4104), GPR_U32(ctx, 16));
    // 0x3335f8: 0x2404009c  addiu       $a0, $zero, 0x9C
    ctx->pc = 0x3335f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
    // 0x3335fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3335fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333600: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x333600u;
    SET_GPR_U32(ctx, 31, 0x333608u);
    ctx->pc = 0x333604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333600u;
    // 0x333604: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x333600u, 0x333608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333608u;
label_333608:
    // 0x333608: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x333608u;
    SET_GPR_U32(ctx, 31, 0x333610u);
    ctx->pc = 0x33360Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333608u;
    // 0x33360c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x333608u, 0x333610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333610u;
label_333610:
    // 0x333610: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x333610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x333614: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x333614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x333618: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x333618u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33361c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33361cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x333620: 0x3e00008  jr          $ra
    ctx->pc = 0x333620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x333624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333620u;
        // 0x333624: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x333628u;
    // 0x333628: 0x0  nop
    ctx->pc = 0x333628u;
    // NOP
    // 0x33362c: 0x0  nop
    ctx->pc = 0x33362cu;
    // NOP
    // 0x333630: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x333630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x333634: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x333634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x333638: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x333638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x33363c: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x33363cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x333640: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x333640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x333644: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x333644u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333648: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x333648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x33364c: 0x27a4004f  addiu       $a0, $sp, 0x4F
    ctx->pc = 0x33364cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x333650: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x333650u;
    SET_GPR_U32(ctx, 31, 0x333658u);
    ctx->pc = 0x333654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333650u;
    // 0x333654: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x333650u, 0x333658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333658u;
label_333658:
    // 0x333658: 0x93838290  lbu         $v1, -0x7D70($gp)
    ctx->pc = 0x333658u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935184)));
    // 0x33365c: 0x27b0004c  addiu       $s0, $sp, 0x4C
    ctx->pc = 0x33365cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x333660: 0x93828291  lbu         $v0, -0x7D6F($gp)
    ctx->pc = 0x333660u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935185)));
    // 0x333664: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x333664u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333668: 0xa3a3004c  sb          $v1, 0x4C($sp)
    ctx->pc = 0x333668u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 3));
    // 0x33366c: 0xa3a2004d  sb          $v0, 0x4D($sp)
    ctx->pc = 0x33366cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 77), (uint8_t)GPR_U32(ctx, 2));
label_333670:
    // 0x333670: 0xc0bd028  jal         func_2F40A0
    ctx->pc = 0x333670u;
    SET_GPR_U32(ctx, 31, 0x333678u);
    ctx->pc = 0x333674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333670u;
    // 0x333674: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F40A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F40A0u, 0x333670u, 0x333678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333678u;
label_333678:
    // 0x333678: 0x3c02c60c  lui         $v0, 0xC60C
    ctx->pc = 0x333678u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50700 << 16));
    // 0x33367c: 0x3442f633  ori         $v0, $v0, 0xF633
    ctx->pc = 0x33367cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63027);
    // 0x333680: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x333680u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x333684: 0x0  nop
    ctx->pc = 0x333684u;
    // NOP
    // 0x333688: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x333688u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x33368c: 0x45030011  bc1tl       . + 4 + (0x11 << 2)
    ctx->pc = 0x33368Cu;
    {
        const bool branch_taken_0x33368c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x33368c) {
            ctx->pc = 0x333690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33368Cu;
            // 0x333690: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3336D4u;
            goto label_3336d4;
        }
    }
    ctx->pc = 0x333694u;
    // 0x333694: 0x0  nop
    ctx->pc = 0x333694u;
    // NOP
label_333698:
    // 0x333698: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x333698u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x33369c: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x33369cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x3336a0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x3336A0u;
    {
        const bool branch_taken_0x3336a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3336A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3336A0u;
        // 0x3336a4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3336a0) {
            ctx->pc = 0x333670u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_333670;
        }
    }
    ctx->pc = 0x3336A8u;
    // 0x3336a8: 0x93a3004f  lbu         $v1, 0x4F($sp)
    ctx->pc = 0x3336a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x3336ac: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x3336acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x3336b0: 0x24426eb0  addiu       $v0, $v0, 0x6EB0
    ctx->pc = 0x3336b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28336));
    // 0x3336b4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3336b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3336b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3336b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3336bc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3336bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3336c0: 0x284161a9  slti        $at, $v0, 0x61A9
    ctx->pc = 0x3336c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)25001) ? 1 : 0);
    // 0x3336c4: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x3336C4u;
    {
        const bool branch_taken_0x3336c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3336c4) {
            ctx->pc = 0x333700u;
            goto label_333700;
        }
    }
    ctx->pc = 0x3336CCu;
    // 0x3336cc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x3336CCu;
    {
        const bool branch_taken_0x3336cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3336D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3336CCu;
        // 0x3336d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3336cc) {
            ctx->pc = 0x333734u;
            goto label_333734;
        }
    }
    ctx->pc = 0x3336D4u;
label_3336d4:
    // 0x3336d4: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x3336D4u;
    SET_GPR_U32(ctx, 31, 0x3336DCu);
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x3336D4u, 0x3336DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3336DCu;
label_3336dc:
    // 0x3336dc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x3336dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3336e0: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x3336e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x3336e4: 0x24426eb0  addiu       $v0, $v0, 0x6EB0
    ctx->pc = 0x3336e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28336));
    // 0x3336e8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x3336e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3336ec: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3336ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3336f0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3336f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3336f4: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x3336F4u;
    {
        const bool branch_taken_0x3336f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3336F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3336F4u;
        // 0x3336f8: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3336f4) {
            ctx->pc = 0x333698u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_333698;
        }
    }
    ctx->pc = 0x3336FCu;
    // 0x3336fc: 0x0  nop
    ctx->pc = 0x3336fcu;
    // NOP
label_333700:
    // 0x333700: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x333700u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x333704: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x333704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x333708: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x333708u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x33370c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x33370cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x333710: 0x3444004e  ori         $a0, $v0, 0x4E
    ctx->pc = 0x333710u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)78);
    // 0x333714: 0x24a535d0  addiu       $a1, $a1, 0x35D0
    ctx->pc = 0x333714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13776));
    // 0x333718: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x333718u;
    SET_GPR_U32(ctx, 31, 0x333720u);
    ctx->pc = 0x33371Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333718u;
    // 0x33371c: 0x24e76cb8  addiu       $a3, $a3, 0x6CB8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x333718u, 0x333720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333720u;
label_333720:
    // 0x333720: 0x93a6004f  lbu         $a2, 0x4F($sp)
    ctx->pc = 0x333720u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x333724: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x333724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333728: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x333728u;
    SET_GPR_U32(ctx, 31, 0x333730u);
    ctx->pc = 0x33372Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333728u;
    // 0x33372c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x333728u, 0x333730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333730u;
label_333730:
    // 0x333730: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x333730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_333734:
    // 0x333734: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x333734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x333738: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x333738u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33373c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33373cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x333740: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x333740u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x333744: 0x3e00008  jr          $ra
    ctx->pc = 0x333744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x333748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333744u;
        // 0x333748: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33374Cu;
    // 0x33374c: 0x0  nop
    ctx->pc = 0x33374cu;
    // NOP
    ctx->pc = 0x333750u;
}
