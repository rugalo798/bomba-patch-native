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

// Function: sub_001A1E80
// Address: 0x1a1e80 - 0x1a1e90
void sub_001A1E80_0x1a1e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1E80_0x1a1e80");
#endif

    ctx->pc = 0x1a1e80u;

    // 0x1a1e80: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1E80u;
        // 0x1a1e84: 0xaf849bb4  sw          $a0, -0x644C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941620), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1E88u;
    // 0x1a1e88: 0x0  nop
    ctx->pc = 0x1a1e88u;
    // NOP
    // 0x1a1e8c: 0x0  nop
    ctx->pc = 0x1a1e8cu;
    // NOP
    ctx->pc = 0x1a1e90u;
}
