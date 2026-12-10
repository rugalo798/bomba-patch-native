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

// Function: sub_0021B970
// Address: 0x21b970 - 0x21b980
void sub_0021B970_0x21b970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B970_0x21b970");
#endif

    ctx->pc = 0x21b970u;

    // 0x21b970: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x21b970u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x21b974: 0x3e00008  jr          $ra
    ctx->pc = 0x21B974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21B978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B974u;
        // 0x21b978: 0x8c420620  lw          $v0, 0x620($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1568)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B97Cu;
    // 0x21b97c: 0x0  nop
    ctx->pc = 0x21b97cu;
    // NOP
    ctx->pc = 0x21b980u;
}
