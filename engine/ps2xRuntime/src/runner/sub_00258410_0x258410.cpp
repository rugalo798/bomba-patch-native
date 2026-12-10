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

// Function: sub_00258410
// Address: 0x258410 - 0x258420
void sub_00258410_0x258410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258410_0x258410");
#endif

    ctx->pc = 0x258410u;

    // 0x258410: 0x8053cf8  j           func_14F3E0
    ctx->pc = 0x258410u;
    ctx->pc = 0x14F3E0u;
    sub_0014F3E0_0x14f3e0(rdram, ctx, runtime); return;
    ctx->pc = 0x258418u;
    // 0x258418: 0x0  nop
    ctx->pc = 0x258418u;
    // NOP
    // 0x25841c: 0x0  nop
    ctx->pc = 0x25841cu;
    // NOP
    ctx->pc = 0x258420u;
}
