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

// Function: sub_002022B0
// Address: 0x2022b0 - 0x2022c0
void sub_002022B0_0x2022b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002022B0_0x2022b0");
#endif

    ctx->pc = 0x2022b0u;

    // 0x2022b0: 0x8096cb0  j           func_25B2C0
    ctx->pc = 0x2022B0u;
    ctx->pc = 0x25B2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B2C0u, 0x2022B0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2022B8u;
    // 0x2022b8: 0x0  nop
    ctx->pc = 0x2022b8u;
    // NOP
    // 0x2022bc: 0x0  nop
    ctx->pc = 0x2022bcu;
    // NOP
    ctx->pc = 0x2022c0u;
}
