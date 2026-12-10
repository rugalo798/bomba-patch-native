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

// Function: sub_00143380
// Address: 0x143380 - 0x143390
void sub_00143380_0x143380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143380_0x143380");
#endif

    ctx->pc = 0x143380u;

    // 0x143380: 0x80510b4  j           func_1442D0
    ctx->pc = 0x143380u;
    ctx->pc = 0x1442D0u;
    sub_001442D0_0x1442d0(rdram, ctx, runtime); return;
    ctx->pc = 0x143388u;
    // 0x143388: 0x0  nop
    ctx->pc = 0x143388u;
    // NOP
    // 0x14338c: 0x0  nop
    ctx->pc = 0x14338cu;
    // NOP
    ctx->pc = 0x143390u;
}
