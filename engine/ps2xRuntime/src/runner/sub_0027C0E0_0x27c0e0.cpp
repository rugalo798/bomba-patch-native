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

// Function: sub_0027C0E0
// Address: 0x27c0e0 - 0x27c0f0
void sub_0027C0E0_0x27c0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027C0E0_0x27c0e0");
#endif

    ctx->pc = 0x27c0e0u;

    // 0x27c0e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x27c0e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27c0e4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27c0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27c0e8: 0x3e00008  jr          $ra
    ctx->pc = 0x27C0E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27C0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C0E8u;
        // 0x27c0ec: 0xa06415cf  sb          $a0, 0x15CF($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 5583), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27C0E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27C0F0u;
}
