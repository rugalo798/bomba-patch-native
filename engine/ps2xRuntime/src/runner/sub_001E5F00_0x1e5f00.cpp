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

// Function: sub_001E5F00
// Address: 0x1e5f00 - 0x1e5f20
void sub_001E5F00_0x1e5f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5F00_0x1e5f00");
#endif

    ctx->pc = 0x1e5f00u;

    // 0x1e5f00: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E5F00u;
    {
        const bool branch_taken_0x1e5f00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5f00) {
            ctx->pc = 0x1E5F0Cu;
            goto label_1e5f0c;
        }
    }
    ctx->pc = 0x1E5F08u;
    // 0x1e5f08: 0xac8500f8  sw          $a1, 0xF8($a0)
    ctx->pc = 0x1e5f08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 248), GPR_U32(ctx, 5));
label_1e5f0c:
    // 0x1e5f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5F14u;
    // 0x1e5f14: 0x0  nop
    ctx->pc = 0x1e5f14u;
    // NOP
    // 0x1e5f18: 0x0  nop
    ctx->pc = 0x1e5f18u;
    // NOP
    // 0x1e5f1c: 0x0  nop
    ctx->pc = 0x1e5f1cu;
    // NOP
    ctx->pc = 0x1e5f20u;
}
