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

// Function: sub_00184D30
// Address: 0x184d30 - 0x184d40
void sub_00184D30_0x184d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184D30_0x184d30");
#endif

    ctx->pc = 0x184d30u;

    // 0x184d30: 0x8066628  j           func_1998A0
    ctx->pc = 0x184D30u;
    ctx->pc = 0x1998A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1998A0u, 0x184D30u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x184D38u;
    // 0x184d38: 0x0  nop
    ctx->pc = 0x184d38u;
    // NOP
    // 0x184d3c: 0x0  nop
    ctx->pc = 0x184d3cu;
    // NOP
    ctx->pc = 0x184d40u;
}
