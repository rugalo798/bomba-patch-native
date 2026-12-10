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

// Function: sub_001B8880
// Address: 0x1b8880 - 0x1b88d0
void sub_001B8880_0x1b8880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B8880_0x1b8880");
#endif

    switch (ctx->pc) {
        case 0x1b8890u: goto label_1b8890;
        case 0x1b8898u: goto label_1b8898;
        case 0x1b88a0u: goto label_1b88a0;
        case 0x1b88a8u: goto label_1b88a8;
        case 0x1b88b0u: goto label_1b88b0;
        case 0x1b88b8u: goto label_1b88b8;
        default: break;
    }

    ctx->pc = 0x1b8880u;

    // 0x1b8880: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b8880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b8884: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b8884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b8888: 0xc06e870  jal         func_1BA1C0
    ctx->pc = 0x1B8888u;
    SET_GPR_U32(ctx, 31, 0x1B8890u);
    ctx->pc = 0x1BA1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA1C0u, 0x1B8888u, 0x1B8890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8890u;
label_1b8890:
    // 0x1b8890: 0xc06c6b4  jal         func_1B1AD0
    ctx->pc = 0x1B8890u;
    SET_GPR_U32(ctx, 31, 0x1B8898u);
    ctx->pc = 0x1B1AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1AD0u, 0x1B8890u, 0x1B8898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8898u;
label_1b8898:
    // 0x1b8898: 0xc0d1ddc  jal         func_347770
    ctx->pc = 0x1B8898u;
    SET_GPR_U32(ctx, 31, 0x1B88A0u);
    ctx->pc = 0x347770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x347770u, 0x1B8898u, 0x1B88A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B88A0u;
label_1b88a0:
    // 0x1b88a0: 0xc081850  jal         func_206140
    ctx->pc = 0x1B88A0u;
    SET_GPR_U32(ctx, 31, 0x1B88A8u);
    ctx->pc = 0x206140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206140u, 0x1B88A0u, 0x1B88A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B88A8u;
label_1b88a8:
    // 0x1b88a8: 0xc06c954  jal         func_1B2550
    ctx->pc = 0x1B88A8u;
    SET_GPR_U32(ctx, 31, 0x1B88B0u);
    ctx->pc = 0x1B2550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2550u, 0x1B88A8u, 0x1B88B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B88B0u;
label_1b88b0:
    // 0x1b88b0: 0xc06c928  jal         func_1B24A0
    ctx->pc = 0x1B88B0u;
    SET_GPR_U32(ctx, 31, 0x1B88B8u);
    ctx->pc = 0x1B24A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B24A0u, 0x1B88B0u, 0x1B88B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B88B8u;
label_1b88b8:
    // 0x1b88b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b88b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b88bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1B88BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B88C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B88BCu;
        // 0x1b88c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B88BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B88C4u;
    // 0x1b88c4: 0x0  nop
    ctx->pc = 0x1b88c4u;
    // NOP
    // 0x1b88c8: 0x0  nop
    ctx->pc = 0x1b88c8u;
    // NOP
    // 0x1b88cc: 0x0  nop
    ctx->pc = 0x1b88ccu;
    // NOP
    ctx->pc = 0x1b88d0u;
}
