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

// Function: sub_0014F400
// Address: 0x14f400 - 0x14f410
void sub_0014F400_0x14f400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F400_0x14f400");
#endif

    ctx->pc = 0x14f400u;

    // 0x14f400: 0x804a2f4  j           func_128BD0
    ctx->pc = 0x14F400u;
    ctx->pc = 0x128BD0u;
    sub_00128BD0_0x128bd0(rdram, ctx, runtime); return;
    ctx->pc = 0x14F408u;
    // 0x14f408: 0x0  nop
    ctx->pc = 0x14f408u;
    // NOP
    // 0x14f40c: 0x0  nop
    ctx->pc = 0x14f40cu;
    // NOP
    ctx->pc = 0x14f410u;
}
