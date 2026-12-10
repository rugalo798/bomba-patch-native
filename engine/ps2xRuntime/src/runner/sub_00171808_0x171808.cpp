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

// Function: sub_00171808
// Address: 0x171808 - 0x171820
void sub_00171808_0x171808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171808_0x171808");
#endif

    ctx->pc = 0x171808u;

    // 0x171808: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17180c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17180cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x171810: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x171814: 0x805d2da  j           func_174B68
    ctx->pc = 0x171814u;
    ctx->pc = 0x171818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171814u;
    // 0x171818: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174B68u;
    sub_00174B68_0x174b68(rdram, ctx, runtime); return;
    ctx->pc = 0x17181Cu;
    // 0x17181c: 0x0  nop
    ctx->pc = 0x17181cu;
    // NOP
    ctx->pc = 0x171820u;
}
