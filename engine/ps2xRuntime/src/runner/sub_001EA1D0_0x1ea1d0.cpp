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

// Function: sub_001EA1D0
// Address: 0x1ea1d0 - 0x1ea1f0
void sub_001EA1D0_0x1ea1d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA1D0_0x1ea1d0");
#endif

    ctx->pc = 0x1ea1d0u;

    // 0x1ea1d0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1ea1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1ea1d4: 0x8c42acb4  lw          $v0, -0x534C($v0)
    ctx->pc = 0x1ea1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50ACB4u));
    // 0x1ea1d8: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EA1D8u;
    {
        const bool branch_taken_0x1ea1d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ea1d8) {
            ctx->pc = 0x1EA1DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EA1D8u;
            // 0x1ea1dc: 0xdc420010  ld          $v0, 0x10($v0) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EA1E4u;
            goto label_1ea1e4;
        }
    }
    ctx->pc = 0x1EA1E0u;
    // 0x1ea1e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ea1e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ea1e4:
    // 0x1ea1e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA1E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA1E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA1ECu;
    // 0x1ea1ec: 0x0  nop
    ctx->pc = 0x1ea1ecu;
    // NOP
    ctx->pc = 0x1ea1f0u;
}
