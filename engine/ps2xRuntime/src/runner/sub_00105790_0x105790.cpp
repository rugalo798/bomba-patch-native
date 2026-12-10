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

// Function: sub_00105790
// Address: 0x105790 - 0x1057c0
void sub_00105790_0x105790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105790_0x105790");
#endif

    switch (ctx->pc) {
        case 0x105798u: goto label_105798;
        case 0x1057a0u: goto label_1057a0;
        case 0x1057a8u: goto label_1057a8;
        case 0x1057b0u: goto label_1057b0;
        case 0x1057b8u: goto label_1057b8;
        default: break;
    }

    ctx->pc = 0x105790u;

    // 0x105790: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x105790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x105794: 0xc  syscall     0
    ctx->pc = 0x105794u;
    ctx->pc = 0x105798u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105798:
    // 0x105798: 0x3e00008  jr          $ra
    ctx->pc = 0x105798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1057A0u;
label_1057a0:
    // 0x1057a0: 0x2403007d  addiu       $v1, $zero, 0x7D
    ctx->pc = 0x1057a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x1057a4: 0xc  syscall     0
    ctx->pc = 0x1057a4u;
    ctx->pc = 0x1057A8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1057a8:
    // 0x1057a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1057A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1057A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1057B0u;
label_1057b0:
    // 0x1057b0: 0x2403007e  addiu       $v1, $zero, 0x7E
    ctx->pc = 0x1057b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
    // 0x1057b4: 0xc  syscall     0
    ctx->pc = 0x1057b4u;
    ctx->pc = 0x1057B8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1057b8:
    // 0x1057b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1057B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1057B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1057C0u;
}
