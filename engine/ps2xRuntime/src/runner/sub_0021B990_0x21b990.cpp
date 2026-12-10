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

// Function: sub_0021B990
// Address: 0x21b990 - 0x21b9a0
void sub_0021B990_0x21b990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B990_0x21b990");
#endif

    ctx->pc = 0x21b990u;

    // 0x21b990: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x21b990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x21b994: 0x3e00008  jr          $ra
    ctx->pc = 0x21B994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21B998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B994u;
        // 0x21b998: 0x8c420618  lw          $v0, 0x618($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1560)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B99Cu;
    // 0x21b99c: 0x0  nop
    ctx->pc = 0x21b99cu;
    // NOP
    ctx->pc = 0x21b9a0u;
}
