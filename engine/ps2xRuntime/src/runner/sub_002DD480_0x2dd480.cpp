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

// Function: sub_002DD480
// Address: 0x2dd480 - 0x2dd490
void sub_002DD480_0x2dd480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DD480_0x2dd480");
#endif

    ctx->pc = 0x2dd480u;

    // 0x2dd480: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2dd480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dd484: 0x3e00008  jr          $ra
    ctx->pc = 0x2DD484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DD488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD484u;
        // 0x2dd488: 0xac8309fc  sw          $v1, 0x9FC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 2556), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DD484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DD48Cu;
    // 0x2dd48c: 0x0  nop
    ctx->pc = 0x2dd48cu;
    // NOP
    ctx->pc = 0x2dd490u;
}
