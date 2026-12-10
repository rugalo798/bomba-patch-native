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

// Function: sub_003C7B28
// Address: 0x3c7b28 - 0x3c7b30
void sub_003C7B28_0x3c7b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C7B28_0x3c7b28");
#endif

    ctx->pc = 0x3c7b28u;

    // 0x3c7b28: 0x0  nop
    ctx->pc = 0x3c7b28u;
    // NOP
    // 0x3c7b2c: 0x0  nop
    ctx->pc = 0x3c7b2cu;
    // NOP
    ctx->pc = 0x3c7b30u;
}
