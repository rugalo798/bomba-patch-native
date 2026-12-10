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

// Function: sub_00138FA0
// Address: 0x138fa0 - 0x138fd0
void sub_00138FA0_0x138fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138FA0_0x138fa0");
#endif

    switch (ctx->pc) {
        case 0x138fbcu: goto label_138fbc;
        case 0x138fc4u: goto label_138fc4;
        default: break;
    }

    ctx->pc = 0x138fa0u;

    // 0x138fa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x138fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x138fa4: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x138fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x138fa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x138fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x138fac: 0x2484cc00  addiu       $a0, $a0, -0x3400
    ctx->pc = 0x138facu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953984));
    // 0x138fb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x138fb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138fb4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x138FB4u;
    SET_GPR_U32(ctx, 31, 0x138FBCu);
    ctx->pc = 0x138FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138FB4u;
    // 0x138fb8: 0x24060098  addiu       $a2, $zero, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x138FB4u, 0x138FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138FBCu;
label_138fbc:
    // 0x138fbc: 0xc04e490  jal         func_139240
    ctx->pc = 0x138FBCu;
    SET_GPR_U32(ctx, 31, 0x138FC4u);
    ctx->pc = 0x139240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139240u, 0x138FBCu, 0x138FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138FC4u;
label_138fc4:
    // 0x138fc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x138fc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x138fc8: 0x3e00008  jr          $ra
    ctx->pc = 0x138FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138FC8u;
        // 0x138fcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138FD0u;
}
