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

// Function: sub_00219000
// Address: 0x219000 - 0x219010
void sub_00219000_0x219000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219000_0x219000");
#endif

    ctx->pc = 0x219000u;

    // 0x219000: 0x8086e6c  j           func_21B9B0
    ctx->pc = 0x219000u;
    ctx->pc = 0x21B9B0u;
    sub_0021B9B0_0x21b9b0(rdram, ctx, runtime); return;
    ctx->pc = 0x219008u;
    // 0x219008: 0x0  nop
    ctx->pc = 0x219008u;
    // NOP
    // 0x21900c: 0x0  nop
    ctx->pc = 0x21900cu;
    // NOP
    ctx->pc = 0x219010u;
}
