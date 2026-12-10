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

// Function: sub_0013F8D0
// Address: 0x13f8d0 - 0x13f8e0
void sub_0013F8D0_0x13f8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F8D0_0x13f8d0");
#endif

    ctx->pc = 0x13f8d0u;

    // 0x13f8d0: 0x240401e0  addiu       $a0, $zero, 0x1E0
    ctx->pc = 0x13f8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 480));
    // 0x13f8d4: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13f8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13f8d8: 0x3e00008  jr          $ra
    ctx->pc = 0x13F8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13F8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F8D8u;
        // 0x13f8dc: 0xfc640940  sd          $a0, 0x940($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 2368), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F8D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F8E0u;
}
