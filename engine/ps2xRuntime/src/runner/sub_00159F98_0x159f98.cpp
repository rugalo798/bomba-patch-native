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

// Function: sub_00159F98
// Address: 0x159f98 - 0x159fc8
void sub_00159F98_0x159f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159F98_0x159f98");
#endif

    switch (ctx->pc) {
        case 0x159fb8u: goto label_159fb8;
        default: break;
    }

    ctx->pc = 0x159f98u;

    // 0x159f98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x159f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x159f9c: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x159F9Cu;
    {
        const bool branch_taken_0x159f9c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x159FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159F9Cu;
        // 0x159fa0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159f9c) {
            ctx->pc = 0x159FB8u;
            goto label_159fb8;
        }
    }
    ctx->pc = 0x159FA4u;
    // 0x159fa4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x159fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x159fa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x159fa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159fac: 0x2484a6c8  addiu       $a0, $a0, -0x5938
    ctx->pc = 0x159facu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944456));
    // 0x159fb0: 0x8055a16  j           func_156858
    ctx->pc = 0x159FB0u;
    ctx->pc = 0x159FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159FB0u;
    // 0x159fb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x159FB8u;
label_159fb8:
    // 0x159fb8: 0x8c840094  lw          $a0, 0x94($a0)
    ctx->pc = 0x159fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
    // 0x159fbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x159fbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159fc0: 0x805b6dc  j           func_16DB70
    ctx->pc = 0x159FC0u;
    ctx->pc = 0x159FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159FC0u;
    // 0x159fc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DB70u;
    sub_0016DB70_0x16db70(rdram, ctx, runtime); return;
    ctx->pc = 0x159FC8u;
}
