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

// Function: sub_001208D0
// Address: 0x1208d0 - 0x1208e0
void sub_001208D0_0x1208d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001208D0_0x1208d0");
#endif

    ctx->pc = 0x1208d0u;

    // 0x1208d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1208d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1208d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1208D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1208D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1208D4u;
        // 0x1208d8: 0xaf839a94  sw          $v1, -0x656C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941332), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1208D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1208DCu;
    // 0x1208dc: 0x0  nop
    ctx->pc = 0x1208dcu;
    // NOP
    ctx->pc = 0x1208e0u;
}
