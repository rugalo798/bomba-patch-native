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

// Function: sub_001AC4E0
// Address: 0x1ac4e0 - 0x1ac4f0
void sub_001AC4E0_0x1ac4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AC4E0_0x1ac4e0");
#endif

    ctx->pc = 0x1ac4e0u;

    // 0x1ac4e0: 0x806b13c  j           func_1AC4F0
    ctx->pc = 0x1AC4E0u;
    ctx->pc = 0x1AC4F0u;
    sub_001AC4F0_0x1ac4f0(rdram, ctx, runtime); return;
    ctx->pc = 0x1AC4E8u;
    // 0x1ac4e8: 0x0  nop
    ctx->pc = 0x1ac4e8u;
    // NOP
    // 0x1ac4ec: 0x0  nop
    ctx->pc = 0x1ac4ecu;
    // NOP
    ctx->pc = 0x1ac4f0u;
}
