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

// Function: sub_001F3030
// Address: 0x1f3030 - 0x1f3040
void sub_001F3030_0x1f3030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F3030_0x1f3030");
#endif

    ctx->pc = 0x1f3030u;

    // 0x1f3030: 0x807cc64  j           func_1F3190
    ctx->pc = 0x1F3030u;
    ctx->pc = 0x1F3190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3190u, 0x1F3030u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1F3038u;
    // 0x1f3038: 0x0  nop
    ctx->pc = 0x1f3038u;
    // NOP
    // 0x1f303c: 0x0  nop
    ctx->pc = 0x1f303cu;
    // NOP
    ctx->pc = 0x1f3040u;
}
