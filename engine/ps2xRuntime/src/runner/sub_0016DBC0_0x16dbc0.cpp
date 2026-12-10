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

// Function: sub_0016DBC0
// Address: 0x16dbc0 - 0x16dbd8
void sub_0016DBC0_0x16dbc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016DBC0_0x16dbc0");
#endif

    ctx->pc = 0x16dbc0u;

    // 0x16dbc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16dbc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16dbc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16dbc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16dbc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16dbc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16dbcc: 0x805c5fc  j           func_1717F0
    ctx->pc = 0x16DBCCu;
    ctx->pc = 0x16DBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DBCCu;
    // 0x16dbd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    sub_001717F0_0x1717f0(rdram, ctx, runtime); return;
    ctx->pc = 0x16DBD4u;
    // 0x16dbd4: 0x0  nop
    ctx->pc = 0x16dbd4u;
    // NOP
    ctx->pc = 0x16dbd8u;
}
