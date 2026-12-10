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

// Function: sub_00140910
// Address: 0x140910 - 0x140920
void sub_00140910_0x140910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140910_0x140910");
#endif

    ctx->pc = 0x140910u;

    // 0x140910: 0x3e00008  jr          $ra
    ctx->pc = 0x140910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x140914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140910u;
        // 0x140914: 0x90820019  lbu         $v0, 0x19($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 25)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140918u;
    // 0x140918: 0x0  nop
    ctx->pc = 0x140918u;
    // NOP
    // 0x14091c: 0x0  nop
    ctx->pc = 0x14091cu;
    // NOP
    ctx->pc = 0x140920u;
}
