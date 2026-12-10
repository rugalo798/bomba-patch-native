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

// Function: sub_00259D90
// Address: 0x259d90 - 0x259da0
void sub_00259D90_0x259d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00259D90_0x259d90");
#endif

    ctx->pc = 0x259d90u;

    // 0x259d90: 0x8053cf8  j           func_14F3E0
    ctx->pc = 0x259D90u;
    ctx->pc = 0x14F3E0u;
    sub_0014F3E0_0x14f3e0(rdram, ctx, runtime); return;
    ctx->pc = 0x259D98u;
    // 0x259d98: 0x0  nop
    ctx->pc = 0x259d98u;
    // NOP
    // 0x259d9c: 0x0  nop
    ctx->pc = 0x259d9cu;
    // NOP
    ctx->pc = 0x259da0u;
}
