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

// Function: sub_00325DE0
// Address: 0x325de0 - 0x325e10
void sub_00325DE0_0x325de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00325DE0_0x325de0");
#endif

    switch (ctx->pc) {
        case 0x325df0u: goto label_325df0;
        case 0x325df8u: goto label_325df8;
        default: break;
    }

    ctx->pc = 0x325de0u;

    // 0x325de0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x325de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x325de4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x325de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x325de8: 0xc0c724c  jal         func_31C930
    ctx->pc = 0x325DE8u;
    SET_GPR_U32(ctx, 31, 0x325DF0u);
    ctx->pc = 0x31C930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C930u, 0x325DE8u, 0x325DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325DF0u;
label_325df0:
    // 0x325df0: 0xc0c5ab4  jal         func_316AD0
    ctx->pc = 0x325DF0u;
    SET_GPR_U32(ctx, 31, 0x325DF8u);
    ctx->pc = 0x316AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316AD0u, 0x325DF0u, 0x325DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325DF8u;
label_325df8:
    // 0x325df8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x325df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x325dfc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x325dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x325e00: 0x3e00008  jr          $ra
    ctx->pc = 0x325E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x325E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325E00u;
        // 0x325e04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x325E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x325E08u;
    // 0x325e08: 0x0  nop
    ctx->pc = 0x325e08u;
    // NOP
    // 0x325e0c: 0x0  nop
    ctx->pc = 0x325e0cu;
    // NOP
    ctx->pc = 0x325e10u;
}
