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

// Function: sub_001B55A0
// Address: 0x1b55a0 - 0x1b55b0
void sub_001B55A0_0x1b55a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B55A0_0x1b55a0");
#endif

    ctx->pc = 0x1b55a0u;

    // 0x1b55a0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b55a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b55a4: 0x8c424220  lw          $v0, 0x4220($v0)
    ctx->pc = 0x1b55a4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x504220u));
    // 0x1b55a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B55A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B55ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B55A8u;
        // 0x1b55ac: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B55A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B55B0u;
}
