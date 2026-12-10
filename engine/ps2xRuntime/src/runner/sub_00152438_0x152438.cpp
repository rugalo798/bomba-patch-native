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

// Function: sub_00152438
// Address: 0x152438 - 0x152460
void sub_00152438_0x152438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00152438_0x152438");
#endif

    switch (ctx->pc) {
        case 0x152458u: goto label_152458;
        default: break;
    }

    ctx->pc = 0x152438u;

    // 0x152438: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x152438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15243c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15243cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x152440: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x152440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x152444: 0x8483009c  lh          $v1, 0x9C($a0)
    ctx->pc = 0x152444u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 156)));
    // 0x152448: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x152448u;
    {
        const bool branch_taken_0x152448 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x15244Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152448u;
        // 0x15244c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152448) {
            ctx->pc = 0x152458u;
            goto label_152458;
        }
    }
    ctx->pc = 0x152450u;
    // 0x152450: 0x80548ae  j           func_1522B8
    ctx->pc = 0x152450u;
    ctx->pc = 0x152454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152450u;
    // 0x152454: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1522B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1522B8u, 0x152450u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x152458u;
label_152458:
    // 0x152458: 0x8054848  j           func_152120
    ctx->pc = 0x152458u;
    ctx->pc = 0x15245Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152458u;
    // 0x15245c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152120u, 0x152458u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x152460u;
}
