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

// Function: sub_00140920
// Address: 0x140920 - 0x140930
void sub_00140920_0x140920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140920_0x140920");
#endif

    ctx->pc = 0x140920u;

    // 0x140920: 0x3e00008  jr          $ra
    ctx->pc = 0x140920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x140924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140920u;
        // 0x140924: 0x94820016  lhu         $v0, 0x16($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140928u;
    // 0x140928: 0x0  nop
    ctx->pc = 0x140928u;
    // NOP
    // 0x14092c: 0x0  nop
    ctx->pc = 0x14092cu;
    // NOP
    ctx->pc = 0x140930u;
}
