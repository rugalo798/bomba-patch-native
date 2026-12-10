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

// Function: sub_001B88D0
// Address: 0x1b88d0 - 0x1b8900
void sub_001B88D0_0x1b88d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B88D0_0x1b88d0");
#endif

    switch (ctx->pc) {
        case 0x1b88e0u: goto label_1b88e0;
        case 0x1b88f0u: goto label_1b88f0;
        default: break;
    }

    ctx->pc = 0x1b88d0u;

    // 0x1b88d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b88d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b88d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b88d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b88d8: 0xc0d4970  jal         func_3525C0
    ctx->pc = 0x1B88D8u;
    SET_GPR_U32(ctx, 31, 0x1B88E0u);
    ctx->pc = 0x3525C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3525C0u, 0x1B88D8u, 0x1B88E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B88E0u;
label_1b88e0:
    // 0x1b88e0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1b88e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1b88e4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1b88e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b88e8: 0xc06d370  jal         func_1B4DC0
    ctx->pc = 0x1B88E8u;
    SET_GPR_U32(ctx, 31, 0x1B88F0u);
    ctx->pc = 0x1B88ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B88E8u;
    // 0x1b88ec: 0x24843e30  addiu       $a0, $a0, 0x3E30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4DC0u, 0x1B88E8u, 0x1B88F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B88F0u;
label_1b88f0:
    // 0x1b88f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b88f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b88f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B88F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B88F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B88F4u;
        // 0x1b88f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B88F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B88FCu;
    // 0x1b88fc: 0x0  nop
    ctx->pc = 0x1b88fcu;
    // NOP
    ctx->pc = 0x1b8900u;
}
