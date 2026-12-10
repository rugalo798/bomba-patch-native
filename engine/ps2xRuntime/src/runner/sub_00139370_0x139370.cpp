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

// Function: sub_00139370
// Address: 0x139370 - 0x139380
void sub_00139370_0x139370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139370_0x139370");
#endif

    ctx->pc = 0x139370u;

    // 0x139370: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x139370u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x139374: 0x3e00008  jr          $ra
    ctx->pc = 0x139374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139374u;
        // 0x139378: 0xac64cc00  sw          $a0, -0x3400($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294953984), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13937Cu;
    // 0x13937c: 0x0  nop
    ctx->pc = 0x13937cu;
    // NOP
    ctx->pc = 0x139380u;
}
