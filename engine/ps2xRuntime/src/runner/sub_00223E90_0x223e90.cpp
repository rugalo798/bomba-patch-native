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

// Function: sub_00223E90
// Address: 0x223e90 - 0x223ea0
void sub_00223E90_0x223e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00223E90_0x223e90");
#endif

    ctx->pc = 0x223e90u;

    // 0x223e90: 0x3e00008  jr          $ra
    ctx->pc = 0x223E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x223E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223E90u;
        // 0x223e94: 0xaf849d20  sw          $a0, -0x62E0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941984), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x223E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223E98u;
    // 0x223e98: 0x0  nop
    ctx->pc = 0x223e98u;
    // NOP
    // 0x223e9c: 0x0  nop
    ctx->pc = 0x223e9cu;
    // NOP
    ctx->pc = 0x223ea0u;
}
