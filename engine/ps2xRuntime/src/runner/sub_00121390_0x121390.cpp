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

// Function: sub_00121390
// Address: 0x121390 - 0x1213c0
void sub_00121390_0x121390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00121390_0x121390");
#endif

    switch (ctx->pc) {
        case 0x1213a8u: goto label_1213a8;
        case 0x1213b0u: goto label_1213b0;
        default: break;
    }

    ctx->pc = 0x121390u;

    // 0x121390: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x121390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x121394: 0x27849a9c  addiu       $a0, $gp, -0x6564
    ctx->pc = 0x121394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941340));
    // 0x121398: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x121398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12139c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12139cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1213a0: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1213A0u;
    SET_GPR_U32(ctx, 31, 0x1213A8u);
    ctx->pc = 0x1213A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1213A0u;
    // 0x1213a4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1213A0u, 0x1213A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1213A8u;
label_1213a8:
    // 0x1213a8: 0xc0407be  jal         func_101EF8
    ctx->pc = 0x1213A8u;
    SET_GPR_U32(ctx, 31, 0x1213B0u);
    ctx->pc = 0x1213ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1213A8u;
    // 0x1213ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101EF8u, 0x1213A8u, 0x1213B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1213B0u;
label_1213b0:
    // 0x1213b0: 0xaf829a9c  sw          $v0, -0x6564($gp)
    ctx->pc = 0x1213b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941340), GPR_U32(ctx, 2));
    // 0x1213b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1213b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1213b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1213B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1213BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1213B8u;
        // 0x1213bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1213B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1213C0u;
}
