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

// Function: sub_001B6C80
// Address: 0x1b6c80 - 0x1b6ca0
void sub_001B6C80_0x1b6c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6C80_0x1b6c80");
#endif

    ctx->pc = 0x1b6c80u;

    // 0x1b6c80: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B6C80u;
    {
        const bool branch_taken_0x1b6c80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6c80) {
            ctx->pc = 0x1B6C94u;
            goto label_1b6c94;
        }
    }
    ctx->pc = 0x1B6C88u;
    // 0x1b6c88: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b6c88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b6c8c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1b6c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1b6c90: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1b6c90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_1b6c94:
    // 0x1b6c94: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6C94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6C9Cu;
    // 0x1b6c9c: 0x0  nop
    ctx->pc = 0x1b6c9cu;
    // NOP
    ctx->pc = 0x1b6ca0u;
}
