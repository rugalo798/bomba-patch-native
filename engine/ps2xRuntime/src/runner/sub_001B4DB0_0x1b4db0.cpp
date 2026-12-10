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

// Function: sub_001B4DB0
// Address: 0x1b4db0 - 0x1b4dc0
void sub_001B4DB0_0x1b4db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4DB0_0x1b4db0");
#endif

    ctx->pc = 0x1b4db0u;

    // 0x1b4db0: 0x806d2d8  j           func_1B4B60
    ctx->pc = 0x1B4DB0u;
    ctx->pc = 0x1B4B60u;
    sub_001B4B60_0x1b4b60(rdram, ctx, runtime); return;
    ctx->pc = 0x1B4DB8u;
    // 0x1b4db8: 0x0  nop
    ctx->pc = 0x1b4db8u;
    // NOP
    // 0x1b4dbc: 0x0  nop
    ctx->pc = 0x1b4dbcu;
    // NOP
    ctx->pc = 0x1b4dc0u;
}
