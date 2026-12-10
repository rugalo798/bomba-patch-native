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

// Function: sub_00263070
// Address: 0x263070 - 0x263080
void sub_00263070_0x263070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263070_0x263070");
#endif

    ctx->pc = 0x263070u;

    // 0x263070: 0x80bbbd4  j           func_2EEF50
    ctx->pc = 0x263070u;
    ctx->pc = 0x2EEF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EEF50u, 0x263070u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x263078u;
    // 0x263078: 0x0  nop
    ctx->pc = 0x263078u;
    // NOP
    // 0x26307c: 0x0  nop
    ctx->pc = 0x26307cu;
    // NOP
    ctx->pc = 0x263080u;
}
