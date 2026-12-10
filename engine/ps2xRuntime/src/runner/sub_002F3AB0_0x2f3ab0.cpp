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

// Function: sub_002F3AB0
// Address: 0x2f3ab0 - 0x2f3ac0
void sub_002F3AB0_0x2f3ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3AB0_0x2f3ab0");
#endif

    ctx->pc = 0x2f3ab0u;

    // 0x2f3ab0: 0x82e4e9c  j           func_B93A70
    ctx->pc = 0x2F3AB0u;
    ctx->pc = 0xB93A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB93A70u, 0x2F3AB0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2F3AB8u;
    // 0x2f3ab8: 0x0  nop
    ctx->pc = 0x2f3ab8u;
    // NOP
    // 0x2f3abc: 0x0  nop
    ctx->pc = 0x2f3abcu;
    // NOP
    ctx->pc = 0x2f3ac0u;
}
