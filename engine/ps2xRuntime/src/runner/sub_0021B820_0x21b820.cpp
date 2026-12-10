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

// Function: sub_0021B820
// Address: 0x21b820 - 0x21b830
void sub_0021B820_0x21b820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B820_0x21b820");
#endif

    ctx->pc = 0x21b820u;

    // 0x21b820: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x21b820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x21b824: 0x3e00008  jr          $ra
    ctx->pc = 0x21B824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21B828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B824u;
        // 0x21b828: 0x8c420678  lw          $v0, 0x678($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1656)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B82Cu;
    // 0x21b82c: 0x0  nop
    ctx->pc = 0x21b82cu;
    // NOP
    ctx->pc = 0x21b830u;
}
