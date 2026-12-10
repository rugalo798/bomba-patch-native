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

// Function: sub_0014F460
// Address: 0x14f460 - 0x14f470
void sub_0014F460_0x14f460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F460_0x14f460");
#endif

    ctx->pc = 0x14f460u;

    // 0x14f460: 0x804a464  j           func_129190
    ctx->pc = 0x14F460u;
    ctx->pc = 0x129190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129190u, 0x14F460u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x14F468u;
    // 0x14f468: 0x0  nop
    ctx->pc = 0x14f468u;
    // NOP
    // 0x14f46c: 0x0  nop
    ctx->pc = 0x14f46cu;
    // NOP
    ctx->pc = 0x14f470u;
}
