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

// Function: sub_001F3020
// Address: 0x1f3020 - 0x1f3030
void sub_001F3020_0x1f3020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F3020_0x1f3020");
#endif

    ctx->pc = 0x1f3020u;

    // 0x1f3020: 0x807cc3c  j           func_1F30F0
    ctx->pc = 0x1F3020u;
    ctx->pc = 0x1F30F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30F0u, 0x1F3020u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1F3028u;
    // 0x1f3028: 0x0  nop
    ctx->pc = 0x1f3028u;
    // NOP
    // 0x1f302c: 0x0  nop
    ctx->pc = 0x1f302cu;
    // NOP
    ctx->pc = 0x1f3030u;
}
