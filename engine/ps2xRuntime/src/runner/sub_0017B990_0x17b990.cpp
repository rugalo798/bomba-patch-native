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

// Function: sub_0017B990
// Address: 0x17b990 - 0x17b9a0
void sub_0017B990_0x17b990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017B990_0x17b990");
#endif

    ctx->pc = 0x17b990u;

    // 0x17b990: 0x3e00008  jr          $ra
    ctx->pc = 0x17B990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17B994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B990u;
        // 0x17b994: 0xa3849b91  sb          $a0, -0x646F($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941585), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B998u;
    // 0x17b998: 0x0  nop
    ctx->pc = 0x17b998u;
    // NOP
    // 0x17b99c: 0x0  nop
    ctx->pc = 0x17b99cu;
    // NOP
    ctx->pc = 0x17b9a0u;
}
