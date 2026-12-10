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

// Function: sub_00247540
// Address: 0x247540 - 0x247550
void sub_00247540_0x247540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247540_0x247540");
#endif

    ctx->pc = 0x247540u;

    // 0x247540: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x247540u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x247544: 0x3e00008  jr          $ra
    ctx->pc = 0x247544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247544u;
        // 0x247548: 0xac643d78  sw          $a0, 0x3D78($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 15736), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24754Cu;
    // 0x24754c: 0x0  nop
    ctx->pc = 0x24754cu;
    // NOP
    ctx->pc = 0x247550u;
}
