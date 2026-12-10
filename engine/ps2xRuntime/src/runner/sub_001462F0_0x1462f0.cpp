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

// Function: sub_001462F0
// Address: 0x1462f0 - 0x146300
void sub_001462F0_0x1462f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001462F0_0x1462f0");
#endif

    ctx->pc = 0x1462f0u;

    // 0x1462f0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1462f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1462f4: 0x8053d10  j           func_14F440
    ctx->pc = 0x1462F4u;
    ctx->pc = 0x1462F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1462F4u;
    // 0x1462f8: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    sub_0014F440_0x14f440(rdram, ctx, runtime); return;
    ctx->pc = 0x1462FCu;
    // 0x1462fc: 0x0  nop
    ctx->pc = 0x1462fcu;
    // NOP
    ctx->pc = 0x146300u;
}
