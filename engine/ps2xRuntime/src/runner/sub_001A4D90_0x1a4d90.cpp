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

// Function: sub_001A4D90
// Address: 0x1a4d90 - 0x1a4da0
void sub_001A4D90_0x1a4d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A4D90_0x1a4d90");
#endif

    ctx->pc = 0x1a4d90u;

    // 0x1a4d90: 0x8069368  j           func_1A4DA0
    ctx->pc = 0x1A4D90u;
    ctx->pc = 0x1A4DA0u;
    sub_001A4DA0_0x1a4da0(rdram, ctx, runtime); return;
    ctx->pc = 0x1A4D98u;
    // 0x1a4d98: 0x0  nop
    ctx->pc = 0x1a4d98u;
    // NOP
    // 0x1a4d9c: 0x0  nop
    ctx->pc = 0x1a4d9cu;
    // NOP
    ctx->pc = 0x1a4da0u;
}
