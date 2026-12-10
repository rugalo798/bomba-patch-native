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

// Function: sub_002B1D60
// Address: 0x2b1d60 - 0x2b1d70
void sub_002B1D60_0x2b1d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B1D60_0x2b1d60");
#endif

    ctx->pc = 0x2b1d60u;

    // 0x2b1d60: 0x82f6f1c  j           func_BDBC70
    ctx->pc = 0x2B1D60u;
    ctx->pc = 0xBDBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDBC70u, 0x2B1D60u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2B1D68u;
    // 0x2b1d68: 0x0  nop
    ctx->pc = 0x2b1d68u;
    // NOP
    // 0x2b1d6c: 0x0  nop
    ctx->pc = 0x2b1d6cu;
    // NOP
    ctx->pc = 0x2b1d70u;
}
