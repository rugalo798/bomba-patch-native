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

// Function: sub_001B6840
// Address: 0x1b6840 - 0x1b6860
void sub_001B6840_0x1b6840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6840_0x1b6840");
#endif

    ctx->pc = 0x1b6840u;

    // 0x1b6840: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B6840u;
    {
        const bool branch_taken_0x1b6840 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6840) {
            ctx->pc = 0x1B6854u;
            goto label_1b6854;
        }
    }
    ctx->pc = 0x1B6848u;
    // 0x1b6848: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x1b6848u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x1b684c: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x1b684cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x1b6850: 0xac87000c  sw          $a3, 0xC($a0)
    ctx->pc = 0x1b6850u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 7));
label_1b6854:
    // 0x1b6854: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B685Cu;
    // 0x1b685c: 0x0  nop
    ctx->pc = 0x1b685cu;
    // NOP
    ctx->pc = 0x1b6860u;
}
