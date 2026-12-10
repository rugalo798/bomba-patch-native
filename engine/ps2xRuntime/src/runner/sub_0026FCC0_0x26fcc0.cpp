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

// Function: sub_0026FCC0
// Address: 0x26fcc0 - 0x26fcd0
void sub_0026FCC0_0x26fcc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026FCC0_0x26fcc0");
#endif

    ctx->pc = 0x26fcc0u;

    // 0x26fcc0: 0x809bf34  j           func_26FCD0
    ctx->pc = 0x26FCC0u;
    ctx->pc = 0x26FCD0u;
    sub_0026FCD0_0x26fcd0(rdram, ctx, runtime); return;
    ctx->pc = 0x26FCC8u;
    // 0x26fcc8: 0x0  nop
    ctx->pc = 0x26fcc8u;
    // NOP
    // 0x26fccc: 0x0  nop
    ctx->pc = 0x26fcccu;
    // NOP
    ctx->pc = 0x26fcd0u;
}
