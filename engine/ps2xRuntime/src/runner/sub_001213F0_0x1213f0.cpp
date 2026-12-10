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

// Function: sub_001213F0
// Address: 0x1213f0 - 0x121420
void sub_001213F0_0x1213f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001213F0_0x1213f0");
#endif

    switch (ctx->pc) {
        case 0x121408u: goto label_121408;
        case 0x121410u: goto label_121410;
        default: break;
    }

    ctx->pc = 0x1213f0u;

    // 0x1213f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1213f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1213f4: 0x27849aa0  addiu       $a0, $gp, -0x6560
    ctx->pc = 0x1213f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941344));
    // 0x1213f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1213f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1213fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1213fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121400: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x121400u;
    SET_GPR_U32(ctx, 31, 0x121408u);
    ctx->pc = 0x121404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121400u;
    // 0x121404: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x121400u, 0x121408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121408u;
label_121408:
    // 0x121408: 0xc0407be  jal         func_101EF8
    ctx->pc = 0x121408u;
    SET_GPR_U32(ctx, 31, 0x121410u);
    ctx->pc = 0x12140Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121408u;
    // 0x12140c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101EF8u, 0x121408u, 0x121410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121410u;
label_121410:
    // 0x121410: 0xaf829aa0  sw          $v0, -0x6560($gp)
    ctx->pc = 0x121410u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941344), GPR_U32(ctx, 2));
    // 0x121414: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x121414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x121418: 0x3e00008  jr          $ra
    ctx->pc = 0x121418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12141Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121418u;
        // 0x12141c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121420u;
}
