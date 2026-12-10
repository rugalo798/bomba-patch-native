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

// Function: sub_0019D810
// Address: 0x19d810 - 0x19d820
void sub_0019D810_0x19d810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019D810_0x19d810");
#endif

    ctx->pc = 0x19d810u;

    // 0x19d810: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d810u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d814: 0x3e00008  jr          $ra
    ctx->pc = 0x19D814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19D818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D814u;
        // 0x19d818: 0xa464f9d4  sh          $a0, -0x62C($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4294965716), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D81Cu;
    // 0x19d81c: 0x0  nop
    ctx->pc = 0x19d81cu;
    // NOP
    ctx->pc = 0x19d820u;
}
