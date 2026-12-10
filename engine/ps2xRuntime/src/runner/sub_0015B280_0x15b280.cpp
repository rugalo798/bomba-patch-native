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

// Function: sub_0015B280
// Address: 0x15b280 - 0x15b290
void sub_0015B280_0x15b280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015B280_0x15b280");
#endif

    ctx->pc = 0x15b280u;

    // 0x15b280: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15b280u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15b284: 0x3e00008  jr          $ra
    ctx->pc = 0x15B284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15B288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B284u;
        // 0x15b288: 0x8c62e078  lw          $v0, -0x1F88($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294959224)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15B284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15B28Cu;
    // 0x15b28c: 0x0  nop
    ctx->pc = 0x15b28cu;
    // NOP
    ctx->pc = 0x15b290u;
}
