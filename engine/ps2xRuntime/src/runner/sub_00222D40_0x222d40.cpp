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

// Function: sub_00222D40
// Address: 0x222d40 - 0x222e40
void sub_00222D40_0x222d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00222D40_0x222d40");
#endif

    switch (ctx->pc) {
        case 0x222d54u: goto label_222d54;
        case 0x222d68u: goto label_222d68;
        case 0x222d70u: goto label_222d70;
        case 0x222d84u: goto label_222d84;
        case 0x222da4u: goto label_222da4;
        case 0x222db8u: goto label_222db8;
        case 0x222dd0u: goto label_222dd0;
        case 0x222de4u: goto label_222de4;
        case 0x222df8u: goto label_222df8;
        default: break;
    }

    ctx->pc = 0x222d40u;

    // 0x222d40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x222d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x222d44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x222d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x222d48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x222d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x222d4c: 0xc08a010  jal         func_228040
    ctx->pc = 0x222D4Cu;
    SET_GPR_U32(ctx, 31, 0x222D54u);
    ctx->pc = 0x222D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222D4Cu;
    // 0x222d50: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222D4Cu, 0x222D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222D54u;
label_222d54:
    // 0x222d54: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222d58: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x222D58u;
    {
        const bool branch_taken_0x222d58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x222d58) {
            ctx->pc = 0x222D68u;
            goto label_222d68;
        }
    }
    ctx->pc = 0x222D60u;
    // 0x222d60: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x222D60u;
    {
        const bool branch_taken_0x222d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222D60u;
        // 0x222d64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222d60) {
            ctx->pc = 0x222E28u;
            goto label_222e28;
        }
    }
    ctx->pc = 0x222D68u;
label_222d68:
    // 0x222d68: 0xc08a010  jal         func_228040
    ctx->pc = 0x222D68u;
    SET_GPR_U32(ctx, 31, 0x222D70u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222D68u, 0x222D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222D70u;
label_222d70:
    // 0x222d70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222d74: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x222D74u;
    {
        const bool branch_taken_0x222d74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x222d74) {
            ctx->pc = 0x222D78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222D74u;
            // 0x222d78: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222D84u;
            goto label_222d84;
        }
    }
    ctx->pc = 0x222D7Cu;
    // 0x222d7c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x222D7Cu;
    {
        const bool branch_taken_0x222d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222D7Cu;
        // 0x222d80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222d7c) {
            ctx->pc = 0x222D94u;
            goto label_222d94;
        }
    }
    ctx->pc = 0x222D84u;
label_222d84:
    // 0x222d84: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x222D84u;
    {
        const bool branch_taken_0x222d84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x222d84) {
            ctx->pc = 0x222D88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222D84u;
            // 0x222d88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222D94u;
            goto label_222d94;
        }
    }
    ctx->pc = 0x222D8Cu;
    // 0x222d8c: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x222d8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x222d90: 0x411021  addu        $v0, $v0, $at
    ctx->pc = 0x222d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_222d94:
    // 0x222d94: 0x50400024  beql        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x222D94u;
    {
        const bool branch_taken_0x222d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x222d94) {
            ctx->pc = 0x222D98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222D94u;
            // 0x222d98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222E28u;
            goto label_222e28;
        }
    }
    ctx->pc = 0x222D9Cu;
    // 0x222d9c: 0xc08a010  jal         func_228040
    ctx->pc = 0x222D9Cu;
    SET_GPR_U32(ctx, 31, 0x222DA4u);
    ctx->pc = 0x222DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222D9Cu;
    // 0x222da0: 0x90510001  lbu         $s1, 0x1($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222D9Cu, 0x222DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222DA4u;
label_222da4:
    // 0x222da4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222da8: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x222DA8u;
    {
        const bool branch_taken_0x222da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x222da8) {
            ctx->pc = 0x222DACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222DA8u;
            // 0x222dac: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222DB8u;
            goto label_222db8;
        }
    }
    ctx->pc = 0x222DB0u;
    // 0x222db0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x222DB0u;
    {
        const bool branch_taken_0x222db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222DB0u;
        // 0x222db4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222db0) {
            ctx->pc = 0x222DC8u;
            goto label_222dc8;
        }
    }
    ctx->pc = 0x222DB8u;
label_222db8:
    // 0x222db8: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x222DB8u;
    {
        const bool branch_taken_0x222db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x222db8) {
            ctx->pc = 0x222DBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222DB8u;
            // 0x222dbc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222DC8u;
            goto label_222dc8;
        }
    }
    ctx->pc = 0x222DC0u;
    // 0x222dc0: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x222dc0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x222dc4: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x222dc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_222dc8:
    // 0x222dc8: 0xc08a010  jal         func_228040
    ctx->pc = 0x222DC8u;
    SET_GPR_U32(ctx, 31, 0x222DD0u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x222DC8u, 0x222DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222DD0u;
label_222dd0:
    // 0x222dd0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x222dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222dd4: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x222DD4u;
    {
        const bool branch_taken_0x222dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x222dd4) {
            ctx->pc = 0x222DD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222DD4u;
            // 0x222dd8: 0x322300ff  andi        $v1, $s1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x222DE4u;
            goto label_222de4;
        }
    }
    ctx->pc = 0x222DDCu;
    // 0x222ddc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x222DDCu;
    {
        const bool branch_taken_0x222ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222DDCu;
        // 0x222de0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222ddc) {
            ctx->pc = 0x222E14u;
            goto label_222e14;
        }
    }
    ctx->pc = 0x222DE4u;
label_222de4:
    // 0x222de4: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x222de4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x222de8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x222DE8u;
    {
        const bool branch_taken_0x222de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x222de8) {
            ctx->pc = 0x222DF8u;
            goto label_222df8;
        }
    }
    ctx->pc = 0x222DF0u;
    // 0x222df0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x222DF0u;
    {
        const bool branch_taken_0x222df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222DF0u;
        // 0x222df4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222df0) {
            ctx->pc = 0x222E14u;
            goto label_222e14;
        }
    }
    ctx->pc = 0x222DF8u;
label_222df8:
    // 0x222df8: 0x52000006  beql        $s0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x222DF8u;
    {
        const bool branch_taken_0x222df8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x222df8) {
            ctx->pc = 0x222DFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222DF8u;
            // 0x222dfc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222E14u;
            goto label_222e14;
        }
    }
    ctx->pc = 0x222E00u;
    // 0x222e00: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x222e00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x222e04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x222e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x222e08: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x222e08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x222e0c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x222e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x222e10: 0x24420a3e  addiu       $v0, $v0, 0xA3E
    ctx->pc = 0x222e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2622));
label_222e14:
    // 0x222e14: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x222E14u;
    {
        const bool branch_taken_0x222e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x222e14) {
            ctx->pc = 0x222E18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222E14u;
            // 0x222e18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x222E28u;
            goto label_222e28;
        }
    }
    ctx->pc = 0x222E1Cu;
    // 0x222e1c: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x222e1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x222e20: 0x401026  xor         $v0, $v0, $zero
    ctx->pc = 0x222e20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x222e24: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x222e24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_222e28:
    // 0x222e28: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x222e28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x222e2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x222e2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x222e30: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x222e30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x222e34: 0x3e00008  jr          $ra
    ctx->pc = 0x222E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x222E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222E34u;
        // 0x222e38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x222E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x222E3Cu;
    // 0x222e3c: 0x0  nop
    ctx->pc = 0x222e3cu;
    // NOP
    ctx->pc = 0x222e40u;
}
