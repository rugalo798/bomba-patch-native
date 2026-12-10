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

// Function: sub_0017B980
// Address: 0x17b980 - 0x17b990
void sub_0017B980_0x17b980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017B980_0x17b980");
#endif

    ctx->pc = 0x17b980u;

    // 0x17b980: 0x3e00008  jr          $ra
    ctx->pc = 0x17B980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17B984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B980u;
        // 0x17b984: 0x93829b91  lbu         $v0, -0x646F($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941585)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B988u;
    // 0x17b988: 0x0  nop
    ctx->pc = 0x17b988u;
    // NOP
    // 0x17b98c: 0x0  nop
    ctx->pc = 0x17b98cu;
    // NOP
    ctx->pc = 0x17b990u;
}
