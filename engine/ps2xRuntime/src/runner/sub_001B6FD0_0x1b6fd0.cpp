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

// Function: sub_001B6FD0
// Address: 0x1b6fd0 - 0x1b6fe0
void sub_001B6FD0_0x1b6fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6FD0_0x1b6fd0");
#endif

    ctx->pc = 0x1b6fd0u;

    // 0x1b6fd0: 0x806dcb8  j           func_1B72E0
    ctx->pc = 0x1B6FD0u;
    ctx->pc = 0x1B72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B72E0u, 0x1B6FD0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1B6FD8u;
    // 0x1b6fd8: 0x0  nop
    ctx->pc = 0x1b6fd8u;
    // NOP
    // 0x1b6fdc: 0x0  nop
    ctx->pc = 0x1b6fdcu;
    // NOP
    ctx->pc = 0x1b6fe0u;
}
