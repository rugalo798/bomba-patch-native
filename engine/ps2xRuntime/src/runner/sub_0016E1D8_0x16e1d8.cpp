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

// Function: sub_0016E1D8
// Address: 0x16e1d8 - 0x16e1f0
void sub_0016E1D8_0x16e1d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E1D8_0x16e1d8");
#endif

    ctx->pc = 0x16e1d8u;

    // 0x16e1d8: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x16e1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x16e1dc: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16e1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16e1e0: 0x2463e8c0  addiu       $v1, $v1, -0x1740
    ctx->pc = 0x16e1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961344));
    // 0x16e1e4: 0x2442e8d0  addiu       $v0, $v0, -0x1730
    ctx->pc = 0x16e1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961360));
    // 0x16e1e8: 0x3e00008  jr          $ra
    ctx->pc = 0x16E1E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E1E8u;
        // 0x16e1ec: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E1E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E1F0u;
}
