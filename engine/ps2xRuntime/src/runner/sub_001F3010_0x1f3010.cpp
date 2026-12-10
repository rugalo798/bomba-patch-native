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

// Function: sub_001F3010
// Address: 0x1f3010 - 0x1f3020
void sub_001F3010_0x1f3010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F3010_0x1f3010");
#endif

    ctx->pc = 0x1f3010u;

    // 0x1f3010: 0x807ccdc  j           func_1F3370
    ctx->pc = 0x1F3010u;
    ctx->pc = 0x1F3370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3370u, 0x1F3010u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1F3018u;
    // 0x1f3018: 0x0  nop
    ctx->pc = 0x1f3018u;
    // NOP
    // 0x1f301c: 0x0  nop
    ctx->pc = 0x1f301cu;
    // NOP
    ctx->pc = 0x1f3020u;
}
