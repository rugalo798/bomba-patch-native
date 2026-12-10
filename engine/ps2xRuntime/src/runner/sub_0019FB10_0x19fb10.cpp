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

// Function: sub_0019FB10
// Address: 0x19fb10 - 0x19fb20
void sub_0019FB10_0x19fb10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FB10_0x19fb10");
#endif

    ctx->pc = 0x19fb10u;

    // 0x19fb10: 0x804acdc  j           func_12B370
    ctx->pc = 0x19FB10u;
    ctx->pc = 0x12B370u;
    sub_0012B370_0x12b370(rdram, ctx, runtime); return;
    ctx->pc = 0x19FB18u;
    // 0x19fb18: 0x0  nop
    ctx->pc = 0x19fb18u;
    // NOP
    // 0x19fb1c: 0x0  nop
    ctx->pc = 0x19fb1cu;
    // NOP
    ctx->pc = 0x19fb20u;
}
