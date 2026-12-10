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

// Function: sub_00171740
// Address: 0x171740 - 0x171758
void sub_00171740_0x171740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171740_0x171740");
#endif

    ctx->pc = 0x171740u;

    // 0x171740: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x171740u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x171744: 0x24633688  addiu       $v1, $v1, 0x3688
    ctx->pc = 0x171744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13960));
    // 0x171748: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x171748u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x373688u));
    // 0x17174c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x17174cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x171750: 0x3e00008  jr          $ra
    ctx->pc = 0x171750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171750u;
        // 0x171754: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171758u;
}
