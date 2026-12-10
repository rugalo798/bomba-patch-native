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

// Function: sub_00165550
// Address: 0x165550 - 0x165560
void sub_00165550_0x165550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165550_0x165550");
#endif

    ctx->pc = 0x165550u;

    // 0x165550: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x165550u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x165554: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x165554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x165558: 0x3e00008  jr          $ra
    ctx->pc = 0x165558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165558u;
        // 0x16555c: 0xac627400  sw          $v0, 0x7400($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 29696), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165560u;
}
