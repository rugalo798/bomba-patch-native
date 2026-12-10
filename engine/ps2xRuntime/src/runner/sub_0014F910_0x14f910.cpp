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

// Function: sub_0014F910
// Address: 0x14f910 - 0x14f920
void sub_0014F910_0x14f910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F910_0x14f910");
#endif

    ctx->pc = 0x14f910u;

    // 0x14f910: 0x8054130  j           func_1504C0
    ctx->pc = 0x14F910u;
    ctx->pc = 0x1504C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1504C0u, 0x14F910u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x14F918u;
    // 0x14f918: 0x0  nop
    ctx->pc = 0x14f918u;
    // NOP
    // 0x14f91c: 0x0  nop
    ctx->pc = 0x14f91cu;
    // NOP
    ctx->pc = 0x14f920u;
}
