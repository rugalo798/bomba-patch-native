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

// Function: sub_00324920
// Address: 0x324920 - 0x324950
void sub_00324920_0x324920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00324920_0x324920");
#endif

    switch (ctx->pc) {
        case 0x324940u: goto label_324940;
        default: break;
    }

    ctx->pc = 0x324920u;

    // 0x324920: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x324920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x324924: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x324924u;
    {
        const bool branch_taken_0x324924 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x324924) {
            ctx->pc = 0x324940u;
            goto label_324940;
        }
    }
    ctx->pc = 0x32492Cu;
    // 0x32492c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x32492cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x324930: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x324930u;
    {
        const bool branch_taken_0x324930 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x324930) {
            ctx->pc = 0x324940u;
            goto label_324940;
        }
    }
    ctx->pc = 0x324938u;
    // 0x324938: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x324938u;
    {
        const bool branch_taken_0x324938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32493Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324938u;
        // 0x32493c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324938) {
            ctx->pc = 0x324944u;
            goto label_324944;
        }
    }
    ctx->pc = 0x324940u;
label_324940:
    // 0x324940: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x324940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_324944:
    // 0x324944: 0x3e00008  jr          $ra
    ctx->pc = 0x324944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x324944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32494Cu;
    // 0x32494c: 0x0  nop
    ctx->pc = 0x32494cu;
    // NOP
    ctx->pc = 0x324950u;
}
