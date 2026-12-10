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

// Function: sub_0014F920
// Address: 0x14f920 - 0x14f930
void sub_0014F920_0x14f920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F920_0x14f920");
#endif

    ctx->pc = 0x14f920u;

    // 0x14f920: 0x8054148  j           func_150520
    ctx->pc = 0x14F920u;
    ctx->pc = 0x150520u;
    sub_00150520_0x150520(rdram, ctx, runtime); return;
    ctx->pc = 0x14F928u;
    // 0x14f928: 0x0  nop
    ctx->pc = 0x14f928u;
    // NOP
    // 0x14f92c: 0x0  nop
    ctx->pc = 0x14f92cu;
    // NOP
    ctx->pc = 0x14f930u;
}
