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

// Function: sub_0014F4F0
// Address: 0x14f4f0 - 0x14f500
void sub_0014F4F0_0x14f4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F4F0_0x14f4f0");
#endif

    ctx->pc = 0x14f4f0u;

    // 0x14f4f0: 0x8053e4c  j           func_14F930
    ctx->pc = 0x14F4F0u;
    ctx->pc = 0x14F930u;
    sub_0014F930_0x14f930(rdram, ctx, runtime); return;
    ctx->pc = 0x14F4F8u;
    // 0x14f4f8: 0x0  nop
    ctx->pc = 0x14f4f8u;
    // NOP
    // 0x14f4fc: 0x0  nop
    ctx->pc = 0x14f4fcu;
    // NOP
    ctx->pc = 0x14f500u;
}
