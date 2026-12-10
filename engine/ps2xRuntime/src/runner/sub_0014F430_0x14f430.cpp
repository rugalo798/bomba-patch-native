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

// Function: sub_0014F430
// Address: 0x14f430 - 0x14f440
void sub_0014F430_0x14f430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F430_0x14f430");
#endif

    ctx->pc = 0x14f430u;

    // 0x14f430: 0x804a318  j           func_128C60
    ctx->pc = 0x14F430u;
    ctx->pc = 0x128C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128C60u, 0x14F430u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x14F438u;
    // 0x14f438: 0x0  nop
    ctx->pc = 0x14f438u;
    // NOP
    // 0x14f43c: 0x0  nop
    ctx->pc = 0x14f43cu;
    // NOP
    ctx->pc = 0x14f440u;
}
