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

// Function: sub_0017C920
// Address: 0x17c920 - 0x17c940
void sub_0017C920_0x17c920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C920_0x17c920");
#endif

    switch (ctx->pc) {
        case 0x17c930u: goto label_17c930;
        default: break;
    }

    ctx->pc = 0x17c920u;

    // 0x17c920: 0x805ef00  j           func_17BC00
    ctx->pc = 0x17C920u;
    ctx->pc = 0x17BC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17BC00u, 0x17C920u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x17C928u;
    // 0x17c928: 0x0  nop
    ctx->pc = 0x17c928u;
    // NOP
    // 0x17c92c: 0x0  nop
    ctx->pc = 0x17c92cu;
    // NOP
label_17c930:
    // 0x17c930: 0x805ef34  j           func_17BCD0
    ctx->pc = 0x17C930u;
    ctx->pc = 0x17BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17BCD0u, 0x17C930u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x17C938u;
    // 0x17c938: 0x0  nop
    ctx->pc = 0x17c938u;
    // NOP
    // 0x17c93c: 0x0  nop
    ctx->pc = 0x17c93cu;
    // NOP
    ctx->pc = 0x17c940u;
}
