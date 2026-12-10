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

// Function: sub_002E24F0
// Address: 0x2e24f0 - 0x2e2510
void sub_002E24F0_0x2e24f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E24F0_0x2e24f0");
#endif

    ctx->pc = 0x2e24f0u;

    // 0x2e24f0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2e24f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e24f4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2e24f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e24f8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2e24f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2e24fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2e24fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2500: 0x80b895c  j           func_2E2570
    ctx->pc = 0x2E2500u;
    ctx->pc = 0x2E2504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2500u;
    // 0x2e2504: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2570u;
    sub_002E2570_0x2e2570(rdram, ctx, runtime); return;
    ctx->pc = 0x2E2508u;
    // 0x2e2508: 0x0  nop
    ctx->pc = 0x2e2508u;
    // NOP
    // 0x2e250c: 0x0  nop
    ctx->pc = 0x2e250cu;
    // NOP
    ctx->pc = 0x2e2510u;
}
