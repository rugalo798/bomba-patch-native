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

// Function: sub_002F3BA0
// Address: 0x2f3ba0 - 0x2f3bc0
void sub_002F3BA0_0x2f3ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3BA0_0x2f3ba0");
#endif

    ctx->pc = 0x2f3ba0u;

    // 0x2f3ba0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f3ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f3ba4: 0x8c4317c4  lw          $v1, 0x17C4($v0)
    ctx->pc = 0x2f3ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5717C4u));
    // 0x2f3ba8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f3ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f3bac: 0x3e00008  jr          $ra
    ctx->pc = 0x2F3BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3BACu;
        // 0x2f3bb0: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3BB4u;
    // 0x2f3bb4: 0x0  nop
    ctx->pc = 0x2f3bb4u;
    // NOP
    // 0x2f3bb8: 0x0  nop
    ctx->pc = 0x2f3bb8u;
    // NOP
    // 0x2f3bbc: 0x0  nop
    ctx->pc = 0x2f3bbcu;
    // NOP
    ctx->pc = 0x2f3bc0u;
}
