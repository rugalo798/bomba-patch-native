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

// Function: sub_00216060
// Address: 0x216060 - 0x216070
void sub_00216060_0x216060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216060_0x216060");
#endif

    ctx->pc = 0x216060u;

    // 0x216060: 0x808581c  j           func_216070
    ctx->pc = 0x216060u;
    ctx->pc = 0x216070u;
    sub_00216070_0x216070(rdram, ctx, runtime); return;
    ctx->pc = 0x216068u;
    // 0x216068: 0x0  nop
    ctx->pc = 0x216068u;
    // NOP
    // 0x21606c: 0x0  nop
    ctx->pc = 0x21606cu;
    // NOP
    ctx->pc = 0x216070u;
}
