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

// Function: sub_0014F440
// Address: 0x14f440 - 0x14f450
void sub_0014F440_0x14f440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F440_0x14f440");
#endif

    ctx->pc = 0x14f440u;

    // 0x14f440: 0x804a3a4  j           func_128E90
    ctx->pc = 0x14F440u;
    ctx->pc = 0x128E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128E90u, 0x14F440u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x14F448u;
    // 0x14f448: 0x0  nop
    ctx->pc = 0x14f448u;
    // NOP
    // 0x14f44c: 0x0  nop
    ctx->pc = 0x14f44cu;
    // NOP
    ctx->pc = 0x14f450u;
}
