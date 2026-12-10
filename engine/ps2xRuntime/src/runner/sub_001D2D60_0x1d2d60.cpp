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

// Function: sub_001D2D60
// Address: 0x1d2d60 - 0x1d2d80
void sub_001D2D60_0x1d2d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2D60_0x1d2d60");
#endif

    ctx->pc = 0x1d2d60u;

    // 0x1d2d60: 0x54800002  bnel        $a0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D2D60u;
    {
        const bool branch_taken_0x1d2d60 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d2d60) {
            ctx->pc = 0x1D2D64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2D60u;
            // 0x1d2d64: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2D6Cu;
            goto label_1d2d6c;
        }
    }
    ctx->pc = 0x1D2D68u;
    // 0x1d2d68: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d2d68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d2d6c:
    // 0x1d2d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2D74u;
    // 0x1d2d74: 0x0  nop
    ctx->pc = 0x1d2d74u;
    // NOP
    // 0x1d2d78: 0x0  nop
    ctx->pc = 0x1d2d78u;
    // NOP
    // 0x1d2d7c: 0x0  nop
    ctx->pc = 0x1d2d7cu;
    // NOP
    ctx->pc = 0x1d2d80u;
}
