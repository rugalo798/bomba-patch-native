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

// Function: sub_001056A0
// Address: 0x1056a0 - 0x1056d0
void sub_001056A0_0x1056a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001056A0_0x1056a0");
#endif

    switch (ctx->pc) {
        case 0x1056a8u: goto label_1056a8;
        case 0x1056b0u: goto label_1056b0;
        case 0x1056b8u: goto label_1056b8;
        case 0x1056c0u: goto label_1056c0;
        case 0x1056c8u: goto label_1056c8;
        default: break;
    }

    ctx->pc = 0x1056a0u;

    // 0x1056a0: 0x24030071  addiu       $v1, $zero, 0x71
    ctx->pc = 0x1056a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x1056a4: 0xc  syscall     0
    ctx->pc = 0x1056a4u;
    ctx->pc = 0x1056A8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1056a8:
    // 0x1056a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1056A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1056A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1056B0u;
label_1056b0:
    // 0x1056b0: 0x2403ff8f  addiu       $v1, $zero, -0x71
    ctx->pc = 0x1056b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967183));
    // 0x1056b4: 0xc  syscall     0
    ctx->pc = 0x1056b4u;
    ctx->pc = 0x1056B8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1056b8:
    // 0x1056b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1056B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1056B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1056C0u;
label_1056c0:
    // 0x1056c0: 0x24030072  addiu       $v1, $zero, 0x72
    ctx->pc = 0x1056c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x1056c4: 0xc  syscall     0
    ctx->pc = 0x1056c4u;
    ctx->pc = 0x1056C8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1056c8:
    // 0x1056c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1056C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1056C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1056D0u;
}
