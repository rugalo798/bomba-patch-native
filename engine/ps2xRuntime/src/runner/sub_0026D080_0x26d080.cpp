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

// Function: sub_0026D080
// Address: 0x26d080 - 0x26d090
void sub_0026D080_0x26d080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026D080_0x26d080");
#endif

    ctx->pc = 0x26d080u;

    // 0x26d080: 0x80a1df8  j           func_2877E0
    ctx->pc = 0x26D080u;
    ctx->pc = 0x2877E0u;
    sub_002877E0_0x2877e0(rdram, ctx, runtime); return;
    ctx->pc = 0x26D088u;
    // 0x26d088: 0x0  nop
    ctx->pc = 0x26d088u;
    // NOP
    // 0x26d08c: 0x0  nop
    ctx->pc = 0x26d08cu;
    // NOP
    ctx->pc = 0x26d090u;
}
