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

// Function: sub_00159000
// Address: 0x159000 - 0x159030
void sub_00159000_0x159000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159000_0x159000");
#endif

    switch (ctx->pc) {
        case 0x159018u: goto label_159018;
        case 0x159020u: goto label_159020;
        default: break;
    }

    ctx->pc = 0x159000u;

    // 0x159000: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x159000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x159004: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x159004u;
    {
        const bool branch_taken_0x159004 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x159008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159004u;
        // 0x159008: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159004) {
            ctx->pc = 0x159020u;
            goto label_159020;
        }
    }
    ctx->pc = 0x15900Cu;
    // 0x15900c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x15900cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x159010: 0xc055a16  jal         func_156858
    ctx->pc = 0x159010u;
    SET_GPR_U32(ctx, 31, 0x159018u);
    ctx->pc = 0x159014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159010u;
    // 0x159014: 0x2484a408  addiu       $a0, $a0, -0x5BF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x159010u, 0x159018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159018u;
label_159018:
    // 0x159018: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x159018u;
    {
        const bool branch_taken_0x159018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15901Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159018u;
        // 0x15901c: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159018) {
            ctx->pc = 0x159024u;
            goto label_159024;
        }
    }
    ctx->pc = 0x159020u;
label_159020:
    // 0x159020: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x159020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_159024:
    // 0x159024: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x159024u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159028: 0x3e00008  jr          $ra
    ctx->pc = 0x159028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15902Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159028u;
        // 0x15902c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159030u;
}
