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

// Function: sub_0014F4B0
// Address: 0x14f4b0 - 0x14f4c0
void sub_0014F4B0_0x14f4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F4B0_0x14f4b0");
#endif

    ctx->pc = 0x14f4b0u;

    // 0x14f4b0: 0x804a478  j           func_1291E0
    ctx->pc = 0x14F4B0u;
    ctx->pc = 0x1291E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1291E0u, 0x14F4B0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x14F4B8u;
    // 0x14f4b8: 0x0  nop
    ctx->pc = 0x14f4b8u;
    // NOP
    // 0x14f4bc: 0x0  nop
    ctx->pc = 0x14f4bcu;
    // NOP
    ctx->pc = 0x14f4c0u;
}
