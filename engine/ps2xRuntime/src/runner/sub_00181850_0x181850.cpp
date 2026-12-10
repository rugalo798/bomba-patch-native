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

// Function: sub_00181850
// Address: 0x181850 - 0x181870
void sub_00181850_0x181850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181850_0x181850");
#endif

    ctx->pc = 0x181850u;

    // 0x181850: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x181850u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x181854: 0x8c65fa58  lw          $a1, -0x5A8($v1)
    ctx->pc = 0x181854u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFA58u));
    // 0x181858: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x181858u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18185c: 0xa42025  or          $a0, $a1, $a0
    ctx->pc = 0x18185cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x181860: 0x3e00008  jr          $ra
    ctx->pc = 0x181860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x181864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181860u;
        // 0x181864: 0xac64fa58  sw          $a0, -0x5A8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294965848), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x181868u;
    // 0x181868: 0x0  nop
    ctx->pc = 0x181868u;
    // NOP
    // 0x18186c: 0x0  nop
    ctx->pc = 0x18186cu;
    // NOP
    ctx->pc = 0x181870u;
}
