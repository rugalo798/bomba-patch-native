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

// Function: sub_0026D060
// Address: 0x26d060 - 0x26d070
void sub_0026D060_0x26d060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026D060_0x26d060");
#endif

    ctx->pc = 0x26d060u;

    // 0x26d060: 0x80a1df8  j           func_2877E0
    ctx->pc = 0x26D060u;
    ctx->pc = 0x2877E0u;
    sub_002877E0_0x2877e0(rdram, ctx, runtime); return;
    ctx->pc = 0x26D068u;
    // 0x26d068: 0x0  nop
    ctx->pc = 0x26d068u;
    // NOP
    // 0x26d06c: 0x0  nop
    ctx->pc = 0x26d06cu;
    // NOP
    ctx->pc = 0x26d070u;
}
