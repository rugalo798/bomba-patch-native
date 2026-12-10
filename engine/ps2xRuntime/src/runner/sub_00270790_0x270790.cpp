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

// Function: sub_00270790
// Address: 0x270790 - 0x2707a0
void sub_00270790_0x270790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00270790_0x270790");
#endif

    ctx->pc = 0x270790u;

    // 0x270790: 0x805df44  j           func_177D10
    ctx->pc = 0x270790u;
    ctx->pc = 0x177D10u;
    sub_00177D10_0x177d10(rdram, ctx, runtime); return;
    ctx->pc = 0x270798u;
    // 0x270798: 0x0  nop
    ctx->pc = 0x270798u;
    // NOP
    // 0x27079c: 0x0  nop
    ctx->pc = 0x27079cu;
    // NOP
    ctx->pc = 0x2707a0u;
}
