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

// Function: sub_002B1D70
// Address: 0x2b1d70 - 0x2b1d80
void sub_002B1D70_0x2b1d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B1D70_0x2b1d70");
#endif

    ctx->pc = 0x2b1d70u;

    // 0x2b1d70: 0x82f6f30  j           func_BDBCC0
    ctx->pc = 0x2B1D70u;
    ctx->pc = 0xBDBCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDBCC0u, 0x2B1D70u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2B1D78u;
    // 0x2b1d78: 0x0  nop
    ctx->pc = 0x2b1d78u;
    // NOP
    // 0x2b1d7c: 0x0  nop
    ctx->pc = 0x2b1d7cu;
    // NOP
    ctx->pc = 0x2b1d80u;
}
