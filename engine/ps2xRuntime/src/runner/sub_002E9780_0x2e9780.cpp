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

// Function: sub_002E9780
// Address: 0x2e9780 - 0x2e98a0
void sub_002E9780_0x2e9780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E9780_0x2e9780");
#endif

    switch (ctx->pc) {
        case 0x2e97a0u: goto label_2e97a0;
        case 0x2e97bcu: goto label_2e97bc;
        case 0x2e97d8u: goto label_2e97d8;
        case 0x2e97f4u: goto label_2e97f4;
        case 0x2e980cu: goto label_2e980c;
        case 0x2e983cu: goto label_2e983c;
        case 0x2e9860u: goto label_2e9860;
        case 0x2e9870u: goto label_2e9870;
        case 0x2e9880u: goto label_2e9880;
        default: break;
    }

    ctx->pc = 0x2e9780u;

    // 0x2e9780: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e9780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2e9784: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e9784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2e9788: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e9788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e978c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e978cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e9790: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e9790u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e9794: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2e9794u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2e9798: 0xc0ba554  jal         func_2E9550
    ctx->pc = 0x2E9798u;
    SET_GPR_U32(ctx, 31, 0x2E97A0u);
    ctx->pc = 0x2E979Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9798u;
    // 0x2e979c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E9550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E9550u, 0x2E9798u, 0x2E97A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E97A0u;
label_2e97a0:
    // 0x2e97a0: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x2e97a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x2e97a4: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2e97a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2e97a8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2e97a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e97ac: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E97ACu;
    {
        const bool branch_taken_0x2e97ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e97ac) {
            ctx->pc = 0x2E97BCu;
            goto label_2e97bc;
        }
    }
    ctx->pc = 0x2E97B4u;
    // 0x2e97b4: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x2E97B4u;
    {
        const bool branch_taken_0x2e97b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E97B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E97B4u;
        // 0x2e97b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e97b4) {
            ctx->pc = 0x2E9884u;
            goto label_2e9884;
        }
    }
    ctx->pc = 0x2E97BCu;
label_2e97bc:
    // 0x2e97bc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e97bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e97c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e97c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e97c4: 0x24426f00  addiu       $v0, $v0, 0x6F00
    ctx->pc = 0x2e97c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28416));
    // 0x2e97c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e97c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e97cc: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2e97ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e97d0: 0xc0bbac0  jal         func_2EEB00
    ctx->pc = 0x2E97D0u;
    SET_GPR_U32(ctx, 31, 0x2E97D8u);
    ctx->pc = 0x2E97D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E97D0u;
    // 0x2e97d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EEB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EEB00u, 0x2E97D0u, 0x2E97D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E97D8u;
label_2e97d8:
    // 0x2e97d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e97d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e97dc: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E97DCu;
    {
        const bool branch_taken_0x2e97dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e97dc) {
            ctx->pc = 0x2E97E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E97DCu;
            // 0x2e97e0: 0x8e030024  lw          $v1, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E97F4u;
            goto label_2e97f4;
        }
    }
    ctx->pc = 0x2E97E4u;
    // 0x2e97e4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e97e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e97e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2e97e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e97ec: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2E97ECu;
    {
        const bool branch_taken_0x2e97ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E97F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E97ECu;
        // 0x2e97f0: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e97ec) {
            ctx->pc = 0x2E9884u;
            goto label_2e9884;
        }
    }
    ctx->pc = 0x2E97F4u;
label_2e97f4:
    // 0x2e97f4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e97f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e97f8: 0x24426f00  addiu       $v0, $v0, 0x6F00
    ctx->pc = 0x2e97f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28416));
    // 0x2e97fc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e97fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e9800: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e9800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e9804: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E9804u;
    SET_GPR_U32(ctx, 31, 0x2E980Cu);
    ctx->pc = 0x2E9808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9804u;
    // 0x2e9808: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E9804u, 0x2E980Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E980Cu;
label_2e980c:
    // 0x2e980c: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2e980cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2e9810: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e9810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e9814: 0x24426f00  addiu       $v0, $v0, 0x6F00
    ctx->pc = 0x2e9814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28416));
    // 0x2e9818: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e9818u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e981c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e981cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e9820: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2e9820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e9824: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x2e9824u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x2e9828: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x2e9828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2e982c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2E982Cu;
    {
        const bool branch_taken_0x2e982c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e982c) {
            ctx->pc = 0x2E9870u;
            goto label_2e9870;
        }
    }
    ctx->pc = 0x2E9834u;
    // 0x2e9834: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x2E9834u;
    SET_GPR_U32(ctx, 31, 0x2E983Cu);
    ctx->pc = 0x2E9838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9834u;
    // 0x2e9838: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2E9834u, 0x2E983Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E983Cu;
label_2e983c:
    // 0x2e983c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e983cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2e9840: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e9840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e9844: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e9844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e9848: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e9848u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e984c: 0x24426f04  addiu       $v0, $v0, 0x6F04
    ctx->pc = 0x2e984cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28420));
    // 0x2e9850: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e9850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e9854: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x2e9854u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e9858: 0xc0bbac0  jal         func_2EEB00
    ctx->pc = 0x2E9858u;
    SET_GPR_U32(ctx, 31, 0x2E9860u);
    ctx->pc = 0x2E985Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9858u;
    // 0x2e985c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EEB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EEB00u, 0x2E9858u, 0x2E9860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9860u;
label_2e9860:
    // 0x2e9860: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E9860u;
    {
        const bool branch_taken_0x2e9860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e9860) {
            ctx->pc = 0x2E9870u;
            goto label_2e9870;
        }
    }
    ctx->pc = 0x2E9868u;
    // 0x2e9868: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E9868u;
    SET_GPR_U32(ctx, 31, 0x2E9870u);
    ctx->pc = 0x2E986Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9868u;
    // 0x2e986c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E9868u, 0x2E9870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9870u;
label_2e9870:
    // 0x2e9870: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2e9870u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2e9874: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e9874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e9878: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E9878u;
    SET_GPR_U32(ctx, 31, 0x2E9880u);
    ctx->pc = 0x2E987Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9878u;
    // 0x2e987c: 0x24a596f0  addiu       $a1, $a1, -0x6910 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E9878u, 0x2E9880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9880u;
label_2e9880:
    // 0x2e9880: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e9880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e9884:
    // 0x2e9884: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e9884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e9888: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e9888u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e988c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e988cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e9890: 0x3e00008  jr          $ra
    ctx->pc = 0x2E9890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E9894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9890u;
        // 0x2e9894: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E9898u;
    // 0x2e9898: 0x0  nop
    ctx->pc = 0x2e9898u;
    // NOP
    // 0x2e989c: 0x0  nop
    ctx->pc = 0x2e989cu;
    // NOP
    ctx->pc = 0x2e98a0u;
}
