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

// Function: sub_001E80C0
// Address: 0x1e80c0 - 0x1e80d0
void sub_001E80C0_0x1e80c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E80C0_0x1e80c0");
#endif

    ctx->pc = 0x1e80c0u;

    // 0x1e80c0: 0x807a038  j           func_1E80E0
    ctx->pc = 0x1E80C0u;
    ctx->pc = 0x1E80E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E80E0u, 0x1E80C0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1E80C8u;
    // 0x1e80c8: 0x0  nop
    ctx->pc = 0x1e80c8u;
    // NOP
    // 0x1e80cc: 0x0  nop
    ctx->pc = 0x1e80ccu;
    // NOP
    ctx->pc = 0x1e80d0u;
}
