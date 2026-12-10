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

// Function: sub_002471E0
// Address: 0x2471e0 - 0x2471f0
void sub_002471E0_0x2471e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002471E0_0x2471e0");
#endif

    ctx->pc = 0x2471e0u;

    // 0x2471e0: 0x809173c  j           func_245CF0
    ctx->pc = 0x2471E0u;
    ctx->pc = 0x245CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245CF0u, 0x2471E0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2471E8u;
    // 0x2471e8: 0x0  nop
    ctx->pc = 0x2471e8u;
    // NOP
    // 0x2471ec: 0x0  nop
    ctx->pc = 0x2471ecu;
    // NOP
    ctx->pc = 0x2471f0u;
}
