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

// Function: sub_001B0D40
// Address: 0x1b0d40 - 0x1b0d50
void sub_001B0D40_0x1b0d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0D40_0x1b0d40");
#endif

    ctx->pc = 0x1b0d40u;

    // 0x1b0d40: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b0d40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b0d44: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b0d44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b0d48: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0D48u;
        // 0x1b0d4c: 0xac6423b4  sw          $a0, 0x23B4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 9140), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0D50u;
}
