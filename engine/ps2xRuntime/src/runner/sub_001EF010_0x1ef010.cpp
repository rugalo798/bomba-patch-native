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

// Function: sub_001EF010
// Address: 0x1ef010 - 0x1ef020
void sub_001EF010_0x1ef010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF010_0x1ef010");
#endif

    ctx->pc = 0x1ef010u;

    // 0x1ef010: 0x8053548  j           func_14D520
    ctx->pc = 0x1EF010u;
    ctx->pc = 0x14D520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D520u, 0x1EF010u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1EF018u;
    // 0x1ef018: 0x0  nop
    ctx->pc = 0x1ef018u;
    // NOP
    // 0x1ef01c: 0x0  nop
    ctx->pc = 0x1ef01cu;
    // NOP
    ctx->pc = 0x1ef020u;
}
