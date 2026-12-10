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

// Function: sub_0017DDE0
// Address: 0x17dde0 - 0x17ddf0
void sub_0017DDE0_0x17dde0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017DDE0_0x17dde0");
#endif

    ctx->pc = 0x17dde0u;

    // 0x17dde0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17dde0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17dde4: 0x3e00008  jr          $ra
    ctx->pc = 0x17DDE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17DDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DDE4u;
        // 0x17dde8: 0xa464fa30  sh          $a0, -0x5D0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4294965808), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17DDE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17DDECu;
    // 0x17ddec: 0x0  nop
    ctx->pc = 0x17ddecu;
    // NOP
    ctx->pc = 0x17ddf0u;
}
