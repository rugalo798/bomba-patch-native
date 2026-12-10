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

// Function: sub_001F3070
// Address: 0x1f3070 - 0x1f30a0
void sub_001F3070_0x1f3070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F3070_0x1f3070");
#endif

    switch (ctx->pc) {
        case 0x1f3080u: goto label_1f3080;
        default: break;
    }

    ctx->pc = 0x1f3070u;

    // 0x1f3070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f3070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f3074: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f3074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f3078: 0xc07cc70  jal         func_1F31C0
    ctx->pc = 0x1F3078u;
    SET_GPR_U32(ctx, 31, 0x1F3080u);
    ctx->pc = 0x1F31C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F31C0u, 0x1F3078u, 0x1F3080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3080u;
label_1f3080:
    // 0x1f3080: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F3080u;
    {
        const bool branch_taken_0x1f3080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f3080) {
            ctx->pc = 0x1F3084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F3080u;
            // 0x1f3084: 0x8c420008  lw          $v0, 0x8($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F308Cu;
            goto label_1f308c;
        }
    }
    ctx->pc = 0x1F3088u;
    // 0x1f3088: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1f3088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1f308c:
    // 0x1f308c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f308cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f3090: 0x3e00008  jr          $ra
    ctx->pc = 0x1F3090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F3094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3090u;
        // 0x1f3094: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F3090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F3098u;
    // 0x1f3098: 0x0  nop
    ctx->pc = 0x1f3098u;
    // NOP
    // 0x1f309c: 0x0  nop
    ctx->pc = 0x1f309cu;
    // NOP
    ctx->pc = 0x1f30a0u;
}
