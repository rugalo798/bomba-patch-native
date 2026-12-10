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

// Function: sub_0015DED8
// Address: 0x15ded8 - 0x15def0
void sub_0015DED8_0x15ded8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015DED8_0x15ded8");
#endif

    ctx->pc = 0x15ded8u;

    // 0x15ded8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15ded8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15dedc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15dedcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15dee0: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x15dee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x15dee4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15dee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15dee8: 0x8054e96  j           func_153A58
    ctx->pc = 0x15DEE8u;
    ctx->pc = 0x15DEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DEE8u;
    // 0x15deec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153A58u;
    sub_00153A58_0x153a58(rdram, ctx, runtime); return;
    ctx->pc = 0x15DEF0u;
}
