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

// Function: sub_0024A520
// Address: 0x24a520 - 0x24a530
void sub_0024A520_0x24a520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024A520_0x24a520");
#endif

    ctx->pc = 0x24a520u;

    // 0x24a520: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24a520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24a524: 0x3e00008  jr          $ra
    ctx->pc = 0x24A524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A524u;
        // 0x24a528: 0x8c42bffc  lw          $v0, -0x4004($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950908)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A52Cu;
    // 0x24a52c: 0x0  nop
    ctx->pc = 0x24a52cu;
    // NOP
    ctx->pc = 0x24a530u;
}
