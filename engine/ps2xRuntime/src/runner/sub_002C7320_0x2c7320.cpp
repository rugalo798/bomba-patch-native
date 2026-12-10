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

// Function: sub_002C7320
// Address: 0x2c7320 - 0x2c7330
void sub_002C7320_0x2c7320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C7320_0x2c7320");
#endif

    ctx->pc = 0x2c7320u;

    // 0x2c7320: 0x8053cf8  j           func_14F3E0
    ctx->pc = 0x2C7320u;
    ctx->pc = 0x14F3E0u;
    sub_0014F3E0_0x14f3e0(rdram, ctx, runtime); return;
    ctx->pc = 0x2C7328u;
    // 0x2c7328: 0x0  nop
    ctx->pc = 0x2c7328u;
    // NOP
    // 0x2c732c: 0x0  nop
    ctx->pc = 0x2c732cu;
    // NOP
    ctx->pc = 0x2c7330u;
}
