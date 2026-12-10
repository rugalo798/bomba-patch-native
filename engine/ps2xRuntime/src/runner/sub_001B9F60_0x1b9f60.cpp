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

// Function: sub_001B9F60
// Address: 0x1b9f60 - 0x1b9fa0
void sub_001B9F60_0x1b9f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9F60_0x1b9f60");
#endif

    ctx->pc = 0x1b9f60u;

    // 0x1b9f60: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1b9f60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1b9f64: 0x2463add0  addiu       $v1, $v1, -0x5230
    ctx->pc = 0x1b9f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946256));
    // 0x1b9f68: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B9F68u;
    {
        const bool branch_taken_0x1b9f68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9F68u;
        // 0x1b9f6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9f68) {
            ctx->pc = 0x1B9F90u;
            goto label_1b9f90;
        }
    }
    ctx->pc = 0x1B9F70u;
    // 0x1b9f70: 0x8c640020  lw          $a0, 0x20($v1)
    ctx->pc = 0x1b9f70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1b9f74: 0x28830002  slti        $v1, $a0, 0x2
    ctx->pc = 0x1b9f74u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b9f78: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B9F78u;
    {
        const bool branch_taken_0x1b9f78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b9f78) {
            ctx->pc = 0x1B9F90u;
            goto label_1b9f90;
        }
    }
    ctx->pc = 0x1B9F80u;
    // 0x1b9f80: 0x28810007  slti        $at, $a0, 0x7
    ctx->pc = 0x1b9f80u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x1b9f84: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B9F84u;
    {
        const bool branch_taken_0x1b9f84 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9f84) {
            ctx->pc = 0x1B9F90u;
            goto label_1b9f90;
        }
    }
    ctx->pc = 0x1B9F8Cu;
    // 0x1b9f8c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b9f8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b9f90:
    // 0x1b9f90: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9F98u;
    // 0x1b9f98: 0x0  nop
    ctx->pc = 0x1b9f98u;
    // NOP
    // 0x1b9f9c: 0x0  nop
    ctx->pc = 0x1b9f9cu;
    // NOP
    ctx->pc = 0x1b9fa0u;
}
