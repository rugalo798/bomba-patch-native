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

// Function: sub_001EF030
// Address: 0x1ef030 - 0x1ef040
void sub_001EF030_0x1ef030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF030_0x1ef030");
#endif

    ctx->pc = 0x1ef030u;

    // 0x1ef030: 0x805355c  j           func_14D570
    ctx->pc = 0x1EF030u;
    ctx->pc = 0x14D570u;
    sub_0014D570_0x14d570(rdram, ctx, runtime); return;
    ctx->pc = 0x1EF038u;
    // 0x1ef038: 0x0  nop
    ctx->pc = 0x1ef038u;
    // NOP
    // 0x1ef03c: 0x0  nop
    ctx->pc = 0x1ef03cu;
    // NOP
    ctx->pc = 0x1ef040u;
}
