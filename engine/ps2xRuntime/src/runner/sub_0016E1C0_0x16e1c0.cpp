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

// Function: sub_0016E1C0
// Address: 0x16e1c0 - 0x16e1d8
void sub_0016E1C0_0x16e1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E1C0_0x16e1c0");
#endif

    ctx->pc = 0x16e1c0u;

    // 0x16e1c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16e1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16e1c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16e1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16e1c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16e1c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e1cc: 0x805d26a  j           func_1749A8
    ctx->pc = 0x16E1CCu;
    ctx->pc = 0x16E1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E1CCu;
    // 0x16e1d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1749A8u;
    sub_001749A8_0x1749a8(rdram, ctx, runtime); return;
    ctx->pc = 0x16E1D4u;
    // 0x16e1d4: 0x0  nop
    ctx->pc = 0x16e1d4u;
    // NOP
    ctx->pc = 0x16e1d8u;
}
