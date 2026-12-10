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

// Function: sub_001D9320
// Address: 0x1d9320 - 0x1d9330
void sub_001D9320_0x1d9320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9320_0x1d9320");
#endif

    ctx->pc = 0x1d9320u;

    // 0x1d9320: 0x8076520  j           func_1D9480
    ctx->pc = 0x1D9320u;
    ctx->pc = 0x1D9324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9320u;
    // 0x1d9324: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9480u, 0x1D9320u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1D9328u;
    // 0x1d9328: 0x0  nop
    ctx->pc = 0x1d9328u;
    // NOP
    // 0x1d932c: 0x0  nop
    ctx->pc = 0x1d932cu;
    // NOP
    ctx->pc = 0x1d9330u;
}
