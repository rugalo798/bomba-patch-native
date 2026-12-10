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

// Function: sub_001A62A0
// Address: 0x1a62a0 - 0x1a62b0
void sub_001A62A0_0x1a62a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A62A0_0x1a62a0");
#endif

    ctx->pc = 0x1a62a0u;

    // 0x1a62a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A62A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A62A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A62A0u;
        // 0x1a62a4: 0xac8501c4  sw          $a1, 0x1C4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 452), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A62A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A62A8u;
    // 0x1a62a8: 0x0  nop
    ctx->pc = 0x1a62a8u;
    // NOP
    // 0x1a62ac: 0x0  nop
    ctx->pc = 0x1a62acu;
    // NOP
    ctx->pc = 0x1a62b0u;
}
