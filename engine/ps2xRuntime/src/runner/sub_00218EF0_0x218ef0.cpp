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

// Function: sub_00218EF0
// Address: 0x218ef0 - 0x218f00
void sub_00218EF0_0x218ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218EF0_0x218ef0");
#endif

    ctx->pc = 0x218ef0u;

    // 0x218ef0: 0x8086e6c  j           func_21B9B0
    ctx->pc = 0x218EF0u;
    ctx->pc = 0x21B9B0u;
    sub_0021B9B0_0x21b9b0(rdram, ctx, runtime); return;
    ctx->pc = 0x218EF8u;
    // 0x218ef8: 0x0  nop
    ctx->pc = 0x218ef8u;
    // NOP
    // 0x218efc: 0x0  nop
    ctx->pc = 0x218efcu;
    // NOP
    ctx->pc = 0x218f00u;
}
