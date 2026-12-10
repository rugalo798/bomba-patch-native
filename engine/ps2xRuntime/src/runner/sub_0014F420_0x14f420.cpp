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

// Function: sub_0014F420
// Address: 0x14f420 - 0x14f430
void sub_0014F420_0x14f420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F420_0x14f420");
#endif

    ctx->pc = 0x14f420u;

    // 0x14f420: 0x804a3f8  j           func_128FE0
    ctx->pc = 0x14F420u;
    ctx->pc = 0x128FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128FE0u, 0x14F420u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x14F428u;
    // 0x14f428: 0x0  nop
    ctx->pc = 0x14f428u;
    // NOP
    // 0x14f42c: 0x0  nop
    ctx->pc = 0x14f42cu;
    // NOP
    ctx->pc = 0x14f430u;
}
