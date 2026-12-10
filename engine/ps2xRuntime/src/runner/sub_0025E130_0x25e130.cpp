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

// Function: sub_0025E130
// Address: 0x25e130 - 0x25e140
void sub_0025E130_0x25e130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025E130_0x25e130");
#endif

    ctx->pc = 0x25e130u;

    // 0x25e130: 0x3e00008  jr          $ra
    ctx->pc = 0x25E130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E130u;
        // 0x25e134: 0xaf849f68  sw          $a0, -0x6098($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942568), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E138u;
    // 0x25e138: 0x0  nop
    ctx->pc = 0x25e138u;
    // NOP
    // 0x25e13c: 0x0  nop
    ctx->pc = 0x25e13cu;
    // NOP
    ctx->pc = 0x25e140u;
}
