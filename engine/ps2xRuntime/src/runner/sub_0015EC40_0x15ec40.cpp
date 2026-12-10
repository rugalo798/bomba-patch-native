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

// Function: sub_0015EC40
// Address: 0x15ec40 - 0x15ec58
void sub_0015EC40_0x15ec40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015EC40_0x15ec40");
#endif

    switch (ctx->pc) {
        case 0x15ec50u: goto label_15ec50;
        default: break;
    }

    ctx->pc = 0x15ec40u;

    // 0x15ec40: 0x4a20003  bltzl       $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x15EC40u;
    {
        const bool branch_taken_0x15ec40 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x15ec40) {
            ctx->pc = 0x15EC44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15EC40u;
            // 0x15ec44: 0x8c820014  lw          $v0, 0x14($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15EC50u;
            goto label_15ec50;
        }
    }
    ctx->pc = 0x15EC48u;
    // 0x15ec48: 0x3e00008  jr          $ra
    ctx->pc = 0x15EC48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15EC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EC48u;
        // 0x15ec4c: 0xac850030  sw          $a1, 0x30($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15EC48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15EC50u;
label_15ec50:
    // 0x15ec50: 0x3e00008  jr          $ra
    ctx->pc = 0x15EC50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15EC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EC50u;
        // 0x15ec54: 0xac820030  sw          $v0, 0x30($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15EC50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15EC58u;
}
