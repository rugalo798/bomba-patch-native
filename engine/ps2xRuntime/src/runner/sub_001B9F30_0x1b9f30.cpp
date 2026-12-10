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

// Function: sub_001B9F30
// Address: 0x1b9f30 - 0x1b9f60
void sub_001B9F30_0x1b9f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9F30_0x1b9f30");
#endif

    ctx->pc = 0x1b9f30u;

    // 0x1b9f30: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1b9f30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1b9f34: 0x2463add0  addiu       $v1, $v1, -0x5230
    ctx->pc = 0x1b9f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946256));
    // 0x1b9f38: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B9F38u;
    {
        const bool branch_taken_0x1b9f38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9F38u;
        // 0x1b9f3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9f38) {
            ctx->pc = 0x1B9F54u;
            goto label_1b9f54;
        }
    }
    ctx->pc = 0x1B9F40u;
    // 0x1b9f40: 0x8c630020  lw          $v1, 0x20($v1)
    ctx->pc = 0x1b9f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1b9f44: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x1b9f44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b9f48: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B9F48u;
    {
        const bool branch_taken_0x1b9f48 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b9f48) {
            ctx->pc = 0x1B9F54u;
            goto label_1b9f54;
        }
    }
    ctx->pc = 0x1B9F50u;
    // 0x1b9f50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b9f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b9f54:
    // 0x1b9f54: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9F5Cu;
    // 0x1b9f5c: 0x0  nop
    ctx->pc = 0x1b9f5cu;
    // NOP
    ctx->pc = 0x1b9f60u;
}
