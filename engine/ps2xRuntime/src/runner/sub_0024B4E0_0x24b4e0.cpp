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

// Function: sub_0024B4E0
// Address: 0x24b4e0 - 0x24b4f0
void sub_0024B4E0_0x24b4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B4E0_0x24b4e0");
#endif

    ctx->pc = 0x24b4e0u;

    // 0x24b4e0: 0x80415c0  j           func_105700
    ctx->pc = 0x24B4E0u;
    ctx->pc = 0x105700u;
    sub_00105700_0x105700(rdram, ctx, runtime); return;
    ctx->pc = 0x24B4E8u;
    // 0x24b4e8: 0x0  nop
    ctx->pc = 0x24b4e8u;
    // NOP
    // 0x24b4ec: 0x0  nop
    ctx->pc = 0x24b4ecu;
    // NOP
    ctx->pc = 0x24b4f0u;
}
