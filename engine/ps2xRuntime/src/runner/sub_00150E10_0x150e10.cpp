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

// Function: sub_00150E10
// Address: 0x150e10 - 0x150e40
void sub_00150E10_0x150e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00150E10_0x150e10");
#endif

    switch (ctx->pc) {
        case 0x150e24u: goto label_150e24;
        case 0x150e2cu: goto label_150e2c;
        default: break;
    }

    ctx->pc = 0x150e10u;

    // 0x150e10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x150e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x150e14: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x150e14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x150e18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x150e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x150e1c: 0xc051744  jal         func_145D10
    ctx->pc = 0x150E1Cu;
    SET_GPR_U32(ctx, 31, 0x150E24u);
    ctx->pc = 0x150E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150E1Cu;
    // 0x150e20: 0x248410e0  addiu       $a0, $a0, 0x10E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145D10u, 0x150E1Cu, 0x150E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150E24u;
label_150e24:
    // 0x150e24: 0xc056d26  jal         func_15B498
    ctx->pc = 0x150E24u;
    SET_GPR_U32(ctx, 31, 0x150E2Cu);
    ctx->pc = 0x15B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B498u, 0x150E24u, 0x150E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150E2Cu;
label_150e2c:
    // 0x150e2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x150e2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x150e30: 0x3e00008  jr          $ra
    ctx->pc = 0x150E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x150E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150E30u;
        // 0x150e34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150E30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x150E38u;
    // 0x150e38: 0x0  nop
    ctx->pc = 0x150e38u;
    // NOP
    // 0x150e3c: 0x0  nop
    ctx->pc = 0x150e3cu;
    // NOP
    ctx->pc = 0x150e40u;
}
