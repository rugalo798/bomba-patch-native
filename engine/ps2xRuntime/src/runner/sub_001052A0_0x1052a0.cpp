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

// Function: sub_001052A0
// Address: 0x1052a0 - 0x1052d0
void sub_001052A0_0x1052a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001052A0_0x1052a0");
#endif

    switch (ctx->pc) {
        case 0x1052a8u: goto label_1052a8;
        case 0x1052b0u: goto label_1052b0;
        case 0x1052b8u: goto label_1052b8;
        case 0x1052c0u: goto label_1052c0;
        case 0x1052c8u: goto label_1052c8;
        default: break;
    }

    ctx->pc = 0x1052a0u;

    // 0x1052a0: 0x2403ffcc  addiu       $v1, $zero, -0x34
    ctx->pc = 0x1052a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967244));
    // 0x1052a4: 0xc  syscall     0
    ctx->pc = 0x1052a4u;
    ctx->pc = 0x1052A8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1052a8:
    // 0x1052a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1052A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1052A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1052B0u;
label_1052b0:
    // 0x1052b0: 0x24030035  addiu       $v1, $zero, 0x35
    ctx->pc = 0x1052b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x1052b4: 0xc  syscall     0
    ctx->pc = 0x1052b4u;
    ctx->pc = 0x1052B8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1052b8:
    // 0x1052b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1052B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1052B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1052C0u;
label_1052c0:
    // 0x1052c0: 0x2403ffca  addiu       $v1, $zero, -0x36
    ctx->pc = 0x1052c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967242));
    // 0x1052c4: 0xc  syscall     0
    ctx->pc = 0x1052c4u;
    ctx->pc = 0x1052C8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1052c8:
    // 0x1052c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1052C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1052C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1052D0u;
}
