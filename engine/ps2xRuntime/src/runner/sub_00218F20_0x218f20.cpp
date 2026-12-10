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

// Function: sub_00218F20
// Address: 0x218f20 - 0x218f40
void sub_00218F20_0x218f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218F20_0x218f20");
#endif

    switch (ctx->pc) {
        case 0x218f30u: goto label_218f30;
        default: break;
    }

    ctx->pc = 0x218f20u;

    // 0x218f20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x218f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x218f24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x218f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x218f28: 0xc086e6c  jal         func_21B9B0
    ctx->pc = 0x218F28u;
    SET_GPR_U32(ctx, 31, 0x218F30u);
    ctx->pc = 0x21B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B9B0u, 0x218F28u, 0x218F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218F30u;
label_218f30:
    // 0x218f30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x218f30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218f34: 0x244202cc  addiu       $v0, $v0, 0x2CC
    ctx->pc = 0x218f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 716));
    // 0x218f38: 0x3e00008  jr          $ra
    ctx->pc = 0x218F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218F38u;
        // 0x218f3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218F40u;
}
