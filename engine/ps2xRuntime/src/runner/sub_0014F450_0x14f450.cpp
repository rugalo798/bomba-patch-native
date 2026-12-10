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

// Function: sub_0014F450
// Address: 0x14f450 - 0x14f460
void sub_0014F450_0x14f450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F450_0x14f450");
#endif

    ctx->pc = 0x14f450u;

    // 0x14f450: 0x804a418  j           func_129060
    ctx->pc = 0x14F450u;
    ctx->pc = 0x129060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129060u, 0x14F450u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x14F458u;
    // 0x14f458: 0x0  nop
    ctx->pc = 0x14f458u;
    // NOP
    // 0x14f45c: 0x0  nop
    ctx->pc = 0x14f45cu;
    // NOP
    ctx->pc = 0x14f460u;
}
