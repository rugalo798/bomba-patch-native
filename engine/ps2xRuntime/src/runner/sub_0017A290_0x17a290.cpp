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

// Function: sub_0017A290
// Address: 0x17a290 - 0x17a2a0
void sub_0017A290_0x17a290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017A290_0x17a290");
#endif

    ctx->pc = 0x17a290u;

    // 0x17a290: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17a290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17a294: 0x3e00008  jr          $ra
    ctx->pc = 0x17A294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17A298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A294u;
        // 0x17a298: 0x8c4298a0  lw          $v0, -0x6760($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294940832)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17A29Cu;
    // 0x17a29c: 0x0  nop
    ctx->pc = 0x17a29cu;
    // NOP
    ctx->pc = 0x17a2a0u;
}
