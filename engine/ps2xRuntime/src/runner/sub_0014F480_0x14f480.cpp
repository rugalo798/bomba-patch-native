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

// Function: sub_0014F480
// Address: 0x14f480 - 0x14f490
void sub_0014F480_0x14f480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F480_0x14f480");
#endif

    ctx->pc = 0x14f480u;

    // 0x14f480: 0x804a46c  j           func_1291B0
    ctx->pc = 0x14F480u;
    ctx->pc = 0x1291B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1291B0u, 0x14F480u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x14F488u;
    // 0x14f488: 0x0  nop
    ctx->pc = 0x14f488u;
    // NOP
    // 0x14f48c: 0x0  nop
    ctx->pc = 0x14f48cu;
    // NOP
    ctx->pc = 0x14f490u;
}
