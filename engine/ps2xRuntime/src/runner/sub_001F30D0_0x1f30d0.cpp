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

// Function: sub_001F30D0
// Address: 0x1f30d0 - 0x1f30e0
void sub_001F30D0_0x1f30d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F30D0_0x1f30d0");
#endif

    ctx->pc = 0x1f30d0u;

    // 0x1f30d0: 0x807ccec  j           func_1F33B0
    ctx->pc = 0x1F30D0u;
    ctx->pc = 0x1F33B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F33B0u, 0x1F30D0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1F30D8u;
    // 0x1f30d8: 0x0  nop
    ctx->pc = 0x1f30d8u;
    // NOP
    // 0x1f30dc: 0x0  nop
    ctx->pc = 0x1f30dcu;
    // NOP
    ctx->pc = 0x1f30e0u;
}
