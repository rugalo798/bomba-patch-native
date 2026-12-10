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

// Function: sub_002E2510
// Address: 0x2e2510 - 0x2e2530
void sub_002E2510_0x2e2510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E2510_0x2e2510");
#endif

    ctx->pc = 0x2e2510u;

    // 0x2e2510: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2e2510u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2514: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2e2514u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2518: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2e2518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2e251c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2e251cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2520: 0x80b895c  j           func_2E2570
    ctx->pc = 0x2E2520u;
    ctx->pc = 0x2E2524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2520u;
    // 0x2e2524: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2570u;
    sub_002E2570_0x2e2570(rdram, ctx, runtime); return;
    ctx->pc = 0x2E2528u;
    // 0x2e2528: 0x0  nop
    ctx->pc = 0x2e2528u;
    // NOP
    // 0x2e252c: 0x0  nop
    ctx->pc = 0x2e252cu;
    // NOP
    ctx->pc = 0x2e2530u;
}
