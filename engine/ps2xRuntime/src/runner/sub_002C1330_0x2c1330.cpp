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

// Function: sub_002C1330
// Address: 0x2c1330 - 0x2c1340
void sub_002C1330_0x2c1330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C1330_0x2c1330");
#endif

    ctx->pc = 0x2c1330u;

    // 0x2c1330: 0x8098d98  j           func_263660
    ctx->pc = 0x2C1330u;
    ctx->pc = 0x263660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263660u, 0x2C1330u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2C1338u;
    // 0x2c1338: 0x0  nop
    ctx->pc = 0x2c1338u;
    // NOP
    // 0x2c133c: 0x0  nop
    ctx->pc = 0x2c133cu;
    // NOP
    ctx->pc = 0x2c1340u;
}
