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

// Function: sub_002ECFF0
// Address: 0x2ecff0 - 0x2ed000
void sub_002ECFF0_0x2ecff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ECFF0_0x2ecff0");
#endif

    ctx->pc = 0x2ecff0u;

    // 0x2ecff0: 0x3e00008  jr          $ra
    ctx->pc = 0x2ECFF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ECFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECFF0u;
        // 0x2ecff4: 0x90820057  lbu         $v0, 0x57($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 87)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECFF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ECFF8u;
    // 0x2ecff8: 0x0  nop
    ctx->pc = 0x2ecff8u;
    // NOP
    // 0x2ecffc: 0x0  nop
    ctx->pc = 0x2ecffcu;
    // NOP
    ctx->pc = 0x2ed000u;
}
