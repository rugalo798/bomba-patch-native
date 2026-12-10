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

// Function: sub_0015C808
// Address: 0x15c808 - 0x15c858
void sub_0015C808_0x15c808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C808_0x15c808");
#endif

    switch (ctx->pc) {
        case 0x15c834u: goto label_15c834;
        case 0x15c838u: goto label_15c838;
        default: break;
    }

    ctx->pc = 0x15c808u;

    // 0x15c808: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c80c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c80cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15c810: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c814: 0x805c3cc  j           func_170F30
    ctx->pc = 0x15C814u;
    ctx->pc = 0x15C818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C814u;
    // 0x15c818: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170F30u, 0x15C814u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15C81Cu;
    // 0x15c81c: 0x0  nop
    ctx->pc = 0x15c81cu;
    // NOP
    // 0x15c820: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x15c820u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x15c824: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c824u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15c828: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15c82c: 0xc057124  jal         func_15C490
    ctx->pc = 0x15C82Cu;
    SET_GPR_U32(ctx, 31, 0x15C834u);
    ctx->pc = 0x15C830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C82Cu;
    // 0x15c830: 0x2484a898  addiu       $a0, $a0, -0x5768 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x15C82Cu, 0x15C834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C834u;
label_15c834:
    // 0x15c834: 0x0  nop
    ctx->pc = 0x15c834u;
    // NOP
label_15c838:
    // 0x15c838: 0x0  nop
    ctx->pc = 0x15c838u;
    // NOP
    // 0x15c83c: 0x0  nop
    ctx->pc = 0x15c83cu;
    // NOP
    // 0x15c840: 0x0  nop
    ctx->pc = 0x15c840u;
    // NOP
    // 0x15c844: 0x0  nop
    ctx->pc = 0x15c844u;
    // NOP
    // 0x15c848: 0x0  nop
    ctx->pc = 0x15c848u;
    // NOP
    // 0x15c84c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x15C84Cu;
    {
        const bool branch_taken_0x15c84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15c84c) {
            ctx->pc = 0x15C838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15c838;
        }
    }
    ctx->pc = 0x15C854u;
    // 0x15c854: 0x0  nop
    ctx->pc = 0x15c854u;
    // NOP
    ctx->pc = 0x15c858u;
}
