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

// Function: sub_001D5FA0
// Address: 0x1d5fa0 - 0x1d5fc0
void sub_001D5FA0_0x1d5fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5FA0_0x1d5fa0");
#endif

    ctx->pc = 0x1d5fa0u;

    // 0x1d5fa0: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d5fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d5fa4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d5fa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5fa8: 0x2484a8e8  addiu       $a0, $a0, -0x5718
    ctx->pc = 0x1d5fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945000));
    // 0x1d5fac: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x1D5FACu;
    ctx->pc = 0x1D5FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5FACu;
    // 0x1d5fb0: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x1D5FB4u;
    // 0x1d5fb4: 0x0  nop
    ctx->pc = 0x1d5fb4u;
    // NOP
    // 0x1d5fb8: 0x0  nop
    ctx->pc = 0x1d5fb8u;
    // NOP
    // 0x1d5fbc: 0x0  nop
    ctx->pc = 0x1d5fbcu;
    // NOP
    ctx->pc = 0x1d5fc0u;
}
