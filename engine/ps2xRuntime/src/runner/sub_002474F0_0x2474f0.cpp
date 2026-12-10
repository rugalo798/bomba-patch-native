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

// Function: sub_002474F0
// Address: 0x2474f0 - 0x247500
void sub_002474F0_0x2474f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002474F0_0x2474f0");
#endif

    ctx->pc = 0x2474f0u;

    // 0x2474f0: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x2474f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x2474f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2474F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2474F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2474F4u;
        // 0x2474f8: 0xac643d8c  sw          $a0, 0x3D8C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 15756), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2474F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2474FCu;
    // 0x2474fc: 0x0  nop
    ctx->pc = 0x2474fcu;
    // NOP
    ctx->pc = 0x247500u;
}
