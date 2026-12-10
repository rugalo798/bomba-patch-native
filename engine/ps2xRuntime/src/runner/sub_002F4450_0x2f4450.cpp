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

// Function: sub_002F4450
// Address: 0x2f4450 - 0x2f4460
void sub_002F4450_0x2f4450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F4450_0x2f4450");
#endif

    ctx->pc = 0x2f4450u;

    // 0x2f4450: 0x82b25c0  j           func_AC9700
    ctx->pc = 0x2F4450u;
    ctx->pc = 0xAC9700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAC9700u, 0x2F4450u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2F4458u;
    // 0x2f4458: 0x0  nop
    ctx->pc = 0x2f4458u;
    // NOP
    // 0x2f445c: 0x0  nop
    ctx->pc = 0x2f445cu;
    // NOP
    ctx->pc = 0x2f4460u;
}
