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

// Function: sub_0017CAA0
// Address: 0x17caa0 - 0x17cab0
void sub_0017CAA0_0x17caa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017CAA0_0x17caa0");
#endif

    ctx->pc = 0x17caa0u;

    // 0x17caa0: 0x805e68c  j           func_179A30
    ctx->pc = 0x17CAA0u;
    ctx->pc = 0x179A30u;
    sub_00179A30_0x179a30(rdram, ctx, runtime); return;
    ctx->pc = 0x17CAA8u;
    // 0x17caa8: 0x0  nop
    ctx->pc = 0x17caa8u;
    // NOP
    // 0x17caac: 0x0  nop
    ctx->pc = 0x17caacu;
    // NOP
    ctx->pc = 0x17cab0u;
}
