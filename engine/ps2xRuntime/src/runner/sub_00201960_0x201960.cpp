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

// Function: sub_00201960
// Address: 0x201960 - 0x201970
void sub_00201960_0x201960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00201960_0x201960");
#endif

    ctx->pc = 0x201960u;

    // 0x201960: 0x8085e1c  j           func_217870
    ctx->pc = 0x201960u;
    ctx->pc = 0x201964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201960u;
    // 0x201964: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217870u;
    sub_00217870_0x217870(rdram, ctx, runtime); return;
    ctx->pc = 0x201968u;
    // 0x201968: 0x0  nop
    ctx->pc = 0x201968u;
    // NOP
    // 0x20196c: 0x0  nop
    ctx->pc = 0x20196cu;
    // NOP
    ctx->pc = 0x201970u;
}
