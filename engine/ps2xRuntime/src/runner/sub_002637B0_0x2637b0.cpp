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

// Function: sub_002637B0
// Address: 0x2637b0 - 0x2637c0
void sub_002637B0_0x2637b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002637B0_0x2637b0");
#endif

    ctx->pc = 0x2637b0u;

    // 0x2637b0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2637b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2637b4: 0x8091be4  j           func_246F90
    ctx->pc = 0x2637B4u;
    ctx->pc = 0x2637B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2637B4u;
    // 0x2637b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246F90u;
    sub_00246F90_0x246f90(rdram, ctx, runtime); return;
    ctx->pc = 0x2637BCu;
    // 0x2637bc: 0x0  nop
    ctx->pc = 0x2637bcu;
    // NOP
    ctx->pc = 0x2637c0u;
}
