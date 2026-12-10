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

// Function: sub_00223D60
// Address: 0x223d60 - 0x223e00
void sub_00223D60_0x223d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00223D60_0x223d60");
#endif

    switch (ctx->pc) {
        case 0x223d78u: goto label_223d78;
        case 0x223d8cu: goto label_223d8c;
        case 0x223da4u: goto label_223da4;
        case 0x223dd0u: goto label_223dd0;
        default: break;
    }

    ctx->pc = 0x223d60u;

    // 0x223d60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x223d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x223d64: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x223d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x223d68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x223d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x223d6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x223d6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223d70: 0xc08a010  jal         func_228040
    ctx->pc = 0x223D70u;
    SET_GPR_U32(ctx, 31, 0x223D78u);
    ctx->pc = 0x223D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223D70u;
    // 0x223d74: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x223D70u, 0x223D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223D78u;
label_223d78:
    // 0x223d78: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x223d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223d7c: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x223D7Cu;
    {
        const bool branch_taken_0x223d7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x223d7c) {
            ctx->pc = 0x223D80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223D7Cu;
            // 0x223d80: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223D8Cu;
            goto label_223d8c;
        }
    }
    ctx->pc = 0x223D84u;
    // 0x223d84: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x223D84u;
    {
        const bool branch_taken_0x223d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223D84u;
        // 0x223d88: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223d84) {
            ctx->pc = 0x223D9Cu;
            goto label_223d9c;
        }
    }
    ctx->pc = 0x223D8Cu;
label_223d8c:
    // 0x223d8c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x223D8Cu;
    {
        const bool branch_taken_0x223d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x223d8c) {
            ctx->pc = 0x223D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223D8Cu;
            // 0x223d90: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223D9Cu;
            goto label_223d9c;
        }
    }
    ctx->pc = 0x223D94u;
    // 0x223d94: 0x3401dedc  ori         $at, $zero, 0xDEDC
    ctx->pc = 0x223d94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57052);
    // 0x223d98: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x223d98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_223d9c:
    // 0x223d9c: 0xc08a010  jal         func_228040
    ctx->pc = 0x223D9Cu;
    SET_GPR_U32(ctx, 31, 0x223DA4u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x223D9Cu, 0x223DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223DA4u;
label_223da4:
    // 0x223da4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x223da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223da8: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x223DA8u;
    {
        const bool branch_taken_0x223da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x223da8) {
            ctx->pc = 0x223DACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223DA8u;
            // 0x223dac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223DE0u;
            goto label_223de0;
        }
    }
    ctx->pc = 0x223DB0u;
    // 0x223db0: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x223db0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x223db4: 0x28610007  slti        $at, $v1, 0x7
    ctx->pc = 0x223db4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x223db8: 0x50200009  beql        $at, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x223DB8u;
    {
        const bool branch_taken_0x223db8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x223db8) {
            ctx->pc = 0x223DBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223DB8u;
            // 0x223dbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223DE0u;
            goto label_223de0;
        }
    }
    ctx->pc = 0x223DC0u;
    // 0x223dc0: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x223DC0u;
    {
        const bool branch_taken_0x223dc0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x223dc0) {
            ctx->pc = 0x223DC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223DC0u;
            // 0x223dc4: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223DD0u;
            goto label_223dd0;
        }
    }
    ctx->pc = 0x223DC8u;
    // 0x223dc8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x223DC8u;
    {
        const bool branch_taken_0x223dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223DC8u;
        // 0x223dcc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223dc8) {
            ctx->pc = 0x223DE0u;
            goto label_223de0;
        }
    }
    ctx->pc = 0x223DD0u;
label_223dd0:
    // 0x223dd0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x223dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x223dd4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x223dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x223dd8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x223dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x223ddc: 0x24420a3e  addiu       $v0, $v0, 0xA3E
    ctx->pc = 0x223ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2622));
label_223de0:
    // 0x223de0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x223de0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x223de4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x223de4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x223de8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x223de8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x223dec: 0x3e00008  jr          $ra
    ctx->pc = 0x223DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x223DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223DECu;
        // 0x223df0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223DF4u;
    // 0x223df4: 0x0  nop
    ctx->pc = 0x223df4u;
    // NOP
    // 0x223df8: 0x0  nop
    ctx->pc = 0x223df8u;
    // NOP
    // 0x223dfc: 0x0  nop
    ctx->pc = 0x223dfcu;
    // NOP
    ctx->pc = 0x223e00u;
}
