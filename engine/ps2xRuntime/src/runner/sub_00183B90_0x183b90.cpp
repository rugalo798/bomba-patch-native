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

// Function: sub_00183B90
// Address: 0x183b90 - 0x183ba0
void sub_00183B90_0x183b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183B90_0x183b90");
#endif

    ctx->pc = 0x183b90u;

    // 0x183b90: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x183b90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x183b94: 0x8c42fb00  lw          $v0, -0x500($v0)
    ctx->pc = 0x183b94u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFB00u));
    // 0x183b98: 0x3e00008  jr          $ra
    ctx->pc = 0x183B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183B98u;
        // 0x183b9c: 0x9042000b  lbu         $v0, 0xB($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183B98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183BA0u;
}
