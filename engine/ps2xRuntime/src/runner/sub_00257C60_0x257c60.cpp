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

// Function: sub_00257C60
// Address: 0x257c60 - 0x257c70
void sub_00257C60_0x257c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00257C60_0x257c60");
#endif

    ctx->pc = 0x257c60u;

    // 0x257c60: 0x3e00008  jr          $ra
    ctx->pc = 0x257C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257C60u;
        // 0x257c64: 0x8f829f40  lw          $v0, -0x60C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942528)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257C68u;
    // 0x257c68: 0x0  nop
    ctx->pc = 0x257c68u;
    // NOP
    // 0x257c6c: 0x0  nop
    ctx->pc = 0x257c6cu;
    // NOP
    ctx->pc = 0x257c70u;
}
