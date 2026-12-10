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

// Function: sub_001BBB60
// Address: 0x1bbb60 - 0x1bbb80
void sub_001BBB60_0x1bbb60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BBB60_0x1bbb60");
#endif

    switch (ctx->pc) {
        case 0x1bbb70u: goto label_1bbb70;
        default: break;
    }

    ctx->pc = 0x1bbb60u;

    // 0x1bbb60: 0x8053cf8  j           func_14F3E0
    ctx->pc = 0x1BBB60u;
    ctx->pc = 0x14F3E0u;
    sub_0014F3E0_0x14f3e0(rdram, ctx, runtime); return;
    ctx->pc = 0x1BBB68u;
    // 0x1bbb68: 0x0  nop
    ctx->pc = 0x1bbb68u;
    // NOP
    // 0x1bbb6c: 0x0  nop
    ctx->pc = 0x1bbb6cu;
    // NOP
label_1bbb70:
    // 0x1bbb70: 0x8053d10  j           func_14F440
    ctx->pc = 0x1BBB70u;
    ctx->pc = 0x14F440u;
    sub_0014F440_0x14f440(rdram, ctx, runtime); return;
    ctx->pc = 0x1BBB78u;
    // 0x1bbb78: 0x0  nop
    ctx->pc = 0x1bbb78u;
    // NOP
    // 0x1bbb7c: 0x0  nop
    ctx->pc = 0x1bbb7cu;
    // NOP
    ctx->pc = 0x1bbb80u;
}
