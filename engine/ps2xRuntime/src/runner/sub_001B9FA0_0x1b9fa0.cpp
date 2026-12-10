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

// Function: sub_001B9FA0
// Address: 0x1b9fa0 - 0x1b9fd0
void sub_001B9FA0_0x1b9fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9FA0_0x1b9fa0");
#endif

    ctx->pc = 0x1b9fa0u;

    // 0x1b9fa0: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1b9fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1b9fa4: 0x2463add0  addiu       $v1, $v1, -0x5230
    ctx->pc = 0x1b9fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946256));
    // 0x1b9fa8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B9FA8u;
    {
        const bool branch_taken_0x1b9fa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9FA8u;
        // 0x1b9fac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9fa8) {
            ctx->pc = 0x1B9FC4u;
            goto label_1b9fc4;
        }
    }
    ctx->pc = 0x1B9FB0u;
    // 0x1b9fb0: 0x8c640020  lw          $a0, 0x20($v1)
    ctx->pc = 0x1b9fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1b9fb4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1b9fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b9fb8: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B9FB8u;
    {
        const bool branch_taken_0x1b9fb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b9fb8) {
            ctx->pc = 0x1B9FC4u;
            goto label_1b9fc4;
        }
    }
    ctx->pc = 0x1B9FC0u;
    // 0x1b9fc0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b9fc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b9fc4:
    // 0x1b9fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9FCCu;
    // 0x1b9fcc: 0x0  nop
    ctx->pc = 0x1b9fccu;
    // NOP
    ctx->pc = 0x1b9fd0u;
}
