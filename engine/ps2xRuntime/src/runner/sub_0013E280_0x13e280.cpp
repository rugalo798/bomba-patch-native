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

// Function: sub_0013E280
// Address: 0x13e280 - 0x13e290
void sub_0013E280_0x13e280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E280_0x13e280");
#endif

    ctx->pc = 0x13e280u;

    // 0x13e280: 0x3e00008  jr          $ra
    ctx->pc = 0x13E280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E280u;
        // 0x13e284: 0xaf848044  sw          $a0, -0x7FBC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294934596), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E288u;
    // 0x13e288: 0x0  nop
    ctx->pc = 0x13e288u;
    // NOP
    // 0x13e28c: 0x0  nop
    ctx->pc = 0x13e28cu;
    // NOP
    ctx->pc = 0x13e290u;
}
