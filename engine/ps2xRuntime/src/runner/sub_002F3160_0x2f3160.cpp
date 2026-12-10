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

// Function: sub_002F3160
// Address: 0x2f3160 - 0x2f3170
void sub_002F3160_0x2f3160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3160_0x2f3160");
#endif

    ctx->pc = 0x2f3160u;

    // 0x2f3160: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f3160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f3164: 0x3e00008  jr          $ra
    ctx->pc = 0x2F3164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3164u;
        // 0x2f3168: 0x8c42180c  lw          $v0, 0x180C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6156)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F316Cu;
    // 0x2f316c: 0x0  nop
    ctx->pc = 0x2f316cu;
    // NOP
    ctx->pc = 0x2f3170u;
}
