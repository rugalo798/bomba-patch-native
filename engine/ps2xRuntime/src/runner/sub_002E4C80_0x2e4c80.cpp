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

// Function: sub_002E4C80
// Address: 0x2e4c80 - 0x2e4c90
void sub_002E4C80_0x2e4c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E4C80_0x2e4c80");
#endif

    ctx->pc = 0x2e4c80u;

    // 0x2e4c80: 0x8053c1c  j           func_14F070
    ctx->pc = 0x2E4C80u;
    ctx->pc = 0x14F070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F070u, 0x2E4C80u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2E4C88u;
    // 0x2e4c88: 0x0  nop
    ctx->pc = 0x2e4c88u;
    // NOP
    // 0x2e4c8c: 0x0  nop
    ctx->pc = 0x2e4c8cu;
    // NOP
    ctx->pc = 0x2e4c90u;
}
