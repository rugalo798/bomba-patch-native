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

// Function: sub_00140930
// Address: 0x140930 - 0x140940
void sub_00140930_0x140930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140930_0x140930");
#endif

    ctx->pc = 0x140930u;

    // 0x140930: 0x3e00008  jr          $ra
    ctx->pc = 0x140930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x140934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140930u;
        // 0x140934: 0x94820014  lhu         $v0, 0x14($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140938u;
    // 0x140938: 0x0  nop
    ctx->pc = 0x140938u;
    // NOP
    // 0x14093c: 0x0  nop
    ctx->pc = 0x14093cu;
    // NOP
    ctx->pc = 0x140940u;
}
