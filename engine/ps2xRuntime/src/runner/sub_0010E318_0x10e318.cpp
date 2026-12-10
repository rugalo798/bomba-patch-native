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

// Function: sub_0010E318
// Address: 0x10e318 - 0x10e338
void sub_0010E318_0x10e318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010E318_0x10e318");
#endif

    switch (ctx->pc) {
        case 0x10e328u: goto label_10e328;
        default: break;
    }

    ctx->pc = 0x10e318u;

    // 0x10e318: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10e318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10e31c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10e31cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10e320: 0xc04374a  jal         func_10DD28
    ctx->pc = 0x10E320u;
    SET_GPR_U32(ctx, 31, 0x10E328u);
    ctx->pc = 0x10DD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10DD28u, 0x10E320u, 0x10E328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E328u;
label_10e328:
    // 0x10e328: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10e328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10e32c: 0x3e00008  jr          $ra
    ctx->pc = 0x10E32Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E32Cu;
        // 0x10e330: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E32Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E334u;
    // 0x10e334: 0x0  nop
    ctx->pc = 0x10e334u;
    // NOP
    ctx->pc = 0x10e338u;
}
