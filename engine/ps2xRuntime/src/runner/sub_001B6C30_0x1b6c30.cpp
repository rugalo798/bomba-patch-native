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

// Function: sub_001B6C30
// Address: 0x1b6c30 - 0x1b6c60
void sub_001B6C30_0x1b6c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6C30_0x1b6c30");
#endif

    ctx->pc = 0x1b6c30u;

    // 0x1b6c30: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B6C30u;
    {
        const bool branch_taken_0x1b6c30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6c30) {
            ctx->pc = 0x1B6C50u;
            goto label_1b6c50;
        }
    }
    ctx->pc = 0x1B6C38u;
    // 0x1b6c38: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B6C38u;
    {
        const bool branch_taken_0x1b6c38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6c38) {
            ctx->pc = 0x1B6C4Cu;
            goto label_1b6c4c;
        }
    }
    ctx->pc = 0x1B6C40u;
    // 0x1b6c40: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1b6c40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1b6c44: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1b6c44u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1b6c48: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x1b6c48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_1b6c4c:
    // 0x1b6c4c: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x1b6c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
label_1b6c50:
    // 0x1b6c50: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6C58u;
    // 0x1b6c58: 0x0  nop
    ctx->pc = 0x1b6c58u;
    // NOP
    // 0x1b6c5c: 0x0  nop
    ctx->pc = 0x1b6c5cu;
    // NOP
    ctx->pc = 0x1b6c60u;
}
