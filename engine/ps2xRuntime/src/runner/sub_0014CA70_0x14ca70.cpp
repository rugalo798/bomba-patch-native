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

// Function: sub_0014CA70
// Address: 0x14ca70 - 0x14ca80
void sub_0014CA70_0x14ca70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014CA70_0x14ca70");
#endif

    ctx->pc = 0x14ca70u;

    // 0x14ca70: 0x80532a0  j           func_14CA80
    ctx->pc = 0x14CA70u;
    ctx->pc = 0x14CA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CA70u;
    // 0x14ca74: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA80u;
    sub_0014CA80_0x14ca80(rdram, ctx, runtime); return;
    ctx->pc = 0x14CA78u;
    // 0x14ca78: 0x0  nop
    ctx->pc = 0x14ca78u;
    // NOP
    // 0x14ca7c: 0x0  nop
    ctx->pc = 0x14ca7cu;
    // NOP
    ctx->pc = 0x14ca80u;
}
