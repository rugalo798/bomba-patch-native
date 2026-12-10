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

// Function: sub_0013C820
// Address: 0x13c820 - 0x13c830
void sub_0013C820_0x13c820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013C820_0x13c820");
#endif

    ctx->pc = 0x13c820u;

    // 0x13c820: 0x804f9f4  j           func_13E7D0
    ctx->pc = 0x13C820u;
    ctx->pc = 0x13E7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E7D0u, 0x13C820u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x13C828u;
    // 0x13c828: 0x0  nop
    ctx->pc = 0x13c828u;
    // NOP
    // 0x13c82c: 0x0  nop
    ctx->pc = 0x13c82cu;
    // NOP
    ctx->pc = 0x13c830u;
}
