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

// Function: sub_002952D0
// Address: 0x2952d0 - 0x295300
void sub_002952D0_0x2952d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002952D0_0x2952d0");
#endif

    switch (ctx->pc) {
        case 0x2952e0u: goto label_2952e0;
        case 0x2952e8u: goto label_2952e8;
        case 0x2952f0u: goto label_2952f0;
        default: break;
    }

    ctx->pc = 0x2952d0u;

    // 0x2952d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2952d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2952d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2952d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2952d8: 0xc0a4714  jal         func_291C50
    ctx->pc = 0x2952D8u;
    SET_GPR_U32(ctx, 31, 0x2952E0u);
    ctx->pc = 0x291C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x291C50u, 0x2952D8u, 0x2952E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2952E0u;
label_2952e0:
    // 0x2952e0: 0xc0a44f8  jal         func_2913E0
    ctx->pc = 0x2952E0u;
    SET_GPR_U32(ctx, 31, 0x2952E8u);
    ctx->pc = 0x2913E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2913E0u, 0x2952E0u, 0x2952E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2952E8u;
label_2952e8:
    // 0x2952e8: 0xc0a3e78  jal         func_28F9E0
    ctx->pc = 0x2952E8u;
    SET_GPR_U32(ctx, 31, 0x2952F0u);
    ctx->pc = 0x28F9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F9E0u, 0x2952E8u, 0x2952F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2952F0u;
label_2952f0:
    // 0x2952f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2952f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2952f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2952F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2952F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2952F4u;
        // 0x2952f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2952F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2952FCu;
    // 0x2952fc: 0x0  nop
    ctx->pc = 0x2952fcu;
    // NOP
    ctx->pc = 0x295300u;
}
