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

// Function: sub_00133B00
// Address: 0x133b00 - 0x133b10
void sub_00133B00_0x133b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133B00_0x133b00");
#endif

    ctx->pc = 0x133b00u;

    // 0x133b00: 0x804ccc4  j           func_133310
    ctx->pc = 0x133B00u;
    ctx->pc = 0x133310u;
    sub_00133310_0x133310(rdram, ctx, runtime); return;
    ctx->pc = 0x133B08u;
    // 0x133b08: 0x0  nop
    ctx->pc = 0x133b08u;
    // NOP
    // 0x133b0c: 0x0  nop
    ctx->pc = 0x133b0cu;
    // NOP
    ctx->pc = 0x133b10u;
}
