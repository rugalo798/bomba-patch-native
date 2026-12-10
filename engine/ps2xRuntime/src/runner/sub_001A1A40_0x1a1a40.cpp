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

// Function: sub_001A1A40
// Address: 0x1a1a40 - 0x1a1a50
void sub_001A1A40_0x1a1a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1A40_0x1a1a40");
#endif

    ctx->pc = 0x1a1a40u;

    // 0x1a1a40: 0x8068694  j           func_1A1A50
    ctx->pc = 0x1A1A40u;
    ctx->pc = 0x1A1A50u;
    sub_001A1A50_0x1a1a50(rdram, ctx, runtime); return;
    ctx->pc = 0x1A1A48u;
    // 0x1a1a48: 0x0  nop
    ctx->pc = 0x1a1a48u;
    // NOP
    // 0x1a1a4c: 0x0  nop
    ctx->pc = 0x1a1a4cu;
    // NOP
    ctx->pc = 0x1a1a50u;
}
