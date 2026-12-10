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

// Function: sub_001D96C0
// Address: 0x1d96c0 - 0x1d9700
void sub_001D96C0_0x1d96c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D96C0_0x1d96c0");
#endif

    switch (ctx->pc) {
        case 0x1d96f0u: goto label_1d96f0;
        default: break;
    }

    ctx->pc = 0x1d96c0u;

    // 0x1d96c0: 0x9083002c  lbu         $v1, 0x2C($a0)
    ctx->pc = 0x1d96c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1d96c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d96c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d96c8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D96C8u;
    {
        const bool branch_taken_0x1d96c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d96c8) {
            ctx->pc = 0x1D96E8u;
            goto label_1d96e8;
        }
    }
    ctx->pc = 0x1D96D0u;
    // 0x1d96d0: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D96D0u;
    {
        const bool branch_taken_0x1d96d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d96d0) {
            ctx->pc = 0x1D96F0u;
            goto label_1d96f0;
        }
    }
    ctx->pc = 0x1D96D8u;
    // 0x1d96d8: 0x9083002d  lbu         $v1, 0x2D($a0)
    ctx->pc = 0x1d96d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 45)));
    // 0x1d96dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d96dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d96e0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D96E0u;
    {
        const bool branch_taken_0x1d96e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d96e0) {
            ctx->pc = 0x1D96F0u;
            goto label_1d96f0;
        }
    }
    ctx->pc = 0x1D96E8u;
label_1d96e8:
    // 0x1d96e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D96E8u;
    {
        const bool branch_taken_0x1d96e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D96ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D96E8u;
        // 0x1d96ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d96e8) {
            ctx->pc = 0x1D96F4u;
            goto label_1d96f4;
        }
    }
    ctx->pc = 0x1D96F0u;
label_1d96f0:
    // 0x1d96f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d96f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d96f4:
    // 0x1d96f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D96F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D96F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D96FCu;
    // 0x1d96fc: 0x0  nop
    ctx->pc = 0x1d96fcu;
    // NOP
    ctx->pc = 0x1d9700u;
}
