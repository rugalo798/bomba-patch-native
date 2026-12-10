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

// Function: sub_00136CD0
// Address: 0x136cd0 - 0x136d10
void sub_00136CD0_0x136cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136CD0_0x136cd0");
#endif

    switch (ctx->pc) {
        case 0x136ce8u: goto label_136ce8;
        case 0x136cf0u: goto label_136cf0;
        case 0x136cf8u: goto label_136cf8;
        case 0x136d00u: goto label_136d00;
        default: break;
    }

    ctx->pc = 0x136cd0u;

    // 0x136cd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x136cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x136cd4: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x136cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136cd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x136cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x136cdc: 0x8c63cbf0  lw          $v1, -0x3410($v1)
    ctx->pc = 0x136cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4DCBF0u));
    // 0x136ce0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x136CE0u;
    {
        const bool branch_taken_0x136ce0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x136ce0) {
            ctx->pc = 0x136CF0u;
            goto label_136cf0;
        }
    }
    ctx->pc = 0x136CE8u;
label_136ce8:
    // 0x136ce8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x136CE8u;
    {
        const bool branch_taken_0x136ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x136CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136CE8u;
        // 0x136cec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136ce8) {
            ctx->pc = 0x136D00u;
            goto label_136d00;
        }
    }
    ctx->pc = 0x136CF0u;
label_136cf0:
    // 0x136cf0: 0xc04db44  jal         func_136D10
    ctx->pc = 0x136CF0u;
    SET_GPR_U32(ctx, 31, 0x136CF8u);
    ctx->pc = 0x136D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136D10u, 0x136CF0u, 0x136CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136CF8u;
label_136cf8:
    // 0x136cf8: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x136CF8u;
    {
        const bool branch_taken_0x136cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x136cf8) {
            ctx->pc = 0x136CE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136ce8;
        }
    }
    ctx->pc = 0x136D00u;
label_136d00:
    // 0x136d00: 0x3e00008  jr          $ra
    ctx->pc = 0x136D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x136D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136D00u;
        // 0x136d04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136D08u;
    // 0x136d08: 0x0  nop
    ctx->pc = 0x136d08u;
    // NOP
    // 0x136d0c: 0x0  nop
    ctx->pc = 0x136d0cu;
    // NOP
    ctx->pc = 0x136d10u;
}
