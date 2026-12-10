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

// Function: sub_002CDF60
// Address: 0x2cdf60 - 0x2cdf70
void sub_002CDF60_0x2cdf60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CDF60_0x2cdf60");
#endif

    ctx->pc = 0x2cdf60u;

    // 0x2cdf60: 0x80b3830  j           func_2CE0C0
    ctx->pc = 0x2CDF60u;
    ctx->pc = 0x2CDF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CDF60u;
    // 0x2cdf64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CE0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CE0C0u, 0x2CDF60u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2CDF68u;
    // 0x2cdf68: 0x0  nop
    ctx->pc = 0x2cdf68u;
    // NOP
    // 0x2cdf6c: 0x0  nop
    ctx->pc = 0x2cdf6cu;
    // NOP
    ctx->pc = 0x2cdf70u;
}
