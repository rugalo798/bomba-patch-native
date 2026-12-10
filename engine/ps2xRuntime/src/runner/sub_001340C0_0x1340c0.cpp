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

// Function: sub_001340C0
// Address: 0x1340c0 - 0x1340d0
void sub_001340C0_0x1340c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001340C0_0x1340c0");
#endif

    ctx->pc = 0x1340c0u;

    // 0x1340c0: 0x804d04c  j           func_134130
    ctx->pc = 0x1340C0u;
    ctx->pc = 0x134130u;
    sub_00134130_0x134130(rdram, ctx, runtime); return;
    ctx->pc = 0x1340C8u;
    // 0x1340c8: 0x0  nop
    ctx->pc = 0x1340c8u;
    // NOP
    // 0x1340cc: 0x0  nop
    ctx->pc = 0x1340ccu;
    // NOP
    ctx->pc = 0x1340d0u;
}
