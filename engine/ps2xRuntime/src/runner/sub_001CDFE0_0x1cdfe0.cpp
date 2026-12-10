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

// Function: sub_001CDFE0
// Address: 0x1cdfe0 - 0x1ce000
void sub_001CDFE0_0x1cdfe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CDFE0_0x1cdfe0");
#endif

    switch (ctx->pc) {
        case 0x1cdff0u: goto label_1cdff0;
        default: break;
    }

    ctx->pc = 0x1cdfe0u;

    // 0x1cdfe0: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CDFE0u;
    {
        const bool branch_taken_0x1cdfe0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cdfe0) {
            ctx->pc = 0x1CDFE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CDFE0u;
            // 0x1cdfe4: 0x8c820048  lw          $v0, 0x48($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CDFF0u;
            goto label_1cdff0;
        }
    }
    ctx->pc = 0x1CDFE8u;
    // 0x1cdfe8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1CDFE8u;
    {
        const bool branch_taken_0x1cdfe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CDFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CDFE8u;
        // 0x1cdfec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cdfe8) {
            ctx->pc = 0x1CDFF4u;
            goto label_1cdff4;
        }
    }
    ctx->pc = 0x1CDFF0u;
label_1cdff0:
    // 0x1cdff0: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x1cdff0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_1cdff4:
    // 0x1cdff4: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDFF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDFF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDFFCu;
    // 0x1cdffc: 0x0  nop
    ctx->pc = 0x1cdffcu;
    // NOP
    ctx->pc = 0x1ce000u;
}
