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

// Function: sub_001508B0
// Address: 0x1508b0 - 0x1508f0
void sub_001508B0_0x1508b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001508B0_0x1508b0");
#endif

    switch (ctx->pc) {
        case 0x1508c0u: goto label_1508c0;
        case 0x1508d4u: goto label_1508d4;
        case 0x1508e4u: goto label_1508e4;
        default: break;
    }

    ctx->pc = 0x1508b0u;

    // 0x1508b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1508b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1508b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1508b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1508b8: 0xc044638  jal         func_1118E0
    ctx->pc = 0x1508B8u;
    SET_GPR_U32(ctx, 31, 0x1508C0u);
    ctx->pc = 0x1118E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1118E0u, 0x1508B8u, 0x1508C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1508C0u;
label_1508c0:
    // 0x1508c0: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x1508c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x1508c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1508c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1508c8: 0x2484d340  addiu       $a0, $a0, -0x2CC0
    ctx->pc = 0x1508c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955840));
    // 0x1508cc: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1508CCu;
    SET_GPR_U32(ctx, 31, 0x1508D4u);
    ctx->pc = 0x1508D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1508CCu;
    // 0x1508d0: 0x24060a00  addiu       $a2, $zero, 0xA00 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1508CCu, 0x1508D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1508D4u;
label_1508d4:
    // 0x1508d4: 0x27849b48  addiu       $a0, $gp, -0x64B8
    ctx->pc = 0x1508d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941512));
    // 0x1508d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1508d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1508dc: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1508DCu;
    SET_GPR_U32(ctx, 31, 0x1508E4u);
    ctx->pc = 0x1508E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1508DCu;
    // 0x1508e0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1508DCu, 0x1508E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1508E4u;
label_1508e4:
    // 0x1508e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1508e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1508e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1508E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1508ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1508E8u;
        // 0x1508ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1508E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1508F0u;
}
