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

// Function: sub_0015DE78
// Address: 0x15de78 - 0x15dea8
void sub_0015DE78_0x15de78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015DE78_0x15de78");
#endif

    switch (ctx->pc) {
        case 0x15de90u: goto label_15de90;
        default: break;
    }

    ctx->pc = 0x15de78u;

    // 0x15de78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15de78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15de7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15de7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15de80: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x15de80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x15de84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15de84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15de88: 0x8054e8e  j           func_153A38
    ctx->pc = 0x15DE88u;
    ctx->pc = 0x15DE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DE88u;
    // 0x15de8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153A38u;
    sub_00153A38_0x153a38(rdram, ctx, runtime); return;
    ctx->pc = 0x15DE90u;
label_15de90:
    // 0x15de90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15de90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15de94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15de94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15de98: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x15de98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x15de9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15de9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15dea0: 0x8054e90  j           func_153A40
    ctx->pc = 0x15DEA0u;
    ctx->pc = 0x15DEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DEA0u;
    // 0x15dea4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153A40u;
    sub_00153A40_0x153a40(rdram, ctx, runtime); return;
    ctx->pc = 0x15DEA8u;
}
