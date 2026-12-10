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

// Function: sub_00231300
// Address: 0x231300 - 0x231310
void sub_00231300_0x231300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00231300_0x231300");
#endif

    ctx->pc = 0x231300u;

    // 0x231300: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x231300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x231304: 0x3e00008  jr          $ra
    ctx->pc = 0x231304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231304u;
        // 0x231308: 0x9042c2c4  lbu         $v0, -0x3D3C($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294951620)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23130Cu;
    // 0x23130c: 0x0  nop
    ctx->pc = 0x23130cu;
    // NOP
    ctx->pc = 0x231310u;
}
