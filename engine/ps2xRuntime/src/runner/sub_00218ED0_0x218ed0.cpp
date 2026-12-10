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

// Function: sub_00218ED0
// Address: 0x218ed0 - 0x218ef0
void sub_00218ED0_0x218ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218ED0_0x218ed0");
#endif

    switch (ctx->pc) {
        case 0x218ee0u: goto label_218ee0;
        default: break;
    }

    ctx->pc = 0x218ed0u;

    // 0x218ed0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x218ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x218ed4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x218ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x218ed8: 0xc086e6c  jal         func_21B9B0
    ctx->pc = 0x218ED8u;
    SET_GPR_U32(ctx, 31, 0x218EE0u);
    ctx->pc = 0x21B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B9B0u, 0x218ED8u, 0x218EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218EE0u;
label_218ee0:
    // 0x218ee0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x218ee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218ee4: 0x24420304  addiu       $v0, $v0, 0x304
    ctx->pc = 0x218ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 772));
    // 0x218ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x218EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218EE8u;
        // 0x218eec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218EF0u;
}
