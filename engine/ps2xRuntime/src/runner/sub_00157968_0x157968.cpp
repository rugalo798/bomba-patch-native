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

// Function: sub_00157968
// Address: 0x157968 - 0x157980
void sub_00157968_0x157968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00157968_0x157968");
#endif

    ctx->pc = 0x157968u;

    // 0x157968: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x157968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15796c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15796cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x157970: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x157970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x157974: 0x8055e6e  j           func_1579B8
    ctx->pc = 0x157974u;
    ctx->pc = 0x157978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157974u;
    // 0x157978: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1579B8u;
    sub_001579B8_0x1579b8(rdram, ctx, runtime); return;
    ctx->pc = 0x15797Cu;
    // 0x15797c: 0x0  nop
    ctx->pc = 0x15797cu;
    // NOP
    ctx->pc = 0x157980u;
}
