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

// Function: sub_001A9120
// Address: 0x1a9120 - 0x1a9160
void sub_001A9120_0x1a9120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A9120_0x1a9120");
#endif

    switch (ctx->pc) {
        case 0x1a9130u: goto label_1a9130;
        default: break;
    }

    ctx->pc = 0x1a9120u;

    // 0x1a9120: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x1a9120u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x1a9124: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a9124u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9128: 0x24c61c90  addiu       $a2, $a2, 0x1C90
    ctx->pc = 0x1a9128u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7312));
    // 0x1a912c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1a912cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1a9130:
    // 0x1a9130: 0x80c50000  lb          $a1, 0x0($a2)
    ctx->pc = 0x1a9130u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a9134: 0x50850002  beql        $a0, $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A9134u;
    {
        const bool branch_taken_0x1a9134 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1a9134) {
            ctx->pc = 0x1A9138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9134u;
            // 0x1a9138: 0xa0c30000  sb          $v1, 0x0($a2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A9140u;
            goto label_1a9140;
        }
    }
    ctx->pc = 0x1A913Cu;
    // 0x1a913c: 0x0  nop
    ctx->pc = 0x1a913cu;
    // NOP
label_1a9140:
    // 0x1a9140: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1a9140u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1a9144: 0x2ce50017  sltiu       $a1, $a3, 0x17
    ctx->pc = 0x1a9144u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x1a9148: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x1a9148u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x1a914c: 0x14a0fff8  bnez        $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1A914Cu;
    {
        const bool branch_taken_0x1a914c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a914c) {
            ctx->pc = 0x1A9130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9130;
        }
    }
    ctx->pc = 0x1A9154u;
    // 0x1a9154: 0x0  nop
    ctx->pc = 0x1a9154u;
    // NOP
    // 0x1a9158: 0x3e00008  jr          $ra
    ctx->pc = 0x1A9158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A9158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A9160u;
}
