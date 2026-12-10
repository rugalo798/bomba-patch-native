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

// Function: sub_0015DE48
// Address: 0x15de48 - 0x15de78
void sub_0015DE48_0x15de48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015DE48_0x15de48");
#endif

    switch (ctx->pc) {
        case 0x15de60u: goto label_15de60;
        default: break;
    }

    ctx->pc = 0x15de48u;

    // 0x15de48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15de48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15de4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15de4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15de50: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x15de50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x15de54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15de54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15de58: 0x8054e8a  j           func_153A28
    ctx->pc = 0x15DE58u;
    ctx->pc = 0x15DE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DE58u;
    // 0x15de5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153A28u, 0x15DE58u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15DE60u;
label_15de60:
    // 0x15de60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15de60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15de64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15de64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15de68: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x15de68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x15de6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15de6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15de70: 0x8054e8c  j           func_153A30
    ctx->pc = 0x15DE70u;
    ctx->pc = 0x15DE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DE70u;
    // 0x15de74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153A30u, 0x15DE70u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15DE78u;
}
