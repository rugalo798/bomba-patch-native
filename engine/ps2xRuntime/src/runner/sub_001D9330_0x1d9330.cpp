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

// Function: sub_001D9330
// Address: 0x1d9330 - 0x1d9340
void sub_001D9330_0x1d9330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9330_0x1d9330");
#endif

    ctx->pc = 0x1d9330u;

    // 0x1d9330: 0x8076520  j           func_1D9480
    ctx->pc = 0x1D9330u;
    ctx->pc = 0x1D9334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9330u;
    // 0x1d9334: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9480u, 0x1D9330u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1D9338u;
    // 0x1d9338: 0x0  nop
    ctx->pc = 0x1d9338u;
    // NOP
    // 0x1d933c: 0x0  nop
    ctx->pc = 0x1d933cu;
    // NOP
    ctx->pc = 0x1d9340u;
}
