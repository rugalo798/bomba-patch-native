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

// Function: sub_002F5E70
// Address: 0x2f5e70 - 0x2f5e80
void sub_002F5E70_0x2f5e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F5E70_0x2f5e70");
#endif

    ctx->pc = 0x2f5e70u;

    // 0x2f5e70: 0x82e900c  j           func_BA4030
    ctx->pc = 0x2F5E70u;
    ctx->pc = 0xBA4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4030u, 0x2F5E70u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2F5E78u;
    // 0x2f5e78: 0x0  nop
    ctx->pc = 0x2f5e78u;
    // NOP
    // 0x2f5e7c: 0x0  nop
    ctx->pc = 0x2f5e7cu;
    // NOP
    ctx->pc = 0x2f5e80u;
}
