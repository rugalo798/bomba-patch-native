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

// Function: sub_002E2550
// Address: 0x2e2550 - 0x2e2570
void sub_002E2550_0x2e2550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E2550_0x2e2550");
#endif

    ctx->pc = 0x2e2550u;

    // 0x2e2550: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2e2550u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2554: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2e2554u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2558: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2e2558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e255c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2e255cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2560: 0x80b895c  j           func_2E2570
    ctx->pc = 0x2E2560u;
    ctx->pc = 0x2E2564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2560u;
    // 0x2e2564: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2570u;
    sub_002E2570_0x2e2570(rdram, ctx, runtime); return;
    ctx->pc = 0x2E2568u;
    // 0x2e2568: 0x0  nop
    ctx->pc = 0x2e2568u;
    // NOP
    // 0x2e256c: 0x0  nop
    ctx->pc = 0x2e256cu;
    // NOP
    ctx->pc = 0x2e2570u;
}
