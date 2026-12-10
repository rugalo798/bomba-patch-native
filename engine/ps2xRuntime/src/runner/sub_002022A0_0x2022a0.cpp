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

// Function: sub_002022A0
// Address: 0x2022a0 - 0x2022b0
void sub_002022A0_0x2022a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002022A0_0x2022a0");
#endif

    ctx->pc = 0x2022a0u;

    // 0x2022a0: 0x8096c84  j           func_25B210
    ctx->pc = 0x2022A0u;
    ctx->pc = 0x25B210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B210u, 0x2022A0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2022A8u;
    // 0x2022a8: 0x0  nop
    ctx->pc = 0x2022a8u;
    // NOP
    // 0x2022ac: 0x0  nop
    ctx->pc = 0x2022acu;
    // NOP
    ctx->pc = 0x2022b0u;
}
