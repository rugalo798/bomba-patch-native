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

// Function: sub_002F3B20
// Address: 0x2f3b20 - 0x2f3b30
void sub_002F3B20_0x2f3b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3B20_0x2f3b20");
#endif

    ctx->pc = 0x2f3b20u;

    // 0x2f3b20: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f3b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f3b24: 0x3e00008  jr          $ra
    ctx->pc = 0x2F3B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3B24u;
        // 0x2f3b28: 0x804217b4  lb          $v0, 0x17B4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 6068)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3B2Cu;
    // 0x2f3b2c: 0x0  nop
    ctx->pc = 0x2f3b2cu;
    // NOP
    ctx->pc = 0x2f3b30u;
}
