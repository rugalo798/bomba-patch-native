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

// Function: sub_001599A0
// Address: 0x1599a0 - 0x1599c0
void sub_001599A0_0x1599a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001599A0_0x1599a0");
#endif

    switch (ctx->pc) {
        case 0x1599b0u: goto label_1599b0;
        default: break;
    }

    ctx->pc = 0x1599a0u;

    // 0x1599a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1599a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1599a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1599a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1599a8: 0xc0565e0  jal         func_159780
    ctx->pc = 0x1599A8u;
    SET_GPR_U32(ctx, 31, 0x1599B0u);
    ctx->pc = 0x159780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159780u, 0x1599A8u, 0x1599B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1599B0u;
label_1599b0:
    // 0x1599b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1599b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1599b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1599b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1599b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1599B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1599BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1599B8u;
        // 0x1599bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1599B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1599C0u;
}
