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

// Function: sub_0014F470
// Address: 0x14f470 - 0x14f480
void sub_0014F470_0x14f470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F470_0x14f470");
#endif

    ctx->pc = 0x14f470u;

    // 0x14f470: 0x804a468  j           func_1291A0
    ctx->pc = 0x14F470u;
    ctx->pc = 0x1291A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1291A0u, 0x14F470u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x14F478u;
    // 0x14f478: 0x0  nop
    ctx->pc = 0x14f478u;
    // NOP
    // 0x14f47c: 0x0  nop
    ctx->pc = 0x14f47cu;
    // NOP
    ctx->pc = 0x14f480u;
}
