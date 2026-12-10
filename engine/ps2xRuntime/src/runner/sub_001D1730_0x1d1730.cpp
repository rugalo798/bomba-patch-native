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

// Function: sub_001D1730
// Address: 0x1d1730 - 0x1d1750
void sub_001D1730_0x1d1730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1730_0x1d1730");
#endif

    switch (ctx->pc) {
        case 0x1d1740u: goto label_1d1740;
        default: break;
    }

    ctx->pc = 0x1d1730u;

    // 0x1d1730: 0x8073fb4  j           func_1CFED0
    ctx->pc = 0x1D1730u;
    ctx->pc = 0x1CFED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CFED0u, 0x1D1730u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1D1738u;
    // 0x1d1738: 0x0  nop
    ctx->pc = 0x1d1738u;
    // NOP
    // 0x1d173c: 0x0  nop
    ctx->pc = 0x1d173cu;
    // NOP
label_1d1740:
    // 0x1d1740: 0x8073fb4  j           func_1CFED0
    ctx->pc = 0x1D1740u;
    ctx->pc = 0x1D1744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1740u;
    // 0x1d1744: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CFED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CFED0u, 0x1D1740u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1D1748u;
    // 0x1d1748: 0x0  nop
    ctx->pc = 0x1d1748u;
    // NOP
    // 0x1d174c: 0x0  nop
    ctx->pc = 0x1d174cu;
    // NOP
    ctx->pc = 0x1d1750u;
}
