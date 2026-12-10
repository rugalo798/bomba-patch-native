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

// Function: sub_00257C70
// Address: 0x257c70 - 0x257c80
void sub_00257C70_0x257c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00257C70_0x257c70");
#endif

    ctx->pc = 0x257c70u;

    // 0x257c70: 0x3e00008  jr          $ra
    ctx->pc = 0x257C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257C70u;
        // 0x257c74: 0xaf849f40  sw          $a0, -0x60C0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942528), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257C78u;
    // 0x257c78: 0x0  nop
    ctx->pc = 0x257c78u;
    // NOP
    // 0x257c7c: 0x0  nop
    ctx->pc = 0x257c7cu;
    // NOP
    ctx->pc = 0x257c80u;
}
