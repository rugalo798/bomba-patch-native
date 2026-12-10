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

// Function: sub_002F3B10
// Address: 0x2f3b10 - 0x2f3b20
void sub_002F3B10_0x2f3b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3B10_0x2f3b10");
#endif

    ctx->pc = 0x2f3b10u;

    // 0x2f3b10: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f3b10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f3b14: 0x3e00008  jr          $ra
    ctx->pc = 0x2F3B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3B14u;
        // 0x2f3b18: 0x804217b5  lb          $v0, 0x17B5($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 6069)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3B1Cu;
    // 0x2f3b1c: 0x0  nop
    ctx->pc = 0x2f3b1cu;
    // NOP
    ctx->pc = 0x2f3b20u;
}
