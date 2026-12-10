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

// Function: sub_0016EBF0
// Address: 0x16ebf0 - 0x16ec08
void sub_0016EBF0_0x16ebf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016EBF0_0x16ebf0");
#endif

    ctx->pc = 0x16ebf0u;

    // 0x16ebf0: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x16ebf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x16ebf4: 0x2463f358  addiu       $v1, $v1, -0xCA8
    ctx->pc = 0x16ebf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964056));
    // 0x16ebf8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x16ebf8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x36F358u));
    // 0x16ebfc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x16ebfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x16ec00: 0x3e00008  jr          $ra
    ctx->pc = 0x16EC00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16EC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EC00u;
        // 0x16ec04: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16EC00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16EC08u;
}
