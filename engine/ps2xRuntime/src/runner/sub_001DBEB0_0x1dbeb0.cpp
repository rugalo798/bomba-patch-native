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

// Function: sub_001DBEB0
// Address: 0x1dbeb0 - 0x1dbed0
void sub_001DBEB0_0x1dbeb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DBEB0_0x1dbeb0");
#endif

    ctx->pc = 0x1dbeb0u;

    // 0x1dbeb0: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DBEB0u;
    {
        const bool branch_taken_0x1dbeb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dbeb0) {
            ctx->pc = 0x1DBEBCu;
            goto label_1dbebc;
        }
    }
    ctx->pc = 0x1DBEB8u;
    // 0x1dbeb8: 0xa085003d  sb          $a1, 0x3D($a0)
    ctx->pc = 0x1dbeb8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 61), (uint8_t)GPR_U32(ctx, 5));
label_1dbebc:
    // 0x1dbebc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DBEBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DBEBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DBEC4u;
    // 0x1dbec4: 0x0  nop
    ctx->pc = 0x1dbec4u;
    // NOP
    // 0x1dbec8: 0x0  nop
    ctx->pc = 0x1dbec8u;
    // NOP
    // 0x1dbecc: 0x0  nop
    ctx->pc = 0x1dbeccu;
    // NOP
    ctx->pc = 0x1dbed0u;
}
