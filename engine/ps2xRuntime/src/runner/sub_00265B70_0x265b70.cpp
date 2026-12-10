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

// Function: sub_00265B70
// Address: 0x265b70 - 0x265b80
void sub_00265B70_0x265b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00265B70_0x265b70");
#endif

    ctx->pc = 0x265b70u;

    // 0x265b70: 0x3e00008  jr          $ra
    ctx->pc = 0x265B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265B70u;
        // 0x265b74: 0x93829f74  lbu         $v0, -0x608C($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942580)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x265B78u;
    // 0x265b78: 0x0  nop
    ctx->pc = 0x265b78u;
    // NOP
    // 0x265b7c: 0x0  nop
    ctx->pc = 0x265b7cu;
    // NOP
    ctx->pc = 0x265b80u;
}
