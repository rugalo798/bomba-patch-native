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

// Function: sub_0014F490
// Address: 0x14f490 - 0x14f4a0
void sub_0014F490_0x14f490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F490_0x14f490");
#endif

    ctx->pc = 0x14f490u;

    // 0x14f490: 0x804a470  j           func_1291C0
    ctx->pc = 0x14F490u;
    ctx->pc = 0x1291C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1291C0u, 0x14F490u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x14F498u;
    // 0x14f498: 0x0  nop
    ctx->pc = 0x14f498u;
    // NOP
    // 0x14f49c: 0x0  nop
    ctx->pc = 0x14f49cu;
    // NOP
    ctx->pc = 0x14f4a0u;
}
