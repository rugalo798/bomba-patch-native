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

// Function: sub_00175750
// Address: 0x175750 - 0x175760
void sub_00175750_0x175750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175750_0x175750");
#endif

    ctx->pc = 0x175750u;

    // 0x175750: 0x805439c  j           func_150E70
    ctx->pc = 0x175750u;
    ctx->pc = 0x150E70u;
    sub_00150E70_0x150e70(rdram, ctx, runtime); return;
    ctx->pc = 0x175758u;
    // 0x175758: 0x0  nop
    ctx->pc = 0x175758u;
    // NOP
    // 0x17575c: 0x0  nop
    ctx->pc = 0x17575cu;
    // NOP
    ctx->pc = 0x175760u;
}
