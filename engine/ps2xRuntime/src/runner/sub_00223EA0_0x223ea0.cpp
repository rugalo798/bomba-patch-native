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

// Function: sub_00223EA0
// Address: 0x223ea0 - 0x223eb0
void sub_00223EA0_0x223ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00223EA0_0x223ea0");
#endif

    ctx->pc = 0x223ea0u;

    // 0x223ea0: 0x3e00008  jr          $ra
    ctx->pc = 0x223EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x223EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223EA0u;
        // 0x223ea4: 0x8f829d20  lw          $v0, -0x62E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941984)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223EA8u;
    // 0x223ea8: 0x0  nop
    ctx->pc = 0x223ea8u;
    // NOP
    // 0x223eac: 0x0  nop
    ctx->pc = 0x223eacu;
    // NOP
    ctx->pc = 0x223eb0u;
}
