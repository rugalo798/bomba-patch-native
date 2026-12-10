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

// Function: sub_001B5D80
// Address: 0x1b5d80 - 0x1b5d90
void sub_001B5D80_0x1b5d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5D80_0x1b5d80");
#endif

    ctx->pc = 0x1b5d80u;

    // 0x1b5d80: 0x806d8fc  j           func_1B63F0
    ctx->pc = 0x1B5D80u;
    ctx->pc = 0x1B63F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B63F0u, 0x1B5D80u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1B5D88u;
    // 0x1b5d88: 0x0  nop
    ctx->pc = 0x1b5d88u;
    // NOP
    // 0x1b5d8c: 0x0  nop
    ctx->pc = 0x1b5d8cu;
    // NOP
    ctx->pc = 0x1b5d90u;
}
