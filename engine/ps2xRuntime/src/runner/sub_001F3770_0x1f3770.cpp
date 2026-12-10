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

// Function: sub_001F3770
// Address: 0x1f3770 - 0x1f3780
void sub_001F3770_0x1f3770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F3770_0x1f3770");
#endif

    ctx->pc = 0x1f3770u;

    // 0x1f3770: 0x3e00008  jr          $ra
    ctx->pc = 0x1F3770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F3774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3770u;
        // 0x1f3774: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F3770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F3778u;
    // 0x1f3778: 0x0  nop
    ctx->pc = 0x1f3778u;
    // NOP
    // 0x1f377c: 0x0  nop
    ctx->pc = 0x1f377cu;
    // NOP
    ctx->pc = 0x1f3780u;
}
