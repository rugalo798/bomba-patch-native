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

// Function: sub_00132270
// Address: 0x132270 - 0x132280
void sub_00132270_0x132270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00132270_0x132270");
#endif

    ctx->pc = 0x132270u;

    // 0x132270: 0x3e00008  jr          $ra
    ctx->pc = 0x132270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x132274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132270u;
        // 0x132274: 0xaf848024  sw          $a0, -0x7FDC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294934564), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x132278u;
    // 0x132278: 0x0  nop
    ctx->pc = 0x132278u;
    // NOP
    // 0x13227c: 0x0  nop
    ctx->pc = 0x13227cu;
    // NOP
    ctx->pc = 0x132280u;
}
