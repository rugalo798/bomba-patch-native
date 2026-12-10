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

// Function: sub_001B9F00
// Address: 0x1b9f00 - 0x1b9f30
void sub_001B9F00_0x1b9f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9F00_0x1b9f00");
#endif

    ctx->pc = 0x1b9f00u;

    // 0x1b9f00: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1b9f00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1b9f04: 0x2463add0  addiu       $v1, $v1, -0x5230
    ctx->pc = 0x1b9f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946256));
    // 0x1b9f08: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B9F08u;
    {
        const bool branch_taken_0x1b9f08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9F08u;
        // 0x1b9f0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9f08) {
            ctx->pc = 0x1B9F24u;
            goto label_1b9f24;
        }
    }
    ctx->pc = 0x1B9F10u;
    // 0x1b9f10: 0x8c630020  lw          $v1, 0x20($v1)
    ctx->pc = 0x1b9f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1b9f14: 0x28610005  slti        $at, $v1, 0x5
    ctx->pc = 0x1b9f14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1b9f18: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B9F18u;
    {
        const bool branch_taken_0x1b9f18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9f18) {
            ctx->pc = 0x1B9F24u;
            goto label_1b9f24;
        }
    }
    ctx->pc = 0x1B9F20u;
    // 0x1b9f20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b9f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b9f24:
    // 0x1b9f24: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9F24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9F2Cu;
    // 0x1b9f2c: 0x0  nop
    ctx->pc = 0x1b9f2cu;
    // NOP
    ctx->pc = 0x1b9f30u;
}
