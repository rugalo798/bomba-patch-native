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

// Function: sub_002474D0
// Address: 0x2474d0 - 0x2474e0
void sub_002474D0_0x2474d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002474D0_0x2474d0");
#endif

    ctx->pc = 0x2474d0u;

    // 0x2474d0: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x2474d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x2474d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2474D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2474D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2474D4u;
        // 0x2474d8: 0xac643d90  sw          $a0, 0x3D90($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 15760), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2474D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2474DCu;
    // 0x2474dc: 0x0  nop
    ctx->pc = 0x2474dcu;
    // NOP
    ctx->pc = 0x2474e0u;
}
