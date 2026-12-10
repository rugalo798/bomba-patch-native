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

// Function: sub_0024B4D0
// Address: 0x24b4d0 - 0x24b4e0
void sub_0024B4D0_0x24b4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B4D0_0x24b4d0");
#endif

    ctx->pc = 0x24b4d0u;

    // 0x24b4d0: 0x80435a6  j           func_10D698
    ctx->pc = 0x24B4D0u;
    ctx->pc = 0x10D698u;
    sub_0010D698_0x10d698(rdram, ctx, runtime); return;
    ctx->pc = 0x24B4D8u;
    // 0x24b4d8: 0x0  nop
    ctx->pc = 0x24b4d8u;
    // NOP
    // 0x24b4dc: 0x0  nop
    ctx->pc = 0x24b4dcu;
    // NOP
    ctx->pc = 0x24b4e0u;
}
