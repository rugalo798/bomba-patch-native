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

// Function: sub_002227B0
// Address: 0x2227b0 - 0x222890
void sub_002227B0_0x2227b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002227B0_0x2227b0");
#endif

    switch (ctx->pc) {
        case 0x2227c4u: goto label_2227c4;
        case 0x2227d8u: goto label_2227d8;
        case 0x2227f0u: goto label_2227f0;
        case 0x22280cu: goto label_22280c;
        case 0x222820u: goto label_222820;
        case 0x222838u: goto label_222838;
        default: break;
    }

    ctx->pc = 0x2227b0u;

    // 0x2227b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2227b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2227b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2227b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2227b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2227b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2227bc: 0xc08a010  jal         func_228040
    ctx->pc = 0x2227BCu;
    SET_GPR_U32(ctx, 31, 0x2227C4u);
    ctx->pc = 0x2227C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2227BCu;
    // 0x2227c0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2227BCu, 0x2227C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2227C4u;
label_2227c4:
    // 0x2227c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2227c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2227c8: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2227C8u;
    {
        const bool branch_taken_0x2227c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2227c8) {
            ctx->pc = 0x2227CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2227C8u;
            // 0x2227cc: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2227D8u;
            goto label_2227d8;
        }
    }
    ctx->pc = 0x2227D0u;
    // 0x2227d0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2227D0u;
    {
        const bool branch_taken_0x2227d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2227D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2227D0u;
        // 0x2227d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2227d0) {
            ctx->pc = 0x2227E8u;
            goto label_2227e8;
        }
    }
    ctx->pc = 0x2227D8u;
label_2227d8:
    // 0x2227d8: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2227D8u;
    {
        const bool branch_taken_0x2227d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2227d8) {
            ctx->pc = 0x2227DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2227D8u;
            // 0x2227dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2227E8u;
            goto label_2227e8;
        }
    }
    ctx->pc = 0x2227E0u;
    // 0x2227e0: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x2227e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x2227e4: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x2227e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_2227e8:
    // 0x2227e8: 0xc08a010  jal         func_228040
    ctx->pc = 0x2227E8u;
    SET_GPR_U32(ctx, 31, 0x2227F0u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2227E8u, 0x2227F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2227F0u;
label_2227f0:
    // 0x2227f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2227f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2227f4: 0x50430021  beql        $v0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x2227F4u;
    {
        const bool branch_taken_0x2227f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2227f4) {
            ctx->pc = 0x2227F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2227F4u;
            // 0x2227f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22287Cu;
            goto label_22287c;
        }
    }
    ctx->pc = 0x2227FCu;
    // 0x2227fc: 0x5200001f  beql        $s0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x2227FCu;
    {
        const bool branch_taken_0x2227fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2227fc) {
            ctx->pc = 0x222800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2227FCu;
            // 0x222800: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22287Cu;
            goto label_22287c;
        }
    }
    ctx->pc = 0x222804u;
    // 0x222804: 0xc08a010  jal         func_228040
    ctx->pc = 0x222804u;
    SET_GPR_U32(ctx, 31, 0x22280Cu);
    ctx->pc = 0x222808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222804u;
    // 0x222808: 0x92110001  lbu         $s1, 0x1($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222804u, 0x22280Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22280Cu;
label_22280c:
    // 0x22280c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22280cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222810: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x222810u;
    {
        const bool branch_taken_0x222810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x222810) {
            ctx->pc = 0x222814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222810u;
            // 0x222814: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222820u;
            goto label_222820;
        }
    }
    ctx->pc = 0x222818u;
    // 0x222818: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x222818u;
    {
        const bool branch_taken_0x222818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22281Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222818u;
        // 0x22281c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222818) {
            ctx->pc = 0x222830u;
            goto label_222830;
        }
    }
    ctx->pc = 0x222820u;
label_222820:
    // 0x222820: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x222820u;
    {
        const bool branch_taken_0x222820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x222820) {
            ctx->pc = 0x222824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222820u;
            // 0x222824: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222830u;
            goto label_222830;
        }
    }
    ctx->pc = 0x222828u;
    // 0x222828: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x222828u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x22282c: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x22282cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_222830:
    // 0x222830: 0xc08a010  jal         func_228040
    ctx->pc = 0x222830u;
    SET_GPR_U32(ctx, 31, 0x222838u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222830u, 0x222838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222838u;
label_222838:
    // 0x222838: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22283c: 0x5043000c  beql        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x22283Cu;
    {
        const bool branch_taken_0x22283c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22283c) {
            ctx->pc = 0x222840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22283Cu;
            // 0x222840: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222870u;
            goto label_222870;
        }
    }
    ctx->pc = 0x222844u;
    // 0x222844: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x222844u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x222848: 0x28610007  slti        $at, $v1, 0x7
    ctx->pc = 0x222848u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x22284c: 0x50200008  beql        $at, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x22284Cu;
    {
        const bool branch_taken_0x22284c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22284c) {
            ctx->pc = 0x222850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22284Cu;
            // 0x222850: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222870u;
            goto label_222870;
        }
    }
    ctx->pc = 0x222854u;
    // 0x222854: 0x52000006  beql        $s0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x222854u;
    {
        const bool branch_taken_0x222854 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x222854) {
            ctx->pc = 0x222858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222854u;
            // 0x222858: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222870u;
            goto label_222870;
        }
    }
    ctx->pc = 0x22285Cu;
    // 0x22285c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x22285cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x222860: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x222860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x222864: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x222864u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x222868: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x222868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x22286c: 0x24420a3e  addiu       $v0, $v0, 0xA3E
    ctx->pc = 0x22286cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2622));
label_222870:
    // 0x222870: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x222870u;
    {
        const bool branch_taken_0x222870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x222870) {
            ctx->pc = 0x222874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222870u;
            // 0x222874: 0x90420009  lbu         $v0, 0x9($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22287Cu;
            goto label_22287c;
        }
    }
    ctx->pc = 0x222878u;
    // 0x222878: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x222878u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22287c:
    // 0x22287c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22287cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x222880: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x222880u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x222884: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x222884u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x222888: 0x3e00008  jr          $ra
    ctx->pc = 0x222888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22288Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222888u;
        // 0x22288c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x222888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x222890u;
}
