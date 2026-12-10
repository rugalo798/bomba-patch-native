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

// Function: sub_001CE3E0
// Address: 0x1ce3e0 - 0x1ce3f0
void sub_001CE3E0_0x1ce3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE3E0_0x1ce3e0");
#endif

    ctx->pc = 0x1ce3e0u;

    // 0x1ce3e0: 0x8073a10  j           func_1CE840
    ctx->pc = 0x1CE3E0u;
    ctx->pc = 0x1CE3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE3E0u;
    // 0x1ce3e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE840u, 0x1CE3E0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1CE3E8u;
    // 0x1ce3e8: 0x0  nop
    ctx->pc = 0x1ce3e8u;
    // NOP
    // 0x1ce3ec: 0x0  nop
    ctx->pc = 0x1ce3ecu;
    // NOP
    ctx->pc = 0x1ce3f0u;
}
