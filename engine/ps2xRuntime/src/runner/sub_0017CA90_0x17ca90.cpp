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

// Function: sub_0017CA90
// Address: 0x17ca90 - 0x17caa0
void sub_0017CA90_0x17ca90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017CA90_0x17ca90");
#endif

    ctx->pc = 0x17ca90u;

    // 0x17ca90: 0x805e688  j           func_179A20
    ctx->pc = 0x17CA90u;
    ctx->pc = 0x179A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179A20u, 0x17CA90u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x17CA98u;
    // 0x17ca98: 0x0  nop
    ctx->pc = 0x17ca98u;
    // NOP
    // 0x17ca9c: 0x0  nop
    ctx->pc = 0x17ca9cu;
    // NOP
    ctx->pc = 0x17caa0u;
}
