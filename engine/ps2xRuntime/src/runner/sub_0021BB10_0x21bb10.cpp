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

// Function: sub_0021BB10
// Address: 0x21bb10 - 0x21bbf0
void sub_0021BB10_0x21bb10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021BB10_0x21bb10");
#endif

    switch (ctx->pc) {
        case 0x21bb24u: goto label_21bb24;
        case 0x21bb38u: goto label_21bb38;
        case 0x21bb40u: goto label_21bb40;
        case 0x21bb74u: goto label_21bb74;
        case 0x21bb88u: goto label_21bb88;
        case 0x21bb90u: goto label_21bb90;
        case 0x21bba8u: goto label_21bba8;
        case 0x21bbb0u: goto label_21bbb0;
        case 0x21bbd4u: goto label_21bbd4;
        default: break;
    }

    ctx->pc = 0x21bb10u;

    // 0x21bb10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21bb10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21bb14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21bb14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21bb18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21bb18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21bb1c: 0xc08a010  jal         func_228040
    ctx->pc = 0x21BB1Cu;
    SET_GPR_U32(ctx, 31, 0x21BB24u);
    ctx->pc = 0x21BB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BB1Cu;
    // 0x21bb20: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21BB1Cu, 0x21BB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BB24u;
label_21bb24:
    // 0x21bb24: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21bb24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21bb28: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21BB28u;
    {
        const bool branch_taken_0x21bb28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21bb28) {
            ctx->pc = 0x21BB38u;
            goto label_21bb38;
        }
    }
    ctx->pc = 0x21BB30u;
    // 0x21bb30: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x21BB30u;
    {
        const bool branch_taken_0x21bb30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BB30u;
        // 0x21bb34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bb30) {
            ctx->pc = 0x21BBD4u;
            goto label_21bbd4;
        }
    }
    ctx->pc = 0x21BB38u;
label_21bb38:
    // 0x21bb38: 0xc08a010  jal         func_228040
    ctx->pc = 0x21BB38u;
    SET_GPR_U32(ctx, 31, 0x21BB40u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21BB38u, 0x21BB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BB40u;
label_21bb40:
    // 0x21bb40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21bb40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21bb44: 0x5043000b  beql        $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x21BB44u;
    {
        const bool branch_taken_0x21bb44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21bb44) {
            ctx->pc = 0x21BB48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21BB44u;
            // 0x21bb48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21BB74u;
            goto label_21bb74;
        }
    }
    ctx->pc = 0x21BB4Cu;
    // 0x21bb4c: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x21bb4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x21bb50: 0x28411388  slti        $at, $v0, 0x1388
    ctx->pc = 0x21bb50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5000) ? 1 : 0);
    // 0x21bb54: 0x5020000c  beql        $at, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x21BB54u;
    {
        const bool branch_taken_0x21bb54 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21bb54) {
            ctx->pc = 0x21BB58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21BB54u;
            // 0x21bb58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21BB88u;
            goto label_21bb88;
        }
    }
    ctx->pc = 0x21BB5Cu;
    // 0x21bb5c: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x21bb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x21bb60: 0x3c010006  lui         $at, 0x6
    ctx->pc = 0x21bb60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)6 << 16));
    // 0x21bb64: 0x8f8283ac  lw          $v0, -0x7C54($gp)
    ctx->pc = 0x21bb64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x21bb68: 0x34212bd4  ori         $at, $at, 0x2BD4
    ctx->pc = 0x21bb68u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)11220);
    // 0x21bb6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21bb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21bb70: 0x411021  addu        $v0, $v0, $at
    ctx->pc = 0x21bb70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_21bb74:
    // 0x21bb74: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21BB74u;
    {
        const bool branch_taken_0x21bb74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21bb74) {
            ctx->pc = 0x21BB78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21BB74u;
            // 0x21bb78: 0x9042000d  lbu         $v0, 0xD($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21BB80u;
            goto label_21bb80;
        }
    }
    ctx->pc = 0x21BB7Cu;
    // 0x21bb7c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21bb7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21bb80:
    // 0x21bb80: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x21BB80u;
    {
        const bool branch_taken_0x21bb80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BB80u;
        // 0x21bb84: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bb80) {
            ctx->pc = 0x21BBD8u;
            goto label_21bbd8;
        }
    }
    ctx->pc = 0x21BB88u;
label_21bb88:
    // 0x21bb88: 0xc0884dc  jal         func_221370
    ctx->pc = 0x21BB88u;
    SET_GPR_U32(ctx, 31, 0x21BB90u);
    ctx->pc = 0x221370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221370u, 0x21BB88u, 0x21BB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BB90u;
label_21bb90:
    // 0x21bb90: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21bb90u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21bb94: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x21bb94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x21bb98: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21BB98u;
    {
        const bool branch_taken_0x21bb98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x21bb98) {
            ctx->pc = 0x21BBA8u;
            goto label_21bba8;
        }
    }
    ctx->pc = 0x21BBA0u;
    // 0x21bba0: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x21BBA0u;
    {
        const bool branch_taken_0x21bba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BBA0u;
        // 0x21bba4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bba0) {
            ctx->pc = 0x21BB74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21bb74;
        }
    }
    ctx->pc = 0x21BBA8u;
label_21bba8:
    // 0x21bba8: 0xc088200  jal         func_220800
    ctx->pc = 0x21BBA8u;
    SET_GPR_U32(ctx, 31, 0x21BBB0u);
    ctx->pc = 0x220800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220800u, 0x21BBA8u, 0x21BBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BBB0u;
label_21bbb0:
    // 0x21bbb0: 0x5040fff0  beql        $v0, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x21BBB0u;
    {
        const bool branch_taken_0x21bbb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21bbb0) {
            ctx->pc = 0x21BBB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21BBB0u;
            // 0x21bbb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21BB74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21bb74;
        }
    }
    ctx->pc = 0x21BBB8u;
    // 0x21bbb8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21bbb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21bbbc: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x21bbbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x21bbc0: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x21bbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x21bbc4: 0x3421071c  ori         $at, $at, 0x71C
    ctx->pc = 0x21bbc4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)1820);
    // 0x21bbc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21bbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21bbcc: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x21BBCCu;
    {
        const bool branch_taken_0x21bbcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BBCCu;
        // 0x21bbd0: 0x411021  addu        $v0, $v0, $at (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bbcc) {
            ctx->pc = 0x21BB74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21bb74;
        }
    }
    ctx->pc = 0x21BBD4u;
label_21bbd4:
    // 0x21bbd4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21bbd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_21bbd8:
    // 0x21bbd8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21bbd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21bbdc: 0x3e00008  jr          $ra
    ctx->pc = 0x21BBDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21BBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BBDCu;
        // 0x21bbe0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21BBDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21BBE4u;
    // 0x21bbe4: 0x0  nop
    ctx->pc = 0x21bbe4u;
    // NOP
    // 0x21bbe8: 0x0  nop
    ctx->pc = 0x21bbe8u;
    // NOP
    // 0x21bbec: 0x0  nop
    ctx->pc = 0x21bbecu;
    // NOP
    ctx->pc = 0x21bbf0u;
}
