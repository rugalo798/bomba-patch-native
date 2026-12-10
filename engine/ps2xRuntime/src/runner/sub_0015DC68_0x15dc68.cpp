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

// Function: sub_0015DC68
// Address: 0x15dc68 - 0x15dc88
void sub_0015DC68_0x15dc68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015DC68_0x15dc68");
#endif

    switch (ctx->pc) {
        case 0x15dc70u: goto label_15dc70;
        default: break;
    }

    ctx->pc = 0x15dc68u;

    // 0x15dc68: 0x3e00008  jr          $ra
    ctx->pc = 0x15DC68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15DC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DC68u;
        // 0x15dc6c: 0x8c82002c  lw          $v0, 0x2C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DC68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15DC70u;
label_15dc70:
    // 0x15dc70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15dc70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15dc74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15dc74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15dc78: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x15dc78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x15dc7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15dc7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15dc80: 0x8054f92  j           func_153E48
    ctx->pc = 0x15DC80u;
    ctx->pc = 0x15DC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DC80u;
    // 0x15dc84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153E48u, 0x15DC80u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15DC88u;
}
