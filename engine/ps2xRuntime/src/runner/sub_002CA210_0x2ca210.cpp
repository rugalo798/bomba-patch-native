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

// Function: sub_002CA210
// Address: 0x2ca210 - 0x2ca230
void sub_002CA210_0x2ca210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CA210_0x2ca210");
#endif

    switch (ctx->pc) {
        case 0x2ca220u: goto label_2ca220;
        default: break;
    }

    ctx->pc = 0x2ca210u;

    // 0x2ca210: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ca210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ca214: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ca214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ca218: 0xc0b288c  jal         func_2CA230
    ctx->pc = 0x2CA218u;
    SET_GPR_U32(ctx, 31, 0x2CA220u);
    ctx->pc = 0x2CA230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CA230u, 0x2CA218u, 0x2CA220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA220u;
label_2ca220:
    // 0x2ca220: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ca220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ca224: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ca224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ca228: 0x3e00008  jr          $ra
    ctx->pc = 0x2CA228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CA22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA228u;
        // 0x2ca22c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CA228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CA230u;
}
