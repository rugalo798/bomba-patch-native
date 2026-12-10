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

// Function: sub_00159750
// Address: 0x159750 - 0x159768
void sub_00159750_0x159750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159750_0x159750");
#endif

    ctx->pc = 0x159750u;

    // 0x159750: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x159750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x159754: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x159754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x159758: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x159758u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15975c: 0x80554a6  j           func_155298
    ctx->pc = 0x15975Cu;
    ctx->pc = 0x159760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15975Cu;
    // 0x159760: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    sub_00155298_0x155298(rdram, ctx, runtime); return;
    ctx->pc = 0x159764u;
    // 0x159764: 0x0  nop
    ctx->pc = 0x159764u;
    // NOP
    ctx->pc = 0x159768u;
}
