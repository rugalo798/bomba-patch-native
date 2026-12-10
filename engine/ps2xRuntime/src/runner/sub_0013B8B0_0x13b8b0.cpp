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

// Function: sub_0013B8B0
// Address: 0x13b8b0 - 0x13b8c0
void sub_0013B8B0_0x13b8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B8B0_0x13b8b0");
#endif

    ctx->pc = 0x13b8b0u;

    // 0x13b8b0: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13b8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13b8b4: 0x3e00008  jr          $ra
    ctx->pc = 0x13B8B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B8B4u;
        // 0x13b8b8: 0x9442d6a4  lhu         $v0, -0x295C($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294956708)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B8B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B8BCu;
    // 0x13b8bc: 0x0  nop
    ctx->pc = 0x13b8bcu;
    // NOP
    ctx->pc = 0x13b8c0u;
}
