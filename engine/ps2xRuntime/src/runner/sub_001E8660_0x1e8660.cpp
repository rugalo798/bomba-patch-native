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

// Function: sub_001E8660
// Address: 0x1e8660 - 0x1e8690
void sub_001E8660_0x1e8660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8660_0x1e8660");
#endif

    switch (ctx->pc) {
        case 0x1e8670u: goto label_1e8670;
        case 0x1e8678u: goto label_1e8678;
        case 0x1e8680u: goto label_1e8680;
        default: break;
    }

    ctx->pc = 0x1e8660u;

    // 0x1e8660: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e8660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e8664: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e8664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e8668: 0xc079cec  jal         func_1E73B0
    ctx->pc = 0x1E8668u;
    SET_GPR_U32(ctx, 31, 0x1E8670u);
    ctx->pc = 0x1E73B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E73B0u, 0x1E8668u, 0x1E8670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8670u;
label_1e8670:
    // 0x1e8670: 0xc07a4b8  jal         func_1E92E0
    ctx->pc = 0x1E8670u;
    SET_GPR_U32(ctx, 31, 0x1E8678u);
    ctx->pc = 0x1E92E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E92E0u, 0x1E8670u, 0x1E8678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8678u;
label_1e8678:
    // 0x1e8678: 0xc07a888  jal         func_1EA220
    ctx->pc = 0x1E8678u;
    SET_GPR_U32(ctx, 31, 0x1E8680u);
    ctx->pc = 0x1EA220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA220u, 0x1E8678u, 0x1E8680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8680u;
label_1e8680:
    // 0x1e8680: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e8680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e8684: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8684u;
        // 0x1e8688: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E868Cu;
    // 0x1e868c: 0x0  nop
    ctx->pc = 0x1e868cu;
    // NOP
    ctx->pc = 0x1e8690u;
}
