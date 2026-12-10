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

// Function: sub_00249090
// Address: 0x249090 - 0x2490a0
void sub_00249090_0x249090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249090_0x249090");
#endif

    ctx->pc = 0x249090u;

    // 0x249090: 0x3e00008  jr          $ra
    ctx->pc = 0x249090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x249094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249090u;
        // 0x249094: 0x8f829e68  lw          $v0, -0x6198($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942312)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249098u;
    // 0x249098: 0x0  nop
    ctx->pc = 0x249098u;
    // NOP
    // 0x24909c: 0x0  nop
    ctx->pc = 0x24909cu;
    // NOP
    ctx->pc = 0x2490a0u;
}
