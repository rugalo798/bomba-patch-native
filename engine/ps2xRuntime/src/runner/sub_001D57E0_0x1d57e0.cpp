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

// Function: sub_001D57E0
// Address: 0x1d57e0 - 0x1d5820
void sub_001D57E0_0x1d57e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D57E0_0x1d57e0");
#endif

    switch (ctx->pc) {
        case 0x1d57f8u: goto label_1d57f8;
        case 0x1d5800u: goto label_1d5800;
        case 0x1d5818u: goto label_1d5818;
        default: break;
    }

    ctx->pc = 0x1d57e0u;

    // 0x1d57e0: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x1D57E0u;
    {
        const bool branch_taken_0x1d57e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d57e0) {
            ctx->pc = 0x1D5818u;
            goto label_1d5818;
        }
    }
    ctx->pc = 0x1D57E8u;
    // 0x1d57e8: 0x90850075  lbu         $a1, 0x75($a0)
    ctx->pc = 0x1d57e8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 117)));
    // 0x1d57ec: 0x30a30010  andi        $v1, $a1, 0x10
    ctx->pc = 0x1d57ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16);
    // 0x1d57f0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D57F0u;
    {
        const bool branch_taken_0x1d57f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d57f0) {
            ctx->pc = 0x1D5800u;
            goto label_1d5800;
        }
    }
    ctx->pc = 0x1D57F8u;
label_1d57f8:
    // 0x1d57f8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D57F8u;
    {
        const bool branch_taken_0x1d57f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d57f8) {
            ctx->pc = 0x1D5818u;
            goto label_1d5818;
        }
    }
    ctx->pc = 0x1D5800u;
label_1d5800:
    // 0x1d5800: 0x34a30010  ori         $v1, $a1, 0x10
    ctx->pc = 0x1d5800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16);
    // 0x1d5804: 0xa0830075  sb          $v1, 0x75($a0)
    ctx->pc = 0x1d5804u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 117), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d5808: 0x90830074  lbu         $v1, 0x74($a0)
    ctx->pc = 0x1d5808u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 116)));
    // 0x1d580c: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1d580cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1d5810: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D5810u;
    {
        const bool branch_taken_0x1d5810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5810u;
        // 0x1d5814: 0xa0830074  sb          $v1, 0x74($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 116), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5810) {
            ctx->pc = 0x1D57F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d57f8;
        }
    }
    ctx->pc = 0x1D5818u;
label_1d5818:
    // 0x1d5818: 0x3e00008  jr          $ra
    ctx->pc = 0x1D5818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D5818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5820u;
}
