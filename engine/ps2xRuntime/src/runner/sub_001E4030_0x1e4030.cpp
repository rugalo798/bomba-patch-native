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

// Function: sub_001E4030
// Address: 0x1e4030 - 0x1e4050
void sub_001E4030_0x1e4030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4030_0x1e4030");
#endif

    ctx->pc = 0x1e4030u;

    // 0x1e4030: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E4030u;
    {
        const bool branch_taken_0x1e4030 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4030) {
            ctx->pc = 0x1E403Cu;
            goto label_1e403c;
        }
    }
    ctx->pc = 0x1E4038u;
    // 0x1e4038: 0xac850010  sw          $a1, 0x10($a0)
    ctx->pc = 0x1e4038u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
label_1e403c:
    // 0x1e403c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E403Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E403Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4044u;
    // 0x1e4044: 0x0  nop
    ctx->pc = 0x1e4044u;
    // NOP
    // 0x1e4048: 0x0  nop
    ctx->pc = 0x1e4048u;
    // NOP
    // 0x1e404c: 0x0  nop
    ctx->pc = 0x1e404cu;
    // NOP
    ctx->pc = 0x1e4050u;
}
