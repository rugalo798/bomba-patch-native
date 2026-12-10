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

// Function: sub_001CC4A0
// Address: 0x1cc4a0 - 0x1cc4b0
void sub_001CC4A0_0x1cc4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC4A0_0x1cc4a0");
#endif

    ctx->pc = 0x1cc4a0u;

    // 0x1cc4a0: 0xaf809c4c  sw          $zero, -0x63B4($gp)
    ctx->pc = 0x1cc4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941772), GPR_U32(ctx, 0));
    // 0x1cc4a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1CC4A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CC4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC4A4u;
        // 0x1cc4a8: 0xaf809c50  sw          $zero, -0x63B0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941776), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC4A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CC4ACu;
    // 0x1cc4ac: 0x0  nop
    ctx->pc = 0x1cc4acu;
    // NOP
    ctx->pc = 0x1cc4b0u;
}
