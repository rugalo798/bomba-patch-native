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

// Function: sub_00124E60
// Address: 0x124e60 - 0x124e70
void sub_00124E60_0x124e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124E60_0x124e60");
#endif

    ctx->pc = 0x124e60u;

    // 0x124e60: 0x804a368  j           func_128DA0
    ctx->pc = 0x124E60u;
    ctx->pc = 0x128DA0u;
    sub_00128DA0_0x128da0(rdram, ctx, runtime); return;
    ctx->pc = 0x124E68u;
    // 0x124e68: 0x0  nop
    ctx->pc = 0x124e68u;
    // NOP
    // 0x124e6c: 0x0  nop
    ctx->pc = 0x124e6cu;
    // NOP
    ctx->pc = 0x124e70u;
}
