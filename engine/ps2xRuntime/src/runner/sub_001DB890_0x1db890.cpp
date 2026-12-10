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

// Function: sub_001DB890
// Address: 0x1db890 - 0x1db8a0
void sub_001DB890_0x1db890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DB890_0x1db890");
#endif

    ctx->pc = 0x1db890u;

    // 0x1db890: 0x80746c4  j           func_1D1B10
    ctx->pc = 0x1DB890u;
    ctx->pc = 0x1D1B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1B10u, 0x1DB890u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1DB898u;
    // 0x1db898: 0x0  nop
    ctx->pc = 0x1db898u;
    // NOP
    // 0x1db89c: 0x0  nop
    ctx->pc = 0x1db89cu;
    // NOP
    ctx->pc = 0x1db8a0u;
}
