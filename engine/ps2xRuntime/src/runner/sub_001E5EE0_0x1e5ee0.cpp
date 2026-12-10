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

// Function: sub_001E5EE0
// Address: 0x1e5ee0 - 0x1e5f00
void sub_001E5EE0_0x1e5ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5EE0_0x1e5ee0");
#endif

    ctx->pc = 0x1e5ee0u;

    // 0x1e5ee0: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E5EE0u;
    {
        const bool branch_taken_0x1e5ee0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5ee0) {
            ctx->pc = 0x1E5EECu;
            goto label_1e5eec;
        }
    }
    ctx->pc = 0x1E5EE8u;
    // 0x1e5ee8: 0xa085011c  sb          $a1, 0x11C($a0)
    ctx->pc = 0x1e5ee8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 284), (uint8_t)GPR_U32(ctx, 5));
label_1e5eec:
    // 0x1e5eec: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5EF4u;
    // 0x1e5ef4: 0x0  nop
    ctx->pc = 0x1e5ef4u;
    // NOP
    // 0x1e5ef8: 0x0  nop
    ctx->pc = 0x1e5ef8u;
    // NOP
    // 0x1e5efc: 0x0  nop
    ctx->pc = 0x1e5efcu;
    // NOP
    ctx->pc = 0x1e5f00u;
}
