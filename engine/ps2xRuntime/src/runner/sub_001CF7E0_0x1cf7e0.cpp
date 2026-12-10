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

// Function: sub_001CF7E0
// Address: 0x1cf7e0 - 0x1cf820
void sub_001CF7E0_0x1cf7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF7E0_0x1cf7e0");
#endif

    switch (ctx->pc) {
        case 0x1cf7f0u: goto label_1cf7f0;
        case 0x1cf804u: goto label_1cf804;
        case 0x1cf80cu: goto label_1cf80c;
        default: break;
    }

    ctx->pc = 0x1cf7e0u;

    // 0x1cf7e0: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1cf7e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1cf7e4: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CF7E4u;
    {
        const bool branch_taken_0x1cf7e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF7E4u;
        // 0x1cf7e8: 0x8c830004  lw          $v1, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf7e4) {
            ctx->pc = 0x1CF804u;
            goto label_1cf804;
        }
    }
    ctx->pc = 0x1CF7ECu;
    // 0x1cf7ec: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x1cf7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
label_1cf7f0:
    // 0x1cf7f0: 0x50600002  beql        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CF7F0u;
    {
        const bool branch_taken_0x1cf7f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf7f0) {
            ctx->pc = 0x1CF7F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CF7F0u;
            // 0x1cf7f4: 0xaf859c58  sw          $a1, -0x63A8($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294941784), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CF7FCu;
            goto label_1cf7fc;
        }
    }
    ctx->pc = 0x1CF7F8u;
    // 0x1cf7f8: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1cf7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_1cf7fc:
    // 0x1cf7fc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1CF7FCu;
    {
        const bool branch_taken_0x1cf7fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf7fc) {
            ctx->pc = 0x1CF80Cu;
            goto label_1cf80c;
        }
    }
    ctx->pc = 0x1CF804u;
label_1cf804:
    // 0x1cf804: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CF804u;
    {
        const bool branch_taken_0x1cf804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF804u;
        // 0x1cf808: 0xaf839c54  sw          $v1, -0x63AC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941780), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf804) {
            ctx->pc = 0x1CF7F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf7f0;
        }
    }
    ctx->pc = 0x1CF80Cu;
label_1cf80c:
    // 0x1cf80c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF80Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF80Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF814u;
    // 0x1cf814: 0x0  nop
    ctx->pc = 0x1cf814u;
    // NOP
    // 0x1cf818: 0x0  nop
    ctx->pc = 0x1cf818u;
    // NOP
    // 0x1cf81c: 0x0  nop
    ctx->pc = 0x1cf81cu;
    // NOP
    ctx->pc = 0x1cf820u;
}
