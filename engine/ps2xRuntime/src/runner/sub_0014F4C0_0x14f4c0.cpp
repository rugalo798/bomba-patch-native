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

// Function: sub_0014F4C0
// Address: 0x14f4c0 - 0x14f4d0
void sub_0014F4C0_0x14f4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F4C0_0x14f4c0");
#endif

    ctx->pc = 0x14f4c0u;

    // 0x14f4c0: 0x804a47c  j           func_1291F0
    ctx->pc = 0x14F4C0u;
    ctx->pc = 0x1291F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1291F0u, 0x14F4C0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x14F4C8u;
    // 0x14f4c8: 0x0  nop
    ctx->pc = 0x14f4c8u;
    // NOP
    // 0x14f4cc: 0x0  nop
    ctx->pc = 0x14f4ccu;
    // NOP
    ctx->pc = 0x14f4d0u;
}
