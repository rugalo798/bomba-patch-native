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

// Function: sub_001B9DA0
// Address: 0x1b9da0 - 0x1b9e00
void sub_001B9DA0_0x1b9da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9DA0_0x1b9da0");
#endif

    switch (ctx->pc) {
        case 0x1b9dc4u: goto label_1b9dc4;
        case 0x1b9de0u: goto label_1b9de0;
        default: break;
    }

    ctx->pc = 0x1b9da0u;

    // 0x1b9da0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b9da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b9da4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b9da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b9da8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b9da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b9dac: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1b9dacu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x1b9db0: 0x2610add0  addiu       $s0, $s0, -0x5230
    ctx->pc = 0x1b9db0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946256));
    // 0x1b9db4: 0x5200000b  beql        $s0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1B9DB4u;
    {
        const bool branch_taken_0x1b9db4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9db4) {
            ctx->pc = 0x1B9DB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B9DB4u;
            // 0x1b9db8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B9DE4u;
            goto label_1b9de4;
        }
    }
    ctx->pc = 0x1B9DBCu;
    // 0x1b9dbc: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x1B9DBCu;
    SET_GPR_U32(ctx, 31, 0x1B9DC4u);
    ctx->pc = 0x1B9DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9DBCu;
    // 0x1b9dc0: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x1B9DBCu, 0x1B9DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9DC4u;
label_1b9dc4:
    // 0x1b9dc4: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B9DC4u;
    {
        const bool branch_taken_0x1b9dc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9dc4) {
            ctx->pc = 0x1B9DC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B9DC4u;
            // 0x1b9dc8: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B9DE0u;
            goto label_1b9de0;
        }
    }
    ctx->pc = 0x1B9DCCu;
    // 0x1b9dcc: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1b9dccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1b9dd0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b9dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b9dd4: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x1b9dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x1b9dd8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1B9DD8u;
    {
        const bool branch_taken_0x1b9dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9DD8u;
        // 0x1b9ddc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9dd8) {
            ctx->pc = 0x1B9DE4u;
            goto label_1b9de4;
        }
    }
    ctx->pc = 0x1B9DE0u;
label_1b9de0:
    // 0x1b9de0: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x1b9de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1b9de4:
    // 0x1b9de4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b9de4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b9de8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b9de8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9dec: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9DECu;
        // 0x1b9df0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9DF4u;
    // 0x1b9df4: 0x0  nop
    ctx->pc = 0x1b9df4u;
    // NOP
    // 0x1b9df8: 0x0  nop
    ctx->pc = 0x1b9df8u;
    // NOP
    // 0x1b9dfc: 0x0  nop
    ctx->pc = 0x1b9dfcu;
    // NOP
    ctx->pc = 0x1b9e00u;
}
