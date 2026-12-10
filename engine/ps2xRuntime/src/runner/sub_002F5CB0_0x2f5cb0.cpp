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

// Function: sub_002F5CB0
// Address: 0x2f5cb0 - 0x2f5cc0
void sub_002F5CB0_0x2f5cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F5CB0_0x2f5cb0");
#endif

    ctx->pc = 0x2f5cb0u;

    // 0x2f5cb0: 0x82bc764  j           func_AF1D90
    ctx->pc = 0x2F5CB0u;
    ctx->pc = 0xAF1D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF1D90u, 0x2F5CB0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2F5CB8u;
    // 0x2f5cb8: 0x0  nop
    ctx->pc = 0x2f5cb8u;
    // NOP
    // 0x2f5cbc: 0x0  nop
    ctx->pc = 0x2f5cbcu;
    // NOP
    ctx->pc = 0x2f5cc0u;
}
