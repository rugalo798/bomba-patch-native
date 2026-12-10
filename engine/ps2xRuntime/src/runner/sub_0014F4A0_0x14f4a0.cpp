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

// Function: sub_0014F4A0
// Address: 0x14f4a0 - 0x14f4b0
void sub_0014F4A0_0x14f4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F4A0_0x14f4a0");
#endif

    ctx->pc = 0x14f4a0u;

    // 0x14f4a0: 0x804a474  j           func_1291D0
    ctx->pc = 0x14F4A0u;
    ctx->pc = 0x1291D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1291D0u, 0x14F4A0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x14F4A8u;
    // 0x14f4a8: 0x0  nop
    ctx->pc = 0x14f4a8u;
    // NOP
    // 0x14f4ac: 0x0  nop
    ctx->pc = 0x14f4acu;
    // NOP
    ctx->pc = 0x14f4b0u;
}
