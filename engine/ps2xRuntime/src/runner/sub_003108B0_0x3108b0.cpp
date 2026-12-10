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

// Function: sub_003108B0
// Address: 0x3108b0 - 0x3108c0
void sub_003108B0_0x3108b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003108B0_0x3108b0");
#endif

    ctx->pc = 0x3108b0u;

    // 0x3108b0: 0x80c4968  j           func_3125A0
    ctx->pc = 0x3108B0u;
    ctx->pc = 0x3108B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3108B0u;
    // 0x3108b4: 0x24040050  addiu       $a0, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3125A0u;
    sub_003125A0_0x3125a0(rdram, ctx, runtime); return;
    ctx->pc = 0x3108B8u;
    // 0x3108b8: 0x0  nop
    ctx->pc = 0x3108b8u;
    // NOP
    // 0x3108bc: 0x0  nop
    ctx->pc = 0x3108bcu;
    // NOP
    ctx->pc = 0x3108c0u;
}
