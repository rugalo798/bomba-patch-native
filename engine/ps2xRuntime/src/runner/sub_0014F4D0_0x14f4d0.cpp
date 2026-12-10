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

// Function: sub_0014F4D0
// Address: 0x14f4d0 - 0x14f4e0
void sub_0014F4D0_0x14f4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F4D0_0x14f4d0");
#endif

    ctx->pc = 0x14f4d0u;

    // 0x14f4d0: 0x804a480  j           func_129200
    ctx->pc = 0x14F4D0u;
    ctx->pc = 0x129200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129200u, 0x14F4D0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x14F4D8u;
    // 0x14f4d8: 0x0  nop
    ctx->pc = 0x14f4d8u;
    // NOP
    // 0x14f4dc: 0x0  nop
    ctx->pc = 0x14f4dcu;
    // NOP
    ctx->pc = 0x14f4e0u;
}
