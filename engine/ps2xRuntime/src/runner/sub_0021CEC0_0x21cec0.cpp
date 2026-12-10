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

// Function: sub_0021CEC0
// Address: 0x21cec0 - 0x21d000
void sub_0021CEC0_0x21cec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021CEC0_0x21cec0");
#endif

    switch (ctx->pc) {
        case 0x21ced4u: goto label_21ced4;
        case 0x21cee8u: goto label_21cee8;
        case 0x21cf1cu: goto label_21cf1c;
        case 0x21cf5cu: goto label_21cf5c;
        case 0x21cf70u: goto label_21cf70;
        case 0x21cf88u: goto label_21cf88;
        case 0x21cfd0u: goto label_21cfd0;
        case 0x21cfd8u: goto label_21cfd8;
        case 0x21cfe0u: goto label_21cfe0;
        default: break;
    }

    ctx->pc = 0x21cec0u;

    // 0x21cec0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21cec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21cec4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21cec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21cec8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21cec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21cecc: 0xc08a010  jal         func_228040
    ctx->pc = 0x21CECCu;
    SET_GPR_U32(ctx, 31, 0x21CED4u);
    ctx->pc = 0x21CED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CECCu;
    // 0x21ced0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21CECCu, 0x21CED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CED4u;
label_21ced4:
    // 0x21ced4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21ced4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ced8: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21CED8u;
    {
        const bool branch_taken_0x21ced8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21ced8) {
            ctx->pc = 0x21CEDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21CED8u;
            // 0x21cedc: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21CEE8u;
            goto label_21cee8;
        }
    }
    ctx->pc = 0x21CEE0u;
    // 0x21cee0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x21CEE0u;
    {
        const bool branch_taken_0x21cee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21CEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CEE0u;
        // 0x21cee4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21cee0) {
            ctx->pc = 0x21CEFCu;
            goto label_21cefc;
        }
    }
    ctx->pc = 0x21CEE8u;
label_21cee8:
    // 0x21cee8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x21CEE8u;
    {
        const bool branch_taken_0x21cee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cee8) {
            ctx->pc = 0x21CEECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21CEE8u;
            // 0x21ceec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21CEFCu;
            goto label_21cefc;
        }
    }
    ctx->pc = 0x21CEF0u;
    // 0x21cef0: 0x3c010004  lui         $at, 0x4
    ctx->pc = 0x21cef0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4 << 16));
    // 0x21cef4: 0x342128b4  ori         $at, $at, 0x28B4
    ctx->pc = 0x21cef4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)10420);
    // 0x21cef8: 0x412021  addu        $a0, $v0, $at
    ctx->pc = 0x21cef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_21cefc:
    // 0x21cefc: 0x5080000b  beql        $a0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x21CEFCu;
    {
        const bool branch_taken_0x21cefc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cefc) {
            ctx->pc = 0x21CF00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21CEFCu;
            // 0x21cf00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21CF2Cu;
            goto label_21cf2c;
        }
    }
    ctx->pc = 0x21CF04u;
    // 0x21cf04: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21cf04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21cf08: 0x28620020  slti        $v0, $v1, 0x20
    ctx->pc = 0x21cf08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21cf0c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21CF0Cu;
    {
        const bool branch_taken_0x21cf0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21cf0c) {
            ctx->pc = 0x21CF10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21CF0Cu;
            // 0x21cf10: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21CF1Cu;
            goto label_21cf1c;
        }
    }
    ctx->pc = 0x21CF14u;
    // 0x21cf14: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21CF14u;
    {
        const bool branch_taken_0x21cf14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21CF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CF14u;
        // 0x21cf18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21cf14) {
            ctx->pc = 0x21CF2Cu;
            goto label_21cf2c;
        }
    }
    ctx->pc = 0x21CF1Cu;
label_21cf1c:
    // 0x21cf1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21cf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21cf20: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x21cf20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x21cf24: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x21cf24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21cf28: 0x244208b2  addiu       $v0, $v0, 0x8B2
    ctx->pc = 0x21cf28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2226));
label_21cf2c:
    // 0x21cf2c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21cf2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21cf30: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21cf30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21cf34: 0x3e00008  jr          $ra
    ctx->pc = 0x21CF34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21CF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CF34u;
        // 0x21cf38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21CF34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21CF3Cu;
    // 0x21cf3c: 0x0  nop
    ctx->pc = 0x21cf3cu;
    // NOP
    // 0x21cf40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21cf40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21cf44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21cf44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21cf48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21cf48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21cf4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21cf4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21cf50: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21cf50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cf54: 0xc08a010  jal         func_228040
    ctx->pc = 0x21CF54u;
    SET_GPR_U32(ctx, 31, 0x21CF5Cu);
    ctx->pc = 0x21CF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CF54u;
    // 0x21cf58: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21CF54u, 0x21CF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CF5Cu;
