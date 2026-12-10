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

// Function: sub_00133B10
// Address: 0x133b10 - 0x133b20
void sub_00133B10_0x133b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133B10_0x133b10");
#endif

    ctx->pc = 0x133b10u;

    // 0x133b10: 0x804ccdc  j           func_133370
    ctx->pc = 0x133B10u;
    ctx->pc = 0x133370u;
    sub_00133370_0x133370(rdram, ctx, runtime); return;
    ctx->pc = 0x133B18u;
    // 0x133b18: 0x0  nop
    ctx->pc = 0x133b18u;
    // NOP
    // 0x133b1c: 0x0  nop
    ctx->pc = 0x133b1cu;
    // NOP
    ctx->pc = 0x133b20u;
}
