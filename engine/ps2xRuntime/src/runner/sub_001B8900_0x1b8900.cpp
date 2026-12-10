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

// Function: sub_001B8900
// Address: 0x1b8900 - 0x1b8910
void sub_001B8900_0x1b8900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B8900_0x1b8900");
#endif

    ctx->pc = 0x1b8900u;

    // 0x1b8900: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1b8900u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1b8904: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1b8904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b8908: 0x806d370  j           func_1B4DC0
    ctx->pc = 0x1B8908u;
    ctx->pc = 0x1B890Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8908u;
    // 0x1b890c: 0x24843e10  addiu       $a0, $a0, 0x3E10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4DC0u;
    sub_001B4DC0_0x1b4dc0(rdram, ctx, runtime); return;
    ctx->pc = 0x1B8910u;
}
