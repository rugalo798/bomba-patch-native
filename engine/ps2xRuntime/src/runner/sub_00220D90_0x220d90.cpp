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

// Function: sub_00220D90
// Address: 0x220d90 - 0x220e40
void sub_00220D90_0x220d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00220D90_0x220d90");
#endif

    switch (ctx->pc) {
        case 0x220da8u: goto label_220da8;
        case 0x220dbcu: goto label_220dbc;
        case 0x220dd0u: goto label_220dd0;
        case 0x220de4u: goto label_220de4;
        case 0x220df4u: goto label_220df4;
        case 0x220e20u: goto label_220e20;
        default: break;
    }

    ctx->pc = 0x220d90u;

    // 0x220d90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x220d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x220d94: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x220d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x220d98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x220d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x220d9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x220d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x220da0: 0xc08a010  jal         func_228040
    ctx->pc = 0x220DA0u;
    SET_GPR_U32(ctx, 31, 0x220DA8u);
    ctx->pc = 0x220DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220DA0u;
    // 0x220da4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x220DA0u, 0x220DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220DA8u;
label_220da8:
    // 0x220da8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x220da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220dac: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x220DACu;
    {
        const bool branch_taken_0x220dac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x220dac) {
            ctx->pc = 0x220DB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220DACu;
            // 0x220db0: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220DBCu;
            goto label_220dbc;
        }
    }
    ctx->pc = 0x220DB4u;
    // 0x220db4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x220DB4u;
    {
        const bool branch_taken_0x220db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220DB4u;
        // 0x220db8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220db4) {
            ctx->pc = 0x220DC8u;
            goto label_220dc8;
        }
    }
    ctx->pc = 0x220DBCu;
label_220dbc:
    // 0x220dbc: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x220DBCu;
    {
        const bool branch_taken_0x220dbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x220dbc) {
            ctx->pc = 0x220DC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220DBCu;
            // 0x220dc0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220DC8u;
            goto label_220dc8;
        }
    }
    ctx->pc = 0x220DC4u;
    // 0x220dc4: 0x24517980  addiu       $s1, $v0, 0x7980
    ctx->pc = 0x220dc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31104));
label_220dc8:
    // 0x220dc8: 0xc08a010  jal         func_228040
    ctx->pc = 0x220DC8u;
    SET_GPR_U32(ctx, 31, 0x220DD0u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x220DC8u, 0x220DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220DD0u;
label_220dd0:
    // 0x220dd0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x220dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220dd4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x220DD4u;
    {
        const bool branch_taken_0x220dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x220dd4) {
            ctx->pc = 0x220DE4u;
            goto label_220de4;
        }
    }
    ctx->pc = 0x220DDCu;
    // 0x220ddc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x220DDCu;
    {
        const bool branch_taken_0x220ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220DDCu;
        // 0x220de0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220ddc) {
            ctx->pc = 0x220DECu;
            goto label_220dec;
        }
    }
    ctx->pc = 0x220DE4u;
label_220de4:
    // 0x220de4: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x220DE4u;
    {
        const bool branch_taken_0x220de4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x220de4) {
            ctx->pc = 0x220DE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220DE4u;
            // 0x220de8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220DECu;
            goto label_220dec;
        }
    }
    ctx->pc = 0x220DECu;
label_220dec:
    // 0x220dec: 0xc08a010  jal         func_228040
    ctx->pc = 0x220DECu;
    SET_GPR_U32(ctx, 31, 0x220DF4u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x220DECu, 0x220DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220DF4u;
label_220df4:
    // 0x220df4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x220df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220df8: 0x5043000a  beql        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x220DF8u;
    {
        const bool branch_taken_0x220df8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x220df8) {
            ctx->pc = 0x220DFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220DF8u;
            // 0x220dfc: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220E24u;
            goto label_220e24;
        }
    }
    ctx->pc = 0x220E00u;
    // 0x220e00: 0x52200008  beql        $s1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x220E00u;
    {
        const bool branch_taken_0x220e00 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x220e00) {
            ctx->pc = 0x220E04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220E00u;
            // 0x220e04: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220E24u;
            goto label_220e24;
        }
    }
    ctx->pc = 0x220E08u;
    // 0x220e08: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x220e08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x220e0c: 0x28620071  slti        $v0, $v1, 0x71
    ctx->pc = 0x220e0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)113) ? 1 : 0);
    // 0x220e10: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x220E10u;
    {
        const bool branch_taken_0x220e10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x220e10) {
            ctx->pc = 0x220E14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220E10u;
            // 0x220e14: 0x2231021  addu        $v0, $s1, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220E20u;
            goto label_220e20;
        }
    }
    ctx->pc = 0x220E18u;
    // 0x220e18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x220E18u;
    {
        const bool branch_taken_0x220e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220E18u;
        // 0x220e1c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220e18) {
            ctx->pc = 0x220E24u;
            goto label_220e24;
        }
    }
    ctx->pc = 0x220E20u;
label_220e20:
    // 0x220e20: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x220e20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_220e24:
    // 0x220e24: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x220e24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x220e28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x220e28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x220e2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x220e2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x220e30: 0x3e00008  jr          $ra
    ctx->pc = 0x220E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x220E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220E30u;
        // 0x220e34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220E30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x220E38u;
    // 0x220e38: 0x0  nop
    ctx->pc = 0x220e38u;
    // NOP
    // 0x220e3c: 0x0  nop
    ctx->pc = 0x220e3cu;
    // NOP
    ctx->pc = 0x220e40u;
}
