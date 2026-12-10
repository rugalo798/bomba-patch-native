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

// Function: sub_001B6CA0
// Address: 0x1b6ca0 - 0x1b6cc0
void sub_001B6CA0_0x1b6ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6CA0_0x1b6ca0");
#endif

    ctx->pc = 0x1b6ca0u;

    // 0x1b6ca0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B6CA0u;
    {
        const bool branch_taken_0x1b6ca0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6ca0) {
            ctx->pc = 0x1B6CB4u;
            goto label_1b6cb4;
        }
    }
    ctx->pc = 0x1B6CA8u;
    // 0x1b6ca8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b6ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b6cac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1b6cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b6cb0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1b6cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_1b6cb4:
    // 0x1b6cb4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6CBCu;
    // 0x1b6cbc: 0x0  nop
    ctx->pc = 0x1b6cbcu;
    // NOP
    ctx->pc = 0x1b6cc0u;
}
