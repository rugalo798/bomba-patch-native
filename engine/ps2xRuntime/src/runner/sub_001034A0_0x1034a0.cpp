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

// Function: sub_001034A0
// Address: 0x1034a0 - 0x1034b8
void sub_001034A0_0x1034a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001034A0_0x1034a0");
#endif

    ctx->pc = 0x1034a0u;

    // 0x1034a0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1034a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1034a4: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x1034a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x1034a8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1034a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1034ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1034ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1034B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1034ACu;
        // 0x1034b0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1034ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1034B4u;
    // 0x1034b4: 0x0  nop
    ctx->pc = 0x1034b4u;
    // NOP
    ctx->pc = 0x1034b8u;
}
