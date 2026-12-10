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

// Function: sub_0013D010
// Address: 0x13d010 - 0x13d020
void sub_0013D010_0x13d010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D010_0x13d010");
#endif

    ctx->pc = 0x13d010u;

    // 0x13d010: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13d010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13d014: 0x3e00008  jr          $ra
    ctx->pc = 0x13D014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D014u;
        // 0x13d018: 0xaf839b04  sw          $v1, -0x64FC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941444), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D01Cu;
    // 0x13d01c: 0x0  nop
    ctx->pc = 0x13d01cu;
    // NOP
    ctx->pc = 0x13d020u;
}
