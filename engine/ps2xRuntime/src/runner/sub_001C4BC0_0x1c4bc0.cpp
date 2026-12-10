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

// Function: sub_001C4BC0
// Address: 0x1c4bc0 - 0x1c4bd0
void sub_001C4BC0_0x1c4bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4BC0_0x1c4bc0");
#endif

    ctx->pc = 0x1c4bc0u;

    // 0x1c4bc0: 0x8f829c40  lw          $v0, -0x63C0($gp)
    ctx->pc = 0x1c4bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941760)));
    // 0x1c4bc4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4BC4u;
        // 0x1c4bc8: 0x2442000a  addiu       $v0, $v0, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4BCCu;
    // 0x1c4bcc: 0x0  nop
    ctx->pc = 0x1c4bccu;
    // NOP
    ctx->pc = 0x1c4bd0u;
}
