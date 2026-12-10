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

// Function: sub_00209070
// Address: 0x209070 - 0x209090
void sub_00209070_0x209070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00209070_0x209070");
#endif

    switch (ctx->pc) {
        case 0x209080u: goto label_209080;
        default: break;
    }

    ctx->pc = 0x209070u;

    // 0x209070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x209070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x209074: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x209074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x209078: 0xc082424  jal         func_209090
    ctx->pc = 0x209078u;
    SET_GPR_U32(ctx, 31, 0x209080u);
    ctx->pc = 0x209090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209090u, 0x209078u, 0x209080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209080u;
label_209080:
    // 0x209080: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x209080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x209084: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x209084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x209088: 0x3e00008  jr          $ra
    ctx->pc = 0x209088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20908Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209088u;
        // 0x20908c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x209090u;
}
