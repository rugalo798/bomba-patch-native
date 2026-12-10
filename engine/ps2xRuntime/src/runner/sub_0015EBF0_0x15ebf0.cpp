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

// Function: sub_0015EBF0
// Address: 0x15ebf0 - 0x15ec00
void sub_0015EBF0_0x15ebf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015EBF0_0x15ebf0");
#endif

    ctx->pc = 0x15ebf0u;

    // 0x15ebf0: 0xac86003c  sw          $a2, 0x3C($a0)
    ctx->pc = 0x15ebf0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 6));
    // 0x15ebf4: 0x3e00008  jr          $ra
    ctx->pc = 0x15EBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15EBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EBF4u;
        // 0x15ebf8: 0xac850038  sw          $a1, 0x38($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15EBF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15EBFCu;
    // 0x15ebfc: 0x0  nop
    ctx->pc = 0x15ebfcu;
    // NOP
    ctx->pc = 0x15ec00u;
}
