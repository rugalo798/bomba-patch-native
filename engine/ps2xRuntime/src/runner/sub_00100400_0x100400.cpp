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

// Function: sub_00100400
// Address: 0x100400 - 0x100410
void sub_00100400_0x100400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00100400_0x100400");
#endif

    ctx->pc = 0x100400u;

    // 0x100400: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x100400u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x100404: 0x3e00008  jr          $ra
    ctx->pc = 0x100404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x100408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100404u;
        // 0x100408: 0x24423a10  addiu       $v0, $v0, 0x3A10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14864));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x100404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10040Cu;
    // 0x10040c: 0x0  nop
    ctx->pc = 0x10040cu;
    // NOP
    ctx->pc = 0x100410u;
}
