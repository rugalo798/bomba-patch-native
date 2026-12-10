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

// Function: sub_002F2490
// Address: 0x2f2490 - 0x2f24a0
void sub_002F2490_0x2f2490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F2490_0x2f2490");
#endif

    ctx->pc = 0x2f2490u;

    // 0x2f2490: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f2490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f2494: 0x3e00008  jr          $ra
    ctx->pc = 0x2F2494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2494u;
        // 0x2f2498: 0x90421eb0  lbu         $v0, 0x1EB0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7856)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F249Cu;
    // 0x2f249c: 0x0  nop
    ctx->pc = 0x2f249cu;
    // NOP
    ctx->pc = 0x2f24a0u;
}
