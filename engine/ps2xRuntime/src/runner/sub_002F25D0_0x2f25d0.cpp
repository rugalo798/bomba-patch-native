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

// Function: sub_002F25D0
// Address: 0x2f25d0 - 0x2f25e0
void sub_002F25D0_0x2f25d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F25D0_0x2f25d0");
#endif

    ctx->pc = 0x2f25d0u;

    // 0x2f25d0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f25d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f25d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2F25D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F25D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F25D4u;
        // 0x2f25d8: 0x90421910  lbu         $v0, 0x1910($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6416)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F25D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F25DCu;
    // 0x2f25dc: 0x0  nop
    ctx->pc = 0x2f25dcu;
    // NOP
    ctx->pc = 0x2f25e0u;
}
