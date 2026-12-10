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

// Function: sub_001EE790
// Address: 0x1ee790 - 0x1ee7d0
void sub_001EE790_0x1ee790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE790_0x1ee790");
#endif

    switch (ctx->pc) {
        case 0x1ee7a0u: goto label_1ee7a0;
        case 0x1ee7b4u: goto label_1ee7b4;
        case 0x1ee7bcu: goto label_1ee7bc;
        default: break;
    }

    ctx->pc = 0x1ee790u;

    // 0x1ee790: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1ee790u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ee794: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EE794u;
    {
        const bool branch_taken_0x1ee794 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE794u;
        // 0x1ee798: 0x8c830004  lw          $v1, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee794) {
            ctx->pc = 0x1EE7B4u;
            goto label_1ee7b4;
        }
    }
    ctx->pc = 0x1EE79Cu;
    // 0x1ee79c: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x1ee79cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
label_1ee7a0:
    // 0x1ee7a0: 0x50600002  beql        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EE7A0u;
    {
        const bool branch_taken_0x1ee7a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee7a0) {
            ctx->pc = 0x1EE7A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EE7A0u;
            // 0x1ee7a4: 0xaf859c8c  sw          $a1, -0x6374($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294941836), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EE7ACu;
            goto label_1ee7ac;
        }
    }
    ctx->pc = 0x1EE7A8u;
    // 0x1ee7a8: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1ee7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_1ee7ac:
    // 0x1ee7ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE7ACu;
    {
        const bool branch_taken_0x1ee7ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee7ac) {
            ctx->pc = 0x1EE7BCu;
            goto label_1ee7bc;
        }
    }
    ctx->pc = 0x1EE7B4u;
label_1ee7b4:
    // 0x1ee7b4: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1EE7B4u;
    {
        const bool branch_taken_0x1ee7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE7B4u;
        // 0x1ee7b8: 0xaf839c88  sw          $v1, -0x6378($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941832), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee7b4) {
            ctx->pc = 0x1EE7A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee7a0;
        }
    }
    ctx->pc = 0x1EE7BCu;
label_1ee7bc:
    // 0x1ee7bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE7BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE7BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE7C4u;
    // 0x1ee7c4: 0x0  nop
    ctx->pc = 0x1ee7c4u;
    // NOP
    // 0x1ee7c8: 0x0  nop
    ctx->pc = 0x1ee7c8u;
    // NOP
    // 0x1ee7cc: 0x0  nop
    ctx->pc = 0x1ee7ccu;
    // NOP
    ctx->pc = 0x1ee7d0u;
}
