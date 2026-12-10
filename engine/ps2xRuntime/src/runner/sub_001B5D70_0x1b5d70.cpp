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

// Function: sub_001B5D70
// Address: 0x1b5d70 - 0x1b5d80
void sub_001B5D70_0x1b5d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5D70_0x1b5d70");
#endif

    ctx->pc = 0x1b5d70u;

    // 0x1b5d70: 0x806d7b0  j           func_1B5EC0
    ctx->pc = 0x1B5D70u;
    ctx->pc = 0x1B5EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5EC0u, 0x1B5D70u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1B5D78u;
    // 0x1b5d78: 0x0  nop
    ctx->pc = 0x1b5d78u;
    // NOP
    // 0x1b5d7c: 0x0  nop
    ctx->pc = 0x1b5d7cu;
    // NOP
    ctx->pc = 0x1b5d80u;
}
