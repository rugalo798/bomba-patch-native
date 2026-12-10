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

// Function: sub_001EDFE0
// Address: 0x1edfe0 - 0x1ee020
void sub_001EDFE0_0x1edfe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EDFE0_0x1edfe0");
#endif

    switch (ctx->pc) {
        case 0x1edff0u: goto label_1edff0;
        case 0x1ee00cu: goto label_1ee00c;
        case 0x1ee014u: goto label_1ee014;
        default: break;
    }

    ctx->pc = 0x1edfe0u;

    // 0x1edfe0: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x1edfe0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1edfe4: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EDFE4u;
    {
        const bool branch_taken_0x1edfe4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDFE4u;
        // 0x1edfe8: 0x8ca3000c  lw          $v1, 0xC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edfe4) {
            ctx->pc = 0x1EE00Cu;
            goto label_1ee00c;
        }
    }
    ctx->pc = 0x1EDFECu;
    // 0x1edfec: 0xacc3000c  sw          $v1, 0xC($a2)
    ctx->pc = 0x1edfecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 3));
label_1edff0:
    // 0x1edff0: 0x50600002  beql        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EDFF0u;
    {
        const bool branch_taken_0x1edff0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1edff0) {
            ctx->pc = 0x1EDFF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EDFF0u;
            // 0x1edff4: 0xac860020  sw          $a2, 0x20($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EDFFCu;
            goto label_1edffc;
        }
    }
    ctx->pc = 0x1EDFF8u;
    // 0x1edff8: 0xac660008  sw          $a2, 0x8($v1)
    ctx->pc = 0x1edff8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 6));
label_1edffc:
    // 0x1edffc: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x1edffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1ee000: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1ee000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1ee004: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE004u;
    {
        const bool branch_taken_0x1ee004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE004u;
        // 0x1ee008: 0xac830018  sw          $v1, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee004) {
            ctx->pc = 0x1EE014u;
            goto label_1ee014;
        }
    }
    ctx->pc = 0x1EE00Cu;
label_1ee00c:
    // 0x1ee00c: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x1EE00Cu;
    {
        const bool branch_taken_0x1ee00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE00Cu;
        // 0x1ee010: 0xac83001c  sw          $v1, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee00c) {
            ctx->pc = 0x1EDFF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1edff0;
        }
    }
    ctx->pc = 0x1EE014u;
label_1ee014:
    // 0x1ee014: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE01Cu;
    // 0x1ee01c: 0x0  nop
    ctx->pc = 0x1ee01cu;
    // NOP
    ctx->pc = 0x1ee020u;
}
