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

// Function: sub_001E2B00
// Address: 0x1e2b00 - 0x1e2b20
void sub_001E2B00_0x1e2b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E2B00_0x1e2b00");
#endif

    ctx->pc = 0x1e2b00u;

    // 0x1e2b00: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E2B00u;
    {
        const bool branch_taken_0x1e2b00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2b00) {
            ctx->pc = 0x1E2B0Cu;
            goto label_1e2b0c;
        }
    }
    ctx->pc = 0x1E2B08u;
    // 0x1e2b08: 0xac850018  sw          $a1, 0x18($a0)
    ctx->pc = 0x1e2b08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 5));
label_1e2b0c:
    // 0x1e2b0c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2B14u;
    // 0x1e2b14: 0x0  nop
    ctx->pc = 0x1e2b14u;
    // NOP
    // 0x1e2b18: 0x0  nop
    ctx->pc = 0x1e2b18u;
    // NOP
    // 0x1e2b1c: 0x0  nop
    ctx->pc = 0x1e2b1cu;
    // NOP
    ctx->pc = 0x1e2b20u;
}
