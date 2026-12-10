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

// Function: sub_0017B410
// Address: 0x17b410 - 0x17b420
void sub_0017B410_0x17b410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017B410_0x17b410");
#endif

    ctx->pc = 0x17b410u;

    // 0x17b410: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17b410u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17b414: 0xaf809b7c  sw          $zero, -0x6484($gp)
    ctx->pc = 0x17b414u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941564), GPR_U32(ctx, 0));
    // 0x17b418: 0x8051744  j           func_145D10
    ctx->pc = 0x17B418u;
    ctx->pc = 0x17B41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B418u;
    // 0x17b41c: 0x2484b510  addiu       $a0, $a0, -0x4AF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145D10u;
    sub_00145D10_0x145d10(rdram, ctx, runtime); return;
    ctx->pc = 0x17B420u;
}
