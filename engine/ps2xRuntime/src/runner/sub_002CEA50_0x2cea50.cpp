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

// Function: sub_002CEA50
// Address: 0x2cea50 - 0x2cea70
void sub_002CEA50_0x2cea50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CEA50_0x2cea50");
#endif

    switch (ctx->pc) {
        case 0x2cea64u: goto label_2cea64;
        default: break;
    }

    ctx->pc = 0x2cea50u;

    // 0x2cea50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2cea50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2cea54: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CEA54u;
    {
        const bool branch_taken_0x2cea54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CEA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEA54u;
        // 0x2cea58: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cea54) {
            ctx->pc = 0x2CEA64u;
            goto label_2cea64;
        }
    }
    ctx->pc = 0x2CEA5Cu;
    // 0x2cea5c: 0xc07a8cc  jal         func_1EA330
    ctx->pc = 0x2CEA5Cu;
    SET_GPR_U32(ctx, 31, 0x2CEA64u);
    ctx->pc = 0x2CEA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CEA5Cu;
    // 0x2cea60: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA330u, 0x2CEA5Cu, 0x2CEA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CEA64u;
label_2cea64:
    // 0x2cea64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2cea64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cea68: 0x3e00008  jr          $ra
    ctx->pc = 0x2CEA68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CEA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CEA68u;
        // 0x2cea6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CEA68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CEA70u;
}
