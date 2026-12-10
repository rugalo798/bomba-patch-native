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

// Function: sub_002AA550
// Address: 0x2aa550 - 0x2aa560
void sub_002AA550_0x2aa550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AA550_0x2aa550");
#endif

    ctx->pc = 0x2aa550u;

    // 0x2aa550: 0x82e1aec  j           func_B86BB0
    ctx->pc = 0x2AA550u;
    ctx->pc = 0xB86BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB86BB0u, 0x2AA550u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2AA558u;
    // 0x2aa558: 0x0  nop
    ctx->pc = 0x2aa558u;
    // NOP
    // 0x2aa55c: 0x0  nop
    ctx->pc = 0x2aa55cu;
    // NOP
    ctx->pc = 0x2aa560u;
}
