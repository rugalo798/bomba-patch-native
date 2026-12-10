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

// Function: sub_00125C10
// Address: 0x125c10 - 0x125c20
void sub_00125C10_0x125c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125C10_0x125c10");
#endif

    ctx->pc = 0x125c10u;

    // 0x125c10: 0x80414f4  j           func_1053D0
    ctx->pc = 0x125C10u;
    ctx->pc = 0x1053D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053D0u, 0x125C10u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x125C18u;
    // 0x125c18: 0x0  nop
    ctx->pc = 0x125c18u;
    // NOP
    // 0x125c1c: 0x0  nop
    ctx->pc = 0x125c1cu;
    // NOP
    ctx->pc = 0x125c20u;
}
