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

// Function: sub_00319090
// Address: 0x319090 - 0x3190a0
void sub_00319090_0x319090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00319090_0x319090");
#endif

    ctx->pc = 0x319090u;

    // 0x319090: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x319090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x319094: 0x3e00008  jr          $ra
    ctx->pc = 0x319094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x319098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319094u;
        // 0x319098: 0x2442bc00  addiu       $v0, $v0, -0x4400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949888));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31909Cu;
    // 0x31909c: 0x0  nop
    ctx->pc = 0x31909cu;
    // NOP
    ctx->pc = 0x3190a0u;
}
