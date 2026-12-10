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

// Function: sub_001A62B0
// Address: 0x1a62b0 - 0x1a62c0
void sub_001A62B0_0x1a62b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A62B0_0x1a62b0");
#endif

    ctx->pc = 0x1a62b0u;

    // 0x1a62b0: 0xac8501c0  sw          $a1, 0x1C0($a0)
    ctx->pc = 0x1a62b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 448), GPR_U32(ctx, 5));
    // 0x1a62b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A62B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A62B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A62B4u;
        // 0x1a62b8: 0xa08601bc  sb          $a2, 0x1BC($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 444), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A62B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A62BCu;
    // 0x1a62bc: 0x0  nop
    ctx->pc = 0x1a62bcu;
    // NOP
    ctx->pc = 0x1a62c0u;
}
