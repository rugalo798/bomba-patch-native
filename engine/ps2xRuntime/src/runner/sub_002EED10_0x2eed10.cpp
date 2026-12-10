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

// Function: sub_002EED10
// Address: 0x2eed10 - 0x2eed20
void sub_002EED10_0x2eed10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EED10_0x2eed10");
#endif

    ctx->pc = 0x2eed10u;

    // 0x2eed10: 0x3e00008  jr          $ra
    ctx->pc = 0x2EED10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EED14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EED10u;
        // 0x2eed14: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EED10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EED18u;
    // 0x2eed18: 0x0  nop
    ctx->pc = 0x2eed18u;
    // NOP
    // 0x2eed1c: 0x0  nop
    ctx->pc = 0x2eed1cu;
    // NOP
    ctx->pc = 0x2eed20u;
}
