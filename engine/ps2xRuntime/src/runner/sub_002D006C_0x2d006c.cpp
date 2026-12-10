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

// Function: sub_002D006C
// Address: 0x2d006c - 0x2d0070
void sub_002D006C_0x2d006c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D006C_0x2d006c");
#endif

    ctx->pc = 0x2d006cu;

    // 0x2d006c: 0x0  nop
    ctx->pc = 0x2d006cu;
    // NOP
    ctx->pc = 0x2d0070u;
}
