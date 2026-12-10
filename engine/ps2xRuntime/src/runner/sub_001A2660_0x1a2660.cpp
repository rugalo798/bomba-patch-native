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

// Function: sub_001A2660
// Address: 0x1a2660 - 0x1a2670
void sub_001A2660_0x1a2660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A2660_0x1a2660");
#endif

    ctx->pc = 0x1a2660u;

    // 0x1a2660: 0x806899c  j           func_1A2670
    ctx->pc = 0x1A2660u;
    ctx->pc = 0x1A2670u;
    sub_001A2670_0x1a2670(rdram, ctx, runtime); return;
    ctx->pc = 0x1A2668u;
    // 0x1a2668: 0x0  nop
    ctx->pc = 0x1a2668u;
    // NOP
    // 0x1a266c: 0x0  nop
    ctx->pc = 0x1a266cu;
    // NOP
    ctx->pc = 0x1a2670u;
}
