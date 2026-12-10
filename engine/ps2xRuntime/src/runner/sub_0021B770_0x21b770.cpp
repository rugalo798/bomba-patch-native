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

// Function: sub_0021B770
// Address: 0x21b770 - 0x21b780
void sub_0021B770_0x21b770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B770_0x21b770");
#endif

    ctx->pc = 0x21b770u;

    // 0x21b770: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x21b770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x21b774: 0x3e00008  jr          $ra
    ctx->pc = 0x21B774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21B778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B774u;
        // 0x21b778: 0x8c4206b4  lw          $v0, 0x6B4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1716)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B77Cu;
    // 0x21b77c: 0x0  nop
    ctx->pc = 0x21b77cu;
    // NOP
    ctx->pc = 0x21b780u;
}
