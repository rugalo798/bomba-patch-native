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

// Function: sub_001EF020
// Address: 0x1ef020 - 0x1ef030
void sub_001EF020_0x1ef020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF020_0x1ef020");
#endif

    ctx->pc = 0x1ef020u;

    // 0x1ef020: 0x8053550  j           func_14D540
    ctx->pc = 0x1EF020u;
    ctx->pc = 0x14D540u;
    sub_0014D540_0x14d540(rdram, ctx, runtime); return;
    ctx->pc = 0x1EF028u;
    // 0x1ef028: 0x0  nop
    ctx->pc = 0x1ef028u;
    // NOP
    // 0x1ef02c: 0x0  nop
    ctx->pc = 0x1ef02cu;
    // NOP
    ctx->pc = 0x1ef030u;
}
