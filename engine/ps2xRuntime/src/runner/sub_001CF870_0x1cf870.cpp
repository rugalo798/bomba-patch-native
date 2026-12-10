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

// Function: sub_001CF870
// Address: 0x1cf870 - 0x1cf880
void sub_001CF870_0x1cf870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF870_0x1cf870");
#endif

    ctx->pc = 0x1cf870u;

    // 0x1cf870: 0x8073e24  j           func_1CF890
    ctx->pc = 0x1CF870u;
    ctx->pc = 0x1CF874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF870u;
    // 0x1cf874: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CF890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF890u, 0x1CF870u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1CF878u;
    // 0x1cf878: 0x0  nop
    ctx->pc = 0x1cf878u;
    // NOP
    // 0x1cf87c: 0x0  nop
    ctx->pc = 0x1cf87cu;
    // NOP
    ctx->pc = 0x1cf880u;
}
