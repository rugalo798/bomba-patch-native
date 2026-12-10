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

// Function: sub_001C5030
// Address: 0x1c5030 - 0x1c5040
void sub_001C5030_0x1c5030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5030_0x1c5030");
#endif

    ctx->pc = 0x1c5030u;

    // 0x1c5030: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c5030u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c5034: 0x3e00008  jr          $ra
    ctx->pc = 0x1C5034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C5038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5034u;
        // 0x1c5038: 0xa064a582  sb          $a0, -0x5A7E($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294944130), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C503Cu;
    // 0x1c503c: 0x0  nop
    ctx->pc = 0x1c503cu;
    // NOP
    ctx->pc = 0x1c5040u;
}
