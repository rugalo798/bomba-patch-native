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

// Function: sub_001B9FD0
// Address: 0x1b9fd0 - 0x1b9ff0
void sub_001B9FD0_0x1b9fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9FD0_0x1b9fd0");
#endif

    ctx->pc = 0x1b9fd0u;

    // 0x1b9fd0: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1b9fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1b9fd4: 0x2463add0  addiu       $v1, $v1, -0x5230
    ctx->pc = 0x1b9fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946256));
    // 0x1b9fd8: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B9FD8u;
    {
        const bool branch_taken_0x1b9fd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9fd8) {
            ctx->pc = 0x1B9FE4u;
            goto label_1b9fe4;
        }
    }
    ctx->pc = 0x1B9FE0u;
    // 0x1b9fe0: 0xac64006c  sw          $a0, 0x6C($v1)
    ctx->pc = 0x1b9fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 108), GPR_U32(ctx, 4));
label_1b9fe4:
    // 0x1b9fe4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9FECu;
    // 0x1b9fec: 0x0  nop
    ctx->pc = 0x1b9fecu;
    // NOP
    ctx->pc = 0x1b9ff0u;
}
