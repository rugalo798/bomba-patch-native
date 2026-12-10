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

// Function: sub_002C1460
// Address: 0x2c1460 - 0x2c1470
void sub_002C1460_0x2c1460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C1460_0x2c1460");
#endif

    ctx->pc = 0x2c1460u;

    // 0x2c1460: 0x8098ec8  j           func_263B20
    ctx->pc = 0x2C1460u;
    ctx->pc = 0x263B20u;
    sub_00263B20_0x263b20(rdram, ctx, runtime); return;
    ctx->pc = 0x2C1468u;
    // 0x2c1468: 0x0  nop
    ctx->pc = 0x2c1468u;
    // NOP
    // 0x2c146c: 0x0  nop
    ctx->pc = 0x2c146cu;
    // NOP
    ctx->pc = 0x2c1470u;
}
