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

// Function: sub_0019FC00
// Address: 0x19fc00 - 0x19fc10
void sub_0019FC00_0x19fc00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FC00_0x19fc00");
#endif

    ctx->pc = 0x19fc00u;

    // 0x19fc00: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19fc00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19fc04: 0x3e00008  jr          $ra
    ctx->pc = 0x19FC04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FC04u;
        // 0x19fc08: 0xac6400a0  sw          $a0, 0xA0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 160), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FC04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FC0Cu;
    // 0x19fc0c: 0x0  nop
    ctx->pc = 0x19fc0cu;
    // NOP
    ctx->pc = 0x19fc10u;
}
