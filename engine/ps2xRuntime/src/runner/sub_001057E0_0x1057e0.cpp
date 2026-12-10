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

// Function: sub_001057E0
// Address: 0x1057e0 - 0x1057f0
void sub_001057E0_0x1057e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001057E0_0x1057e0");
#endif

    ctx->pc = 0x1057e0u;

    // 0x1057e0: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x1057e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x1057e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1057E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1057E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1057E4u;
        // 0x1057e8: 0xac403b60  sw          $zero, 0x3B60($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 15200), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1057E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1057ECu;
    // 0x1057ec: 0x0  nop
    ctx->pc = 0x1057ecu;
    // NOP
    ctx->pc = 0x1057f0u;
}
