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

// Function: sub_002E7250
// Address: 0x2e7250 - 0x2e7280
void sub_002E7250_0x2e7250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E7250_0x2e7250");
#endif

    switch (ctx->pc) {
        case 0x2e7260u: goto label_2e7260;
        case 0x2e7268u: goto label_2e7268;
        default: break;
    }

    ctx->pc = 0x2e7250u;

    // 0x2e7250: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2e7250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2e7254: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e7254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2e7258: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E7258u;
    SET_GPR_U32(ctx, 31, 0x2E7260u);
    ctx->pc = 0x2E725Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7258u;
    // 0x2e725c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E7258u, 0x2E7260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7260u;
label_2e7260:
    // 0x2e7260: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E7260u;
    SET_GPR_U32(ctx, 31, 0x2E7268u);
    ctx->pc = 0x2E7264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7260u;
    // 0x2e7264: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E7260u, 0x2E7268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7268u;
label_2e7268:
    // 0x2e7268: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e7268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e726c: 0x3e00008  jr          $ra
    ctx->pc = 0x2E726Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E7270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E726Cu;
        // 0x2e7270: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E726Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E7274u;
    // 0x2e7274: 0x0  nop
    ctx->pc = 0x2e7274u;
    // NOP
    // 0x2e7278: 0x0  nop
    ctx->pc = 0x2e7278u;
    // NOP
    // 0x2e727c: 0x0  nop
    ctx->pc = 0x2e727cu;
    // NOP
    ctx->pc = 0x2e7280u;
}
