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

// Function: sub_001462E0
// Address: 0x1462e0 - 0x1462f0
void sub_001462E0_0x1462e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001462E0_0x1462e0");
#endif

    ctx->pc = 0x1462e0u;

    // 0x1462e0: 0x8053cf8  j           func_14F3E0
    ctx->pc = 0x1462E0u;
    ctx->pc = 0x1462E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1462E0u;
    // 0x1462e4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    sub_0014F3E0_0x14f3e0(rdram, ctx, runtime); return;
    ctx->pc = 0x1462E8u;
    // 0x1462e8: 0x0  nop
    ctx->pc = 0x1462e8u;
    // NOP
    // 0x1462ec: 0x0  nop
    ctx->pc = 0x1462ecu;
    // NOP
    ctx->pc = 0x1462f0u;
}
