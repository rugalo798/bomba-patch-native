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

// Function: sub_0015E0F0
// Address: 0x15e0f0 - 0x15e108
void sub_0015E0F0_0x15e0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E0F0_0x15e0f0");
#endif

    ctx->pc = 0x15e0f0u;

    // 0x15e0f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15e0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15e0f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15e0f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15e0f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15e0f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e0fc: 0x805d26a  j           func_1749A8
    ctx->pc = 0x15E0FCu;
    ctx->pc = 0x15E100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E0FCu;
    // 0x15e100: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1749A8u;
    sub_001749A8_0x1749a8(rdram, ctx, runtime); return;
    ctx->pc = 0x15E104u;
    // 0x15e104: 0x0  nop
    ctx->pc = 0x15e104u;
    // NOP
    ctx->pc = 0x15e108u;
}
