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

// Function: sub_002A9B00
// Address: 0x2a9b00 - 0x2a9b10
void sub_002A9B00_0x2a9b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A9B00_0x2a9b00");
#endif

    ctx->pc = 0x2a9b00u;

    // 0x2a9b00: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a9b00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a9b04: 0x3e00008  jr          $ra
    ctx->pc = 0x2A9B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A9B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9B04u;
        // 0x2a9b08: 0x8c42273c  lw          $v0, 0x273C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10044)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A9B0Cu;
    // 0x2a9b0c: 0x0  nop
    ctx->pc = 0x2a9b0cu;
    // NOP
    ctx->pc = 0x2a9b10u;
}
