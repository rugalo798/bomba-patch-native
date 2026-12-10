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

// Function: sub_0017ACB0
// Address: 0x17acb0 - 0x17acd0
void sub_0017ACB0_0x17acb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017ACB0_0x17acb0");
#endif

    ctx->pc = 0x17acb0u;

    // 0x17acb0: 0x805e7a4  j           func_179E90
    ctx->pc = 0x17ACB0u;
    ctx->pc = 0x179E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179E90u, 0x17ACB0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x17ACB8u;
    // 0x17acb8: 0x0  nop
    ctx->pc = 0x17acb8u;
    // NOP
    // 0x17acbc: 0x0  nop
    ctx->pc = 0x17acbcu;
    // NOP
    // 0x17acc0: 0x805e7b8  j           func_179EE0
    ctx->pc = 0x17ACC0u;
    ctx->pc = 0x179EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179EE0u, 0x17ACC0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x17ACC8u;
    // 0x17acc8: 0x0  nop
    ctx->pc = 0x17acc8u;
    // NOP
    // 0x17accc: 0x0  nop
    ctx->pc = 0x17acccu;
    // NOP
    ctx->pc = 0x17acd0u;
}
