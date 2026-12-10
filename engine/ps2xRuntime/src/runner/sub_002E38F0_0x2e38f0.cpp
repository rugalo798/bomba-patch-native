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

// Function: sub_002E38F0
// Address: 0x2e38f0 - 0x2e3910
void sub_002E38F0_0x2e38f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E38F0_0x2e38f0");
#endif

    ctx->pc = 0x2e38f0u;

    // 0x2e38f0: 0x54800002  bnel        $a0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E38F0u;
    {
        const bool branch_taken_0x2e38f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e38f0) {
            ctx->pc = 0x2E38F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E38F0u;
            // 0x2e38f4: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E38FCu;
            goto label_2e38fc;
        }
    }
    ctx->pc = 0x2E38F8u;
    // 0x2e38f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2e38f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e38fc:
    // 0x2e38fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2E38FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E38FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E3904u;
    // 0x2e3904: 0x0  nop
    ctx->pc = 0x2e3904u;
    // NOP
    // 0x2e3908: 0x0  nop
    ctx->pc = 0x2e3908u;
    // NOP
    // 0x2e390c: 0x0  nop
    ctx->pc = 0x2e390cu;
    // NOP
    ctx->pc = 0x2e3910u;
}
