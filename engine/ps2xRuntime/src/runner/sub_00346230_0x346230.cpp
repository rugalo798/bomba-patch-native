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

// Function: sub_00346230
// Address: 0x346230 - 0x346240
void sub_00346230_0x346230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00346230_0x346230");
#endif

    ctx->pc = 0x346230u;

    // 0x346230: 0x8053cf8  j           func_14F3E0
    ctx->pc = 0x346230u;
    ctx->pc = 0x14F3E0u;
    sub_0014F3E0_0x14f3e0(rdram, ctx, runtime); return;
    ctx->pc = 0x346238u;
    // 0x346238: 0x0  nop
    ctx->pc = 0x346238u;
    // NOP
    // 0x34623c: 0x0  nop
    ctx->pc = 0x34623cu;
    // NOP
    ctx->pc = 0x346240u;
}
