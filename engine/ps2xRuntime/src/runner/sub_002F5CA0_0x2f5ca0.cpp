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

// Function: sub_002F5CA0
// Address: 0x2f5ca0 - 0x2f5cb0
void sub_002F5CA0_0x2f5ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F5CA0_0x2f5ca0");
#endif

    ctx->pc = 0x2f5ca0u;

    // 0x2f5ca0: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x2f5ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2f5ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x2F5CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F5CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5CA4u;
        // 0x2f5ca8: 0x9042006c  lbu         $v0, 0x6C($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F5CACu;
    // 0x2f5cac: 0x0  nop
    ctx->pc = 0x2f5cacu;
    // NOP
    ctx->pc = 0x2f5cb0u;
}
