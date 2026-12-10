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

// Function: sub_001432D0
// Address: 0x1432d0 - 0x1432e0
void sub_001432D0_0x1432d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001432D0_0x1432d0");
#endif

    ctx->pc = 0x1432d0u;

    // 0x1432d0: 0x8050ca0  j           func_143280
    ctx->pc = 0x1432D0u;
    ctx->pc = 0x1432D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1432D0u;
    // 0x1432d4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143280u, 0x1432D0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1432D8u;
    // 0x1432d8: 0x0  nop
    ctx->pc = 0x1432d8u;
    // NOP
    // 0x1432dc: 0x0  nop
    ctx->pc = 0x1432dcu;
    // NOP
    ctx->pc = 0x1432e0u;
}
