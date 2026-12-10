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

// Function: sub_0013B8C0
// Address: 0x13b8c0 - 0x13b8d0
void sub_0013B8C0_0x13b8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B8C0_0x13b8c0");
#endif

    ctx->pc = 0x13b8c0u;

    // 0x13b8c0: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13b8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13b8c4: 0x3e00008  jr          $ra
    ctx->pc = 0x13B8C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B8C4u;
        // 0x13b8c8: 0x9442d6a2  lhu         $v0, -0x295E($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294956706)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B8C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B8CCu;
    // 0x13b8cc: 0x0  nop
    ctx->pc = 0x13b8ccu;
    // NOP
    ctx->pc = 0x13b8d0u;
}
