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

// Function: sub_002C1450
// Address: 0x2c1450 - 0x2c1460
void sub_002C1450_0x2c1450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C1450_0x2c1450");
#endif

    ctx->pc = 0x2c1450u;

    // 0x2c1450: 0x8098c2c  j           func_2630B0
    ctx->pc = 0x2C1450u;
    ctx->pc = 0x2630B0u;
    sub_002630B0_0x2630b0(rdram, ctx, runtime); return;
    ctx->pc = 0x2C1458u;
    // 0x2c1458: 0x0  nop
    ctx->pc = 0x2c1458u;
    // NOP
    // 0x2c145c: 0x0  nop
    ctx->pc = 0x2c145cu;
    // NOP
    ctx->pc = 0x2c1460u;
}
