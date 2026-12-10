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

// Function: sub_00183BC0
// Address: 0x183bc0 - 0x183bd0
void sub_00183BC0_0x183bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183BC0_0x183bc0");
#endif

    ctx->pc = 0x183bc0u;

    // 0x183bc0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x183bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x183bc4: 0x8c42fb00  lw          $v0, -0x500($v0)
    ctx->pc = 0x183bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFB00u));
    // 0x183bc8: 0x3e00008  jr          $ra
    ctx->pc = 0x183BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183BC8u;
        // 0x183bcc: 0x90420006  lbu         $v0, 0x6($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183BD0u;
}
