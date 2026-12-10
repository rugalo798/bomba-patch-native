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

// Function: sub_0033C2B0
// Address: 0x33c2b0 - 0x33c2c0
void sub_0033C2B0_0x33c2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033C2B0_0x33c2b0");
#endif

    ctx->pc = 0x33c2b0u;

    // 0x33c2b0: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33c2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x33c2b4: 0x3e00008  jr          $ra
    ctx->pc = 0x33C2B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33C2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C2B4u;
        // 0x33c2b8: 0x90426edd  lbu         $v0, 0x6EDD($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28381)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C2B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33C2BCu;
    // 0x33c2bc: 0x0  nop
    ctx->pc = 0x33c2bcu;
    // NOP
    ctx->pc = 0x33c2c0u;
}
