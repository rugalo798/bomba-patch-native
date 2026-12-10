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

// Function: sub_0015E108
// Address: 0x15e108 - 0x15e120
void sub_0015E108_0x15e108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E108_0x15e108");
#endif

    ctx->pc = 0x15e108u;

    // 0x15e108: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15e108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15e10c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15e10cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15e110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15e110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e114: 0x805d580  j           func_175600
    ctx->pc = 0x15E114u;
    ctx->pc = 0x15E118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E114u;
    // 0x15e118: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175600u;
    sub_00175600_0x175600(rdram, ctx, runtime); return;
    ctx->pc = 0x15E11Cu;
    // 0x15e11c: 0x0  nop
    ctx->pc = 0x15e11cu;
    // NOP
    ctx->pc = 0x15e120u;
}
