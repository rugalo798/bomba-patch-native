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

// Function: sub_001A57D0
// Address: 0x1a57d0 - 0x1a5800
void sub_001A57D0_0x1a57d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A57D0_0x1a57d0");
#endif

    switch (ctx->pc) {
        case 0x1a57f0u: goto label_1a57f0;
        default: break;
    }

    ctx->pc = 0x1a57d0u;

    // 0x1a57d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a57d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a57d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a57d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a57d8: 0x8f839bd8  lw          $v1, -0x6428($gp)
    ctx->pc = 0x1a57d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941656)));
    // 0x1a57dc: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A57DCu;
    {
        const bool branch_taken_0x1a57dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a57dc) {
            ctx->pc = 0x1A57F4u;
            goto label_1a57f4;
        }
    }
    ctx->pc = 0x1A57E4u;
    // 0x1a57e4: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x1a57e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1a57e8: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1A57E8u;
    SET_GPR_U32(ctx, 31, 0x1A57F0u);
    ctx->pc = 0x1A57ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A57E8u;
    // 0x1a57ec: 0x24054440  addiu       $a1, $zero, 0x4440 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1A57E8u, 0x1A57F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A57F0u;
label_1a57f0:
    // 0x1a57f0: 0xaf829bd8  sw          $v0, -0x6428($gp)
    ctx->pc = 0x1a57f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941656), GPR_U32(ctx, 2));
label_1a57f4:
    // 0x1a57f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a57f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a57f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A57F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A57FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A57F8u;
        // 0x1a57fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A57F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A5800u;
}
