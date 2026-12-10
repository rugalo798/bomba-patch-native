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

// Function: sub_001C50C0
// Address: 0x1c50c0 - 0x1c50d0
void sub_001C50C0_0x1c50c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C50C0_0x1c50c0");
#endif

    ctx->pc = 0x1c50c0u;

    // 0x1c50c0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c50c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c50c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C50C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C50C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C50C4u;
        // 0x1c50c8: 0xfc64a578  sd          $a0, -0x5A88($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 4294944120), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C50C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C50CCu;
    // 0x1c50cc: 0x0  nop
    ctx->pc = 0x1c50ccu;
    // NOP
    ctx->pc = 0x1c50d0u;
}
