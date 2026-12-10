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

// Function: sub_0031C590
// Address: 0x31c590 - 0x31c5a0
void sub_0031C590_0x31c590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C590_0x31c590");
#endif

    ctx->pc = 0x31c590u;

    // 0x31c590: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31c590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31c594: 0x3e00008  jr          $ra
    ctx->pc = 0x31C594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31C598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C594u;
        // 0x31c598: 0xa0820019  sb          $v0, 0x19($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 25), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C59Cu;
    // 0x31c59c: 0x0  nop
    ctx->pc = 0x31c59cu;
    // NOP
    ctx->pc = 0x31c5a0u;
}
