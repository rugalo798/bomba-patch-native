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

// Function: sub_001CFF30
// Address: 0x1cff30 - 0x1cff50
void sub_001CFF30_0x1cff30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CFF30_0x1cff30");
#endif

    switch (ctx->pc) {
        case 0x1cff40u: goto label_1cff40;
        default: break;
    }

    ctx->pc = 0x1cff30u;

    // 0x1cff30: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CFF30u;
    {
        const bool branch_taken_0x1cff30 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cff30) {
            ctx->pc = 0x1CFF34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CFF30u;
            // 0x1cff34: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CFF40u;
            goto label_1cff40;
        }
    }
    ctx->pc = 0x1CFF38u;
    // 0x1cff38: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1CFF38u;
    {
        const bool branch_taken_0x1cff38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFF38u;
        // 0x1cff3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cff38) {
            ctx->pc = 0x1CFF44u;
            goto label_1cff44;
        }
    }
    ctx->pc = 0x1CFF40u;
label_1cff40:
    // 0x1cff40: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1cff40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_1cff44:
    // 0x1cff44: 0x3e00008  jr          $ra
    ctx->pc = 0x1CFF44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CFF44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CFF4Cu;
    // 0x1cff4c: 0x0  nop
    ctx->pc = 0x1cff4cu;
    // NOP
    ctx->pc = 0x1cff50u;
}
