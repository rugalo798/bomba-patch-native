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

// Function: sub_001051B0
// Address: 0x1051b0 - 0x1051f0
void sub_001051B0_0x1051b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001051B0_0x1051b0");
#endif

    switch (ctx->pc) {
        case 0x1051b8u: goto label_1051b8;
        case 0x1051c0u: goto label_1051c0;
        case 0x1051c8u: goto label_1051c8;
        case 0x1051d0u: goto label_1051d0;
        case 0x1051d8u: goto label_1051d8;
        case 0x1051e0u: goto label_1051e0;
        case 0x1051e8u: goto label_1051e8;
        default: break;
    }

    ctx->pc = 0x1051b0u;

    // 0x1051b0: 0x24030025  addiu       $v1, $zero, 0x25
    ctx->pc = 0x1051b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x1051b4: 0xc  syscall     0
    ctx->pc = 0x1051b4u;
    ctx->pc = 0x1051B8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1051b8:
    // 0x1051b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1051B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1051B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1051C0u;
label_1051c0:
    // 0x1051c0: 0x2403ffda  addiu       $v1, $zero, -0x26
    ctx->pc = 0x1051c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967258));
    // 0x1051c4: 0xc  syscall     0
    ctx->pc = 0x1051c4u;
    ctx->pc = 0x1051C8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1051c8:
    // 0x1051c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1051C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1051C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1051D0u;
label_1051d0:
    // 0x1051d0: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x1051d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1051d4: 0xc  syscall     0
    ctx->pc = 0x1051d4u;
    ctx->pc = 0x1051D8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1051d8:
    // 0x1051d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1051D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1051D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1051E0u;
label_1051e0:
    // 0x1051e0: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x1051e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1051e4: 0xc  syscall     0
    ctx->pc = 0x1051e4u;
    ctx->pc = 0x1051E8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1051e8:
    // 0x1051e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1051E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1051E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1051F0u;
}
