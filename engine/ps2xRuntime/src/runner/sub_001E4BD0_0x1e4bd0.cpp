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

// Function: sub_001E4BD0
// Address: 0x1e4bd0 - 0x1e4c10
void sub_001E4BD0_0x1e4bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4BD0_0x1e4bd0");
#endif

    switch (ctx->pc) {
        case 0x1e4be4u: goto label_1e4be4;
        case 0x1e4bf4u: goto label_1e4bf4;
        case 0x1e4bfcu: goto label_1e4bfc;
        default: break;
    }

    ctx->pc = 0x1e4bd0u;

    // 0x1e4bd0: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E4BD0u;
    {
        const bool branch_taken_0x1e4bd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4bd0) {
            ctx->pc = 0x1E4BF4u;
            goto label_1e4bf4;
        }
    }
    ctx->pc = 0x1E4BD8u;
    // 0x1e4bd8: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E4BD8u;
    {
        const bool branch_taken_0x1e4bd8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4bd8) {
            ctx->pc = 0x1E4BF4u;
            goto label_1e4bf4;
        }
    }
    ctx->pc = 0x1E4BE0u;
    // 0x1e4be0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e4be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e4be4:
    // 0x1e4be4: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E4BE4u;
    {
        const bool branch_taken_0x1e4be4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e4be4) {
            ctx->pc = 0x1E4BE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E4BE4u;
            // 0x1e4be8: 0x78830010  lq          $v1, 0x10($a0) (Delay Slot)
            SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 4), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E4BFCu;
            goto label_1e4bfc;
        }
    }
    ctx->pc = 0x1E4BECu;
    // 0x1e4bec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E4BECu;
    {
        const bool branch_taken_0x1e4bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4bec) {
            ctx->pc = 0x1E4C00u;
            goto label_1e4c00;
        }
    }
    ctx->pc = 0x1E4BF4u;
label_1e4bf4:
    // 0x1e4bf4: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1E4BF4u;
    {
        const bool branch_taken_0x1e4bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4BF4u;
        // 0x1e4bf8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4bf4) {
            ctx->pc = 0x1E4BE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4be4;
        }
    }
    ctx->pc = 0x1E4BFCu;
label_1e4bfc:
    // 0x1e4bfc: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1e4bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
label_1e4c00:
    // 0x1e4c00: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4C08u;
    // 0x1e4c08: 0x0  nop
    ctx->pc = 0x1e4c08u;
    // NOP
    // 0x1e4c0c: 0x0  nop
    ctx->pc = 0x1e4c0cu;
    // NOP
    ctx->pc = 0x1e4c10u;
}