label_21cf5c:
    // 0x21cf5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21cf5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21cf60: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21CF60u;
    {
        const bool branch_taken_0x21cf60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21cf60) {
            ctx->pc = 0x21CF70u;
            goto label_21cf70;
        }
    }
    ctx->pc = 0x21CF68u;
    // 0x21cf68: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21CF68u;
    {
        const bool branch_taken_0x21cf68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21CF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CF68u;
        // 0x21cf6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21cf68) {
            ctx->pc = 0x21CF88u;
            goto label_21cf88;
        }
    }
    ctx->pc = 0x21CF70u;
label_21cf70:
    // 0x21cf70: 0x8f8383ac  lw          $v1, -0x7C54($gp)
    ctx->pc = 0x21cf70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x21cf74: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x21CF74u;
    {
        const bool branch_taken_0x21cf74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cf74) {
            ctx->pc = 0x21CFD8u;
            goto label_21cfd8;
        }
    }
    ctx->pc = 0x21CF7Cu;
    // 0x21cf7c: 0x3c010004  lui         $at, 0x4
    ctx->pc = 0x21cf7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4 << 16));
    // 0x21cf80: 0x342128b4  ori         $at, $at, 0x28B4
    ctx->pc = 0x21cf80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)10420);
    // 0x21cf84: 0x612021  addu        $a0, $v1, $at
    ctx->pc = 0x21cf84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
label_21cf88:
    // 0x21cf88: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x21CF88u;
    {
        const bool branch_taken_0x21cf88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cf88) {
            ctx->pc = 0x21CFE0u;
            goto label_21cfe0;
        }
    }
    ctx->pc = 0x21CF90u;
    // 0x21cf90: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x21cf90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x21cf94: 0x28610020  slti        $at, $v1, 0x20
    ctx->pc = 0x21cf94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21cf98: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x21CF98u;
    {
        const bool branch_taken_0x21cf98 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cf98) {
            ctx->pc = 0x21CFE0u;
            goto label_21cfe0;
        }
    }
    ctx->pc = 0x21CFA0u;
    // 0x21cfa0: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x21CFA0u;
    {
        const bool branch_taken_0x21cfa0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21cfa0) {
            ctx->pc = 0x21CFE0u;
            goto label_21cfe0;
        }
    }
    ctx->pc = 0x21CFA8u;
    // 0x21cfa8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x21cfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x21cfac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21cfacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cfb0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x21cfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21cfb4: 0x24060036  addiu       $a2, $zero, 0x36
    ctx->pc = 0x21cfb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x21cfb8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x21cfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21cfbc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x21cfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21cfc0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21cfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21cfc4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x21cfc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21cfc8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x21CFC8u;
    SET_GPR_U32(ctx, 31, 0x21CFD0u);
    ctx->pc = 0x21CFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CFC8u;
    // 0x21cfcc: 0x244401f2  addiu       $a0, $v0, 0x1F2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 498));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x21CFC8u, 0x21CFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CFD0u;
label_21cfd0:
    // 0x21cfd0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21CFD0u;
    {
        const bool branch_taken_0x21cfd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21CFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CFD0u;
        // 0x21cfd4: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21cfd0) {
            ctx->pc = 0x21CFE4u;
            goto label_21cfe4;
        }
    }
    ctx->pc = 0x21CFD8u;
label_21cfd8:
    // 0x21cfd8: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x21CFD8u;
    {
        const bool branch_taken_0x21cfd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21CFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CFD8u;
        // 0x21cfdc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21cfd8) {
            ctx->pc = 0x21CF88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21cf88;
        }
    }
    ctx->pc = 0x21CFE0u;
label_21cfe0:
    // 0x21cfe0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21cfe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_21cfe4:
    // 0x21cfe4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21cfe4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21cfe8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21cfe8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21cfec: 0x3e00008  jr          $ra
    ctx->pc = 0x21CFECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21CFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CFECu;
        // 0x21cff0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21CFECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21CFF4u;
    // 0x21cff4: 0x0  nop
    ctx->pc = 0x21cff4u;
    // NOP
    // 0x21cff8: 0x0  nop
    ctx->pc = 0x21cff8u;
    // NOP
    // 0x21cffc: 0x0  nop
    ctx->pc = 0x21cffcu;
    // NOP
    ctx->pc = 0x21d000u;
}
