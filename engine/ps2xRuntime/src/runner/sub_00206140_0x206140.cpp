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

// Function: sub_00206140
// Address: 0x206140 - 0x206150
void sub_00206140_0x206140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00206140_0x206140");
#endif

    ctx->pc = 0x206140u;

    // 0x206140: 0xaf809cfc  sw          $zero, -0x6304($gp)
    ctx->pc = 0x206140u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941948), GPR_U32(ctx, 0));
    // 0x206144: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x206144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206148: 0x3e00008  jr          $ra
    ctx->pc = 0x206148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206148u;
        // 0x20614c: 0xaf809d00  sw          $zero, -0x6300($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941952), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x206148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x206150u;
}
