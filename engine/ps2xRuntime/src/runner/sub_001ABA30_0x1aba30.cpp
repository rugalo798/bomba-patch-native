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

// Function: sub_001ABA30
// Address: 0x1aba30 - 0x1aba70
void sub_001ABA30_0x1aba30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ABA30_0x1aba30");
#endif

    switch (ctx->pc) {
        case 0x1aba40u: goto label_1aba40;
        case 0x1aba48u: goto label_1aba48;
        case 0x1aba50u: goto label_1aba50;
        case 0x1aba58u: goto label_1aba58;
        case 0x1aba60u: goto label_1aba60;
        default: break;
    }

    ctx->pc = 0x1aba30u;

    // 0x1aba30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1aba30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1aba34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1aba34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1aba38: 0xc068794  jal         func_1A1E50
    ctx->pc = 0x1ABA38u;
    SET_GPR_U32(ctx, 31, 0x1ABA40u);
    ctx->pc = 0x1A1E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1E50u, 0x1ABA38u, 0x1ABA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABA40u;
label_1aba40:
    // 0x1aba40: 0xc068f44  jal         func_1A3D10
    ctx->pc = 0x1ABA40u;
    SET_GPR_U32(ctx, 31, 0x1ABA48u);
    ctx->pc = 0x1A3D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3D10u, 0x1ABA40u, 0x1ABA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABA48u;
label_1aba48:
    // 0x1aba48: 0xc0695f4  jal         func_1A57D0
    ctx->pc = 0x1ABA48u;
    SET_GPR_U32(ctx, 31, 0x1ABA50u);
    ctx->pc = 0x1A57D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A57D0u, 0x1ABA48u, 0x1ABA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABA50u;
label_1aba50:
    // 0x1aba50: 0xc06ba80  jal         func_1AEA00
    ctx->pc = 0x1ABA50u;
    SET_GPR_U32(ctx, 31, 0x1ABA58u);
    ctx->pc = 0x1AEA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AEA00u, 0x1ABA50u, 0x1ABA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABA58u;
label_1aba58:
    // 0x1aba58: 0xc06bd98  jal         func_1AF660
    ctx->pc = 0x1ABA58u;
    SET_GPR_U32(ctx, 31, 0x1ABA60u);
    ctx->pc = 0x1AF660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF660u, 0x1ABA58u, 0x1ABA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABA60u;
label_1aba60:
    // 0x1aba60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1aba60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aba64: 0x3e00008  jr          $ra
    ctx->pc = 0x1ABA64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ABA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABA64u;
        // 0x1aba68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ABA64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ABA6Cu;
    // 0x1aba6c: 0x0  nop
    ctx->pc = 0x1aba6cu;
    // NOP
    ctx->pc = 0x1aba70u;
}
