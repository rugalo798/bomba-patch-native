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

// Function: sub_002F3210
// Address: 0x2f3210 - 0x2f3220
void sub_002F3210_0x2f3210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3210_0x2f3210");
#endif

    ctx->pc = 0x2f3210u;

    // 0x2f3210: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f3210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f3214: 0x3e00008  jr          $ra
    ctx->pc = 0x2F3214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3214u;
        // 0x2f3218: 0x904217cd  lbu         $v0, 0x17CD($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6093)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F321Cu;
    // 0x2f321c: 0x0  nop
    ctx->pc = 0x2f321cu;
    // NOP
    ctx->pc = 0x2f3220u;
}
