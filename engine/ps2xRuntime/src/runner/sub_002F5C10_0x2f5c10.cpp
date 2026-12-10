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

// Function: sub_002F5C10
// Address: 0x2f5c10 - 0x2f5c20
void sub_002F5C10_0x2f5c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F5C10_0x2f5c10");
#endif

    ctx->pc = 0x2f5c10u;

    // 0x2f5c10: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x2f5c10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2f5c14: 0x3e00008  jr          $ra
    ctx->pc = 0x2F5C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F5C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5C14u;
        // 0x2f5c18: 0x9442006a  lhu         $v0, 0x6A($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 106)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5C14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F5C1Cu;
    // 0x2f5c1c: 0x0  nop
    ctx->pc = 0x2f5c1cu;
    // NOP
    ctx->pc = 0x2f5c20u;
}
