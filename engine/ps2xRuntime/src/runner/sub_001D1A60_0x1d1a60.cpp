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

// Function: sub_001D1A60
// Address: 0x1d1a60 - 0x1d1ab0
void sub_001D1A60_0x1d1a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1A60_0x1d1a60");
#endif

    switch (ctx->pc) {
        case 0x1d1a78u: goto label_1d1a78;
        case 0x1d1a84u: goto label_1d1a84;
        case 0x1d1a8cu: goto label_1d1a8c;
        case 0x1d1a98u: goto label_1d1a98;
        case 0x1d1aa4u: goto label_1d1aa4;
        default: break;
    }

    ctx->pc = 0x1d1a60u;

    // 0x1d1a60: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1D1A60u;
    {
        const bool branch_taken_0x1d1a60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1a60) {
            ctx->pc = 0x1D1AA4u;
            goto label_1d1aa4;
        }
    }
    ctx->pc = 0x1D1A68u;
    // 0x1d1a68: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1d1a68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d1a6c: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D1A6Cu;
    {
        const bool branch_taken_0x1d1a6c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1A6Cu;
        // 0x1d1a70: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1a6c) {
            ctx->pc = 0x1D1A8Cu;
            goto label_1d1a8c;
        }
    }
    ctx->pc = 0x1D1A74u;
    // 0x1d1a74: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x1d1a74u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
label_1d1a78:
    // 0x1d1a78: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D1A78u;
    {
        const bool branch_taken_0x1d1a78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1a78) {
            ctx->pc = 0x1D1A98u;
            goto label_1d1a98;
        }
    }
    ctx->pc = 0x1D1A80u;
    // 0x1d1a80: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x1d1a80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
label_1d1a84:
    // 0x1d1a84: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D1A84u;
    {
        const bool branch_taken_0x1d1a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1a84) {
            ctx->pc = 0x1D1AA4u;
            goto label_1d1aa4;
        }
    }
    ctx->pc = 0x1D1A8Cu;
label_1d1a8c:
    // 0x1d1a8c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d1a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d1a90: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D1A90u;
    {
        const bool branch_taken_0x1d1a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1A90u;
        // 0x1d1a94: 0xac64a630  sw          $a0, -0x59D0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294944304), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1a90) {
            ctx->pc = 0x1D1A78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d1a78;
        }
    }
    ctx->pc = 0x1D1A98u;
label_1d1a98:
    // 0x1d1a98: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d1a98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d1a9c: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D1A9Cu;
    {
        const bool branch_taken_0x1d1a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1A9Cu;
        // 0x1d1aa0: 0xac65a634  sw          $a1, -0x59CC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294944308), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1a9c) {
            ctx->pc = 0x1D1A84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d1a84;
        }
    }
    ctx->pc = 0x1D1AA4u;
label_1d1aa4:
    // 0x1d1aa4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1AA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1AACu;
    // 0x1d1aac: 0x0  nop
    ctx->pc = 0x1d1aacu;
    // NOP
    ctx->pc = 0x1d1ab0u;
}
