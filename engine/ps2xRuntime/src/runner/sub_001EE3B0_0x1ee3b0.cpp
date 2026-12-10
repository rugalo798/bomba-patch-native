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

// Function: sub_001EE3B0
// Address: 0x1ee3b0 - 0x1ee3f0
void sub_001EE3B0_0x1ee3b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE3B0_0x1ee3b0");
#endif

    switch (ctx->pc) {
        case 0x1ee3bcu: goto label_1ee3bc;
        case 0x1ee3d0u: goto label_1ee3d0;
        default: break;
    }

    ctx->pc = 0x1ee3b0u;

    // 0x1ee3b0: 0x8f829c80  lw          $v0, -0x6380($gp)
    ctx->pc = 0x1ee3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941824)));
    // 0x1ee3b4: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EE3B4u;
    {
        const bool branch_taken_0x1ee3b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee3b4) {
            ctx->pc = 0x1EE3B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EE3B4u;
            // 0x1ee3b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EE3DCu;
            goto label_1ee3dc;
        }
    }
    ctx->pc = 0x1EE3BCu;
label_1ee3bc:
    // 0x1ee3bc: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x1ee3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1ee3c0: 0x54640003  bnel        $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE3C0u;
    {
        const bool branch_taken_0x1ee3c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1ee3c0) {
            ctx->pc = 0x1EE3C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EE3C0u;
            // 0x1ee3c4: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EE3D0u;
            goto label_1ee3d0;
        }
    }
    ctx->pc = 0x1EE3C8u;
    // 0x1ee3c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EE3C8u;
    {
        const bool branch_taken_0x1ee3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee3c8) {
            ctx->pc = 0x1EE3DCu;
            goto label_1ee3dc;
        }
    }
    ctx->pc = 0x1EE3D0u;
label_1ee3d0:
    // 0x1ee3d0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1EE3D0u;
    {
        const bool branch_taken_0x1ee3d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee3d0) {
            ctx->pc = 0x1EE3BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee3bc;
        }
    }
    ctx->pc = 0x1EE3D8u;
    // 0x1ee3d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ee3d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ee3dc:
    // 0x1ee3dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE3DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE3E4u;
    // 0x1ee3e4: 0x0  nop
    ctx->pc = 0x1ee3e4u;
    // NOP
    // 0x1ee3e8: 0x0  nop
    ctx->pc = 0x1ee3e8u;
    // NOP
    // 0x1ee3ec: 0x0  nop
    ctx->pc = 0x1ee3ecu;
    // NOP
    ctx->pc = 0x1ee3f0u;
}
