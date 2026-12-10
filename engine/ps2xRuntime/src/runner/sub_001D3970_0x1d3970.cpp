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

// Function: sub_001D3970
// Address: 0x1d3970 - 0x1d3980
void sub_001D3970_0x1d3970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3970_0x1d3970");
#endif

    ctx->pc = 0x1d3970u;

    // 0x1d3970: 0x80750e8  j           func_1D43A0
    ctx->pc = 0x1D3970u;
    ctx->pc = 0x1D43A0u;
    sub_001D43A0_0x1d43a0(rdram, ctx, runtime); return;
    ctx->pc = 0x1D3978u;
    // 0x1d3978: 0x0  nop
    ctx->pc = 0x1d3978u;
    // NOP
    // 0x1d397c: 0x0  nop
    ctx->pc = 0x1d397cu;
    // NOP
    ctx->pc = 0x1d3980u;
}
