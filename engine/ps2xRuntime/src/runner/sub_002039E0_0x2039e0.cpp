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

// Function: sub_002039E0
// Address: 0x2039e0 - 0x2039f0
void sub_002039E0_0x2039e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002039E0_0x2039e0");
#endif

    ctx->pc = 0x2039e0u;

    // 0x2039e0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x2039e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x2039e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2039E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2039E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2039E4u;
        // 0x2039e8: 0xac6074e8  sw          $zero, 0x74E8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 29928), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2039E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2039ECu;
    // 0x2039ec: 0x0  nop
    ctx->pc = 0x2039ecu;
    // NOP
    ctx->pc = 0x2039f0u;
}
