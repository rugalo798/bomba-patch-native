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

// Function: sub_00227820
// Address: 0x227820 - 0x227830
void sub_00227820_0x227820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227820_0x227820");
#endif

    ctx->pc = 0x227820u;

    // 0x227820: 0x8087938  j           func_21E4E0
    ctx->pc = 0x227820u;
    ctx->pc = 0x21E4E0u;
    sub_0021E4E0_0x21e4e0(rdram, ctx, runtime); return;
    ctx->pc = 0x227828u;
    // 0x227828: 0x0  nop
    ctx->pc = 0x227828u;
    // NOP
    // 0x22782c: 0x0  nop
    ctx->pc = 0x22782cu;
    // NOP
    ctx->pc = 0x227830u;
}
