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

// Function: sub_00218E50
// Address: 0x218e50 - 0x218e60
void sub_00218E50_0x218e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218E50_0x218e50");
#endif

    ctx->pc = 0x218e50u;

    // 0x218e50: 0x8086e1c  j           func_21B870
    ctx->pc = 0x218E50u;
    ctx->pc = 0x21B870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B870u, 0x218E50u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x218E58u;
    // 0x218e58: 0x0  nop
    ctx->pc = 0x218e58u;
    // NOP
    // 0x218e5c: 0x0  nop
    ctx->pc = 0x218e5cu;
    // NOP
    ctx->pc = 0x218e60u;
}
