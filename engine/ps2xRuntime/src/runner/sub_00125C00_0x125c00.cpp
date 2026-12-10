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

// Function: sub_00125C00
// Address: 0x125c00 - 0x125c10
void sub_00125C00_0x125c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125C00_0x125c00");
#endif

    ctx->pc = 0x125c00u;

    // 0x125c00: 0x80414f8  j           func_1053E0
    ctx->pc = 0x125C00u;
    ctx->pc = 0x1053E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053E0u, 0x125C00u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x125C08u;
    // 0x125c08: 0x0  nop
    ctx->pc = 0x125c08u;
    // NOP
    // 0x125c0c: 0x0  nop
    ctx->pc = 0x125c0cu;
    // NOP
    ctx->pc = 0x125c10u;
}
