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

// Function: sub_001CBE70
// Address: 0x1cbe70 - 0x1cbeb0
void sub_001CBE70_0x1cbe70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CBE70_0x1cbe70");
#endif

    switch (ctx->pc) {
        case 0x1cbe7cu: goto label_1cbe7c;
        case 0x1cbe90u: goto label_1cbe90;
        default: break;
    }

    ctx->pc = 0x1cbe70u;

    // 0x1cbe70: 0x8f829c4c  lw          $v0, -0x63B4($gp)
    ctx->pc = 0x1cbe70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941772)));
    // 0x1cbe74: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CBE74u;
    {
        const bool branch_taken_0x1cbe74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbe74) {
            ctx->pc = 0x1CBE78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CBE74u;
            // 0x1cbe78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CBE9Cu;
            goto label_1cbe9c;
        }
    }
    ctx->pc = 0x1CBE7Cu;
label_1cbe7c:
    // 0x1cbe7c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x1cbe7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1cbe80: 0x54640003  bnel        $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CBE80u;
    {
        const bool branch_taken_0x1cbe80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1cbe80) {
            ctx->pc = 0x1CBE84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CBE80u;
            // 0x1cbe84: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CBE90u;
            goto label_1cbe90;
        }
    }
    ctx->pc = 0x1CBE88u;
    // 0x1cbe88: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CBE88u;
    {
        const bool branch_taken_0x1cbe88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbe88) {
            ctx->pc = 0x1CBE9Cu;
            goto label_1cbe9c;
        }
    }
    ctx->pc = 0x1CBE90u;
label_1cbe90:
    // 0x1cbe90: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CBE90u;
    {
        const bool branch_taken_0x1cbe90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cbe90) {
            ctx->pc = 0x1CBE7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cbe7c;
        }
    }
    ctx->pc = 0x1CBE98u;
    // 0x1cbe98: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1cbe98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cbe9c:
    // 0x1cbe9c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CBE9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CBE9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CBEA4u;
    // 0x1cbea4: 0x0  nop
    ctx->pc = 0x1cbea4u;
    // NOP
    // 0x1cbea8: 0x0  nop
    ctx->pc = 0x1cbea8u;
    // NOP
    // 0x1cbeac: 0x0  nop
    ctx->pc = 0x1cbeacu;
    // NOP
    ctx->pc = 0x1cbeb0u;
}
