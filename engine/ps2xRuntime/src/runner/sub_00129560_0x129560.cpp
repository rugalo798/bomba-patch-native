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

// Function: sub_00129560
// Address: 0x129560 - 0x129570
void sub_00129560_0x129560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129560_0x129560");
#endif

    ctx->pc = 0x129560u;

    // 0x129560: 0x804a6b0  j           func_129AC0
    ctx->pc = 0x129560u;
    ctx->pc = 0x129AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129AC0u, 0x129560u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x129568u;
    // 0x129568: 0x0  nop
    ctx->pc = 0x129568u;
    // NOP
    // 0x12956c: 0x0  nop
    ctx->pc = 0x12956cu;
    // NOP
    ctx->pc = 0x129570u;
}
