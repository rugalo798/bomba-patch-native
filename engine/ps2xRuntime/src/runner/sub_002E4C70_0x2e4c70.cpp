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

// Function: sub_002E4C70
// Address: 0x2e4c70 - 0x2e4c80
void sub_002E4C70_0x2e4c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E4C70_0x2e4c70");
#endif

    ctx->pc = 0x2e4c70u;

    // 0x2e4c70: 0x8053c14  j           func_14F050
    ctx->pc = 0x2E4C70u;
    ctx->pc = 0x14F050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F050u, 0x2E4C70u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2E4C78u;
    // 0x2e4c78: 0x0  nop
    ctx->pc = 0x2e4c78u;
    // NOP
    // 0x2e4c7c: 0x0  nop
    ctx->pc = 0x2e4c7cu;
    // NOP
    ctx->pc = 0x2e4c80u;
}
