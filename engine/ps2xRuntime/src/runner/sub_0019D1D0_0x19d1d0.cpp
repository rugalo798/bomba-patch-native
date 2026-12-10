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

// Function: sub_0019D1D0
// Address: 0x19d1d0 - 0x19d1e0
void sub_0019D1D0_0x19d1d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019D1D0_0x19d1d0");
#endif

    ctx->pc = 0x19d1d0u;

    // 0x19d1d0: 0x80674ec  j           func_19D3B0
    ctx->pc = 0x19D1D0u;
    ctx->pc = 0x19D3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D3B0u, 0x19D1D0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x19D1D8u;
    // 0x19d1d8: 0x0  nop
    ctx->pc = 0x19d1d8u;
    // NOP
    // 0x19d1dc: 0x0  nop
    ctx->pc = 0x19d1dcu;
    // NOP
    ctx->pc = 0x19d1e0u;
}
