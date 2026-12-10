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

// Function: sub_00218FF0
// Address: 0x218ff0 - 0x219000
void sub_00218FF0_0x218ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218FF0_0x218ff0");
#endif

    ctx->pc = 0x218ff0u;

    // 0x218ff0: 0x8086e68  j           func_21B9A0
    ctx->pc = 0x218FF0u;
    ctx->pc = 0x21B9A0u;
    sub_0021B9A0_0x21b9a0(rdram, ctx, runtime); return;
    ctx->pc = 0x218FF8u;
    // 0x218ff8: 0x0  nop
    ctx->pc = 0x218ff8u;
    // NOP
    // 0x218ffc: 0x0  nop
    ctx->pc = 0x218ffcu;
    // NOP
    ctx->pc = 0x219000u;
}
