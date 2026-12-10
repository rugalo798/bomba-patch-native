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

// Function: sub_0031C400
// Address: 0x31c400 - 0x31c440
void sub_0031C400_0x31c400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C400_0x31c400");
#endif

    switch (ctx->pc) {
        case 0x31c410u: goto label_31c410;
        case 0x31c424u: goto label_31c424;
        default: break;
    }

    ctx->pc = 0x31c400u;

    // 0x31c400: 0x3c03005d  lui         $v1, 0x5D
    ctx->pc = 0x31c400u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)93 << 16));
    // 0x31c404: 0x2463cd34  addiu       $v1, $v1, -0x32CC
    ctx->pc = 0x31c404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954292));
    // 0x31c408: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x31C408u;
    {
        const bool branch_taken_0x31c408 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c408) {
            ctx->pc = 0x31C430u;
            goto label_31c430;
        }
    }
    ctx->pc = 0x31C410u;
label_31c410:
    // 0x31c410: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x31c410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x31c414: 0x54440003  bnel        $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31C414u;
    {
        const bool branch_taken_0x31c414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x31c414) {
            ctx->pc = 0x31C418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C414u;
            // 0x31c418: 0x8c630014  lw          $v1, 0x14($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C424u;
            goto label_31c424;
        }
    }
    ctx->pc = 0x31C41Cu;
    // 0x31c41c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x31C41Cu;
    {
        const bool branch_taken_0x31c41c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C41Cu;
        // 0x31c420: 0x9062001a  lbu         $v0, 0x1A($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 26)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c41c) {
            ctx->pc = 0x31C434u;
            goto label_31c434;
        }
    }
    ctx->pc = 0x31C424u;
label_31c424:
    // 0x31c424: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x31C424u;
    {
        const bool branch_taken_0x31c424 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x31c424) {
            ctx->pc = 0x31C410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31c410;
        }
    }
    ctx->pc = 0x31C42Cu;
    // 0x31c42c: 0x0  nop
    ctx->pc = 0x31c42cu;
    // NOP
label_31c430:
    // 0x31c430: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31c430u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31c434:
    // 0x31c434: 0x3e00008  jr          $ra
    ctx->pc = 0x31C434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C43Cu;
    // 0x31c43c: 0x0  nop
    ctx->pc = 0x31c43cu;
    // NOP
    ctx->pc = 0x31c440u;
}
