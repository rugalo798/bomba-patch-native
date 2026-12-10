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

// Function: sub_00346280
// Address: 0x346280 - 0x346290
void sub_00346280_0x346280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00346280_0x346280");
#endif

    ctx->pc = 0x346280u;

    // 0x346280: 0x3e00008  jr          $ra
    ctx->pc = 0x346280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x346284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346280u;
        // 0x346284: 0x8f829f0c  lw          $v0, -0x60F4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942476)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x346288u;
    // 0x346288: 0x0  nop
    ctx->pc = 0x346288u;
    // NOP
    // 0x34628c: 0x0  nop
    ctx->pc = 0x34628cu;
    // NOP
    ctx->pc = 0x346290u;
}
