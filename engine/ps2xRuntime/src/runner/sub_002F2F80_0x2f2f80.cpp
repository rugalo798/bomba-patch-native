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

// Function: sub_002F2F80
// Address: 0x2f2f80 - 0x2f2f90
void sub_002F2F80_0x2f2f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F2F80_0x2f2f80");
#endif

    ctx->pc = 0x2f2f80u;

    // 0x2f2f80: 0x825a31c  j           func_968C70
    ctx->pc = 0x2F2F80u;
    ctx->pc = 0x968C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x968C70u, 0x2F2F80u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2F2F88u;
    // 0x2f2f88: 0x0  nop
    ctx->pc = 0x2f2f88u;
    // NOP
    // 0x2f2f8c: 0x0  nop
    ctx->pc = 0x2f2f8cu;
    // NOP
    ctx->pc = 0x2f2f90u;
}
