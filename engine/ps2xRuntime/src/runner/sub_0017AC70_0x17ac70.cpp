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

// Function: sub_0017AC70
// Address: 0x17ac70 - 0x17ac80
void sub_0017AC70_0x17ac70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017AC70_0x17ac70");
#endif

    ctx->pc = 0x17ac70u;

    // 0x17ac70: 0x805ea94  j           func_17AA50
    ctx->pc = 0x17AC70u;
    ctx->pc = 0x17AA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AA50u, 0x17AC70u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x17AC78u;
    // 0x17ac78: 0x0  nop
    ctx->pc = 0x17ac78u;
    // NOP
    // 0x17ac7c: 0x0  nop
    ctx->pc = 0x17ac7cu;
    // NOP
    ctx->pc = 0x17ac80u;
}
