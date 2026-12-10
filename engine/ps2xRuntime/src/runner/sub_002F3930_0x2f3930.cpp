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

// Function: sub_002F3930
// Address: 0x2f3930 - 0x2f3940
void sub_002F3930_0x2f3930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3930_0x2f3930");
#endif

    ctx->pc = 0x2f3930u;

    // 0x2f3930: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f3930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f3934: 0x3e00008  jr          $ra
    ctx->pc = 0x2F3934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3934u;
        // 0x2f3938: 0x904217d5  lbu         $v0, 0x17D5($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6101)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F393Cu;
    // 0x2f393c: 0x0  nop
    ctx->pc = 0x2f393cu;
    // NOP
    ctx->pc = 0x2f3940u;
}
