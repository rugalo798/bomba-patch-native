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

// Function: sub_0013B910
// Address: 0x13b910 - 0x13b920
void sub_0013B910_0x13b910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B910_0x13b910");
#endif

    ctx->pc = 0x13b910u;

    // 0x13b910: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13b910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13b914: 0x3e00008  jr          $ra
    ctx->pc = 0x13B914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B914u;
        // 0x13b918: 0x9442d698  lhu         $v0, -0x2968($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294956696)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B91Cu;
    // 0x13b91c: 0x0  nop
    ctx->pc = 0x13b91cu;
    // NOP
    ctx->pc = 0x13b920u;
}
