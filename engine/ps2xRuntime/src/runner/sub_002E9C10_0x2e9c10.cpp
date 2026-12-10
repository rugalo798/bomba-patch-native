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

// Function: sub_002E9C10
// Address: 0x2e9c10 - 0x2e9ca0
void sub_002E9C10_0x2e9c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E9C10_0x2e9c10");
#endif

    switch (ctx->pc) {
        case 0x2e9c2cu: goto label_2e9c2c;
        case 0x2e9c34u: goto label_2e9c34;
        case 0x2e9c38u: goto label_2e9c38;
        case 0x2e9c48u: goto label_2e9c48;
        case 0x2e9c50u: goto label_2e9c50;
        case 0x2e9c60u: goto label_2e9c60;
        case 0x2e9c78u: goto label_2e9c78;
        case 0x2e9c88u: goto label_2e9c88;
        default: break;
    }

    ctx->pc = 0x2e9c10u;

    // 0x2e9c10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e9c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2e9c14: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e9c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2e9c18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e9c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e9c1c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e9c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e9c20: 0x8c910018  lw          $s1, 0x18($a0)
    ctx->pc = 0x2e9c20u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2e9c24: 0xc2e9368  jal         func_BA4DA0
    ctx->pc = 0x2E9C24u;
    SET_GPR_U32(ctx, 31, 0x2E9C2Cu);
    ctx->pc = 0x2E9C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9C24u;
    // 0x2e9c28: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBA4DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4DA0u, 0x2E9C24u, 0x2E9C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9C2Cu;
label_2e9c2c:
    // 0x2e9c2c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E9C2Cu;
    {
        const bool branch_taken_0x2e9c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e9c2c) {
            ctx->pc = 0x2E9C48u;
            goto label_2e9c48;
        }
    }
    ctx->pc = 0x2E9C34u;
label_2e9c34:
    // 0x2e9c34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e9c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e9c38:
    // 0x2e9c38: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2E9C38u;
    {
        const bool branch_taken_0x2e9c38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e9c38) {
            ctx->pc = 0x2E9C3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E9C38u;
            // 0x2e9c3c: 0x8e230024  lw          $v1, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E9C60u;
            goto label_2e9c60;
        }
    }
    ctx->pc = 0x2E9C40u;
    // 0x2e9c40: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2E9C40u;
    {
        const bool branch_taken_0x2e9c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9C40u;
        // 0x2e9c44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9c40) {
            ctx->pc = 0x2E9C8Cu;
            goto label_2e9c8c;
        }
    }
    ctx->pc = 0x2E9C48u;
label_2e9c48:
    // 0x2e9c48: 0xc2e9308  jal         func_BA4C20
    ctx->pc = 0x2E9C48u;
    SET_GPR_U32(ctx, 31, 0x2E9C50u);
    ctx->pc = 0xBA4C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4C20u, 0x2E9C48u, 0x2E9C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9C50u;
label_2e9c50:
    // 0x2e9c50: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2E9C50u;
    {
        const bool branch_taken_0x2e9c50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e9c50) {
            ctx->pc = 0x2E9C34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e9c34;
        }
    }
    ctx->pc = 0x2E9C58u;
    // 0x2e9c58: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x2E9C58u;
    {
        const bool branch_taken_0x2e9c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9C58u;
        // 0x2e9c5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9c58) {
            ctx->pc = 0x2E9C38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e9c38;
        }
    }
    ctx->pc = 0x2E9C60u;
label_2e9c60:
    // 0x2e9c60: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e9c60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e9c64: 0x24426ef0  addiu       $v0, $v0, 0x6EF0
    ctx->pc = 0x2e9c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28400));
    // 0x2e9c68: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e9c68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e9c6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e9c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e9c70: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2E9C70u;
    SET_GPR_U32(ctx, 31, 0x2E9C78u);
    ctx->pc = 0x2E9C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9C70u;
    // 0x2e9c74: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2E9C70u, 0x2E9C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9C78u;
label_2e9c78:
    // 0x2e9c78: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2e9c78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2e9c7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e9c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e9c80: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E9C80u;
    SET_GPR_U32(ctx, 31, 0x2E9C88u);
    ctx->pc = 0x2E9C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9C80u;
    // 0x2e9c84: 0x24a59ca0  addiu       $a1, $a1, -0x6360 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E9C80u, 0x2E9C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9C88u;
label_2e9c88:
    // 0x2e9c88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e9c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e9c8c:
    // 0x2e9c8c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e9c8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e9c90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e9c90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e9c94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e9c94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e9c98: 0x3e00008  jr          $ra
    ctx->pc = 0x2E9C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E9C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9C98u;
        // 0x2e9c9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9C98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E9CA0u;
}
