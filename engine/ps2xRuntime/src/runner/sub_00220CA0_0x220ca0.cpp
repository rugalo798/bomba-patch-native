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

// Function: sub_00220CA0
// Address: 0x220ca0 - 0x220d90
void sub_00220CA0_0x220ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00220CA0_0x220ca0");
#endif

    switch (ctx->pc) {
        case 0x220cb8u: goto label_220cb8;
        case 0x220cccu: goto label_220ccc;
        case 0x220ce0u: goto label_220ce0;
        case 0x220cf4u: goto label_220cf4;
        case 0x220d04u: goto label_220d04;
        case 0x220d18u: goto label_220d18;
        case 0x220d40u: goto label_220d40;
        case 0x220d54u: goto label_220d54;
        case 0x220d68u: goto label_220d68;
        case 0x220d70u: goto label_220d70;
        default: break;
    }

    ctx->pc = 0x220ca0u;

    // 0x220ca0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x220ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x220ca4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x220ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x220ca8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x220ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x220cac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x220cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x220cb0: 0xc08a010  jal         func_228040
    ctx->pc = 0x220CB0u;
    SET_GPR_U32(ctx, 31, 0x220CB8u);
    ctx->pc = 0x220CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220CB0u;
    // 0x220cb4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x220CB0u, 0x220CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220CB8u;
label_220cb8:
    // 0x220cb8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x220cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220cbc: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x220CBCu;
    {
        const bool branch_taken_0x220cbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x220cbc) {
            ctx->pc = 0x220CC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220CBCu;
            // 0x220cc0: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220CCCu;
            goto label_220ccc;
        }
    }
    ctx->pc = 0x220CC4u;
    // 0x220cc4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x220CC4u;
    {
        const bool branch_taken_0x220cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220CC4u;
        // 0x220cc8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220cc4) {
            ctx->pc = 0x220CD8u;
            goto label_220cd8;
        }
    }
    ctx->pc = 0x220CCCu;
label_220ccc:
    // 0x220ccc: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x220CCCu;
    {
        const bool branch_taken_0x220ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x220ccc) {
            ctx->pc = 0x220CD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220CCCu;
            // 0x220cd0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220CD8u;
            goto label_220cd8;
        }
    }
    ctx->pc = 0x220CD4u;
    // 0x220cd4: 0x24517980  addiu       $s1, $v0, 0x7980
    ctx->pc = 0x220cd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31104));
label_220cd8:
    // 0x220cd8: 0xc08a010  jal         func_228040
    ctx->pc = 0x220CD8u;
    SET_GPR_U32(ctx, 31, 0x220CE0u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x220CD8u, 0x220CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220CE0u;
label_220ce0:
    // 0x220ce0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x220ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220ce4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x220CE4u;
    {
        const bool branch_taken_0x220ce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x220ce4) {
            ctx->pc = 0x220CF4u;
            goto label_220cf4;
        }
    }
    ctx->pc = 0x220CECu;
    // 0x220cec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x220CECu;
    {
        const bool branch_taken_0x220cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220CECu;
        // 0x220cf0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220cec) {
            ctx->pc = 0x220CFCu;
            goto label_220cfc;
        }
    }
    ctx->pc = 0x220CF4u;
label_220cf4:
    // 0x220cf4: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x220CF4u;
    {
        const bool branch_taken_0x220cf4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x220cf4) {
            ctx->pc = 0x220CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220CF4u;
            // 0x220cf8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220CFCu;
            goto label_220cfc;
        }
    }
    ctx->pc = 0x220CFCu;
label_220cfc:
    // 0x220cfc: 0xc08a010  jal         func_228040
    ctx->pc = 0x220CFCu;
    SET_GPR_U32(ctx, 31, 0x220D04u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x220CFCu, 0x220D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220D04u;
label_220d04:
    // 0x220d04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x220d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220d08: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x220D08u;
    {
        const bool branch_taken_0x220d08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x220d08) {
            ctx->pc = 0x220D18u;
            goto label_220d18;
        }
    }
    ctx->pc = 0x220D10u;
    // 0x220d10: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x220D10u;
    {
        const bool branch_taken_0x220d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220D10u;
        // 0x220d14: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x220d10) {
            ctx->pc = 0x220D38u;
            goto label_220d38;
        }
    }
    ctx->pc = 0x220D18u;
label_220d18:
    // 0x220d18: 0x52200007  beql        $s1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x220D18u;
    {
        const bool branch_taken_0x220d18 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x220d18) {
            ctx->pc = 0x220D1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220D18u;
            // 0x220d1c: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x220D38u;
            goto label_220d38;
        }
    }
    ctx->pc = 0x220D20u;
    // 0x220d20: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x220d20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x220d24: 0x28410071  slti        $at, $v0, 0x71
    ctx->pc = 0x220d24u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)113) ? 1 : 0);
    // 0x220d28: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x220D28u;
    {
        const bool branch_taken_0x220d28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x220d28) {
            ctx->pc = 0x220D2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220D28u;
            // 0x220d2c: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x220D38u;
            goto label_220d38;
        }
    }
    ctx->pc = 0x220D30u;
    // 0x220d30: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x220d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x220d34: 0x90500000  lbu         $s0, 0x0($v0)
    ctx->pc = 0x220d34u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_220d38:
    // 0x220d38: 0xc08a010  jal         func_228040
    ctx->pc = 0x220D38u;
    SET_GPR_U32(ctx, 31, 0x220D40u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x220D38u, 0x220D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220D40u;
label_220d40:
    // 0x220d40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x220d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220d44: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x220D44u;
    {
        const bool branch_taken_0x220d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x220d44) {
            ctx->pc = 0x220D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220D44u;
            // 0x220d48: 0x320200ff  andi        $v0, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x220D54u;
            goto label_220d54;
        }
    }
    ctx->pc = 0x220D4Cu;
    // 0x220d4c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x220D4Cu;
    {
        const bool branch_taken_0x220d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220D4Cu;
        // 0x220d50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220d4c) {
            ctx->pc = 0x220D70u;
            goto label_220d70;
        }
    }
    ctx->pc = 0x220D54u;
label_220d54:
    // 0x220d54: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x220d54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x220d58: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x220D58u;
    {
        const bool branch_taken_0x220d58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x220d58) {
            ctx->pc = 0x220D5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220D58u;
            // 0x220d5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220D68u;
            goto label_220d68;
        }
    }
    ctx->pc = 0x220D60u;
    // 0x220d60: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x220D60u;
    {
        const bool branch_taken_0x220d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220D60u;
        // 0x220d64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220d60) {
            ctx->pc = 0x220D70u;
            goto label_220d70;
        }
    }
    ctx->pc = 0x220D68u;
label_220d68:
    // 0x220d68: 0xc0875ac  jal         func_21D6B0
    ctx->pc = 0x220D68u;
    SET_GPR_U32(ctx, 31, 0x220D70u);
    ctx->pc = 0x21D6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D6B0u, 0x220D68u, 0x220D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220D70u;
label_220d70:
    // 0x220d70: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x220d70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x220d74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x220d74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x220d78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x220d78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x220d7c: 0x3e00008  jr          $ra
    ctx->pc = 0x220D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x220D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220D7Cu;
        // 0x220d80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220D7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x220D84u;
    // 0x220d84: 0x0  nop
    ctx->pc = 0x220d84u;
    // NOP
    // 0x220d88: 0x0  nop
    ctx->pc = 0x220d88u;
    // NOP
    // 0x220d8c: 0x0  nop
    ctx->pc = 0x220d8cu;
    // NOP
    ctx->pc = 0x220d90u;
}
