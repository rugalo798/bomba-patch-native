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

// Function: sub_001056D0
// Address: 0x1056d0 - 0x105700
void sub_001056D0_0x1056d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001056D0_0x1056d0");
#endif

    switch (ctx->pc) {
        case 0x1056d8u: goto label_1056d8;
        case 0x1056e0u: goto label_1056e0;
        case 0x1056e8u: goto label_1056e8;
        case 0x1056f0u: goto label_1056f0;
        case 0x1056f8u: goto label_1056f8;
        default: break;
    }

    ctx->pc = 0x1056d0u;

    // 0x1056d0: 0x24030073  addiu       $v1, $zero, 0x73
    ctx->pc = 0x1056d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x1056d4: 0xc  syscall     0
    ctx->pc = 0x1056d4u;
    ctx->pc = 0x1056D8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1056d8:
    // 0x1056d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1056D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1056D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1056E0u;
label_1056e0:
    // 0x1056e0: 0x24030074  addiu       $v1, $zero, 0x74
    ctx->pc = 0x1056e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x1056e4: 0xc  syscall     0
    ctx->pc = 0x1056e4u;
    ctx->pc = 0x1056E8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1056e8:
    // 0x1056e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1056E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1056E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1056F0u;
label_1056f0:
    // 0x1056f0: 0x24030075  addiu       $v1, $zero, 0x75
    ctx->pc = 0x1056f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x1056f4: 0xc  syscall     0
    ctx->pc = 0x1056f4u;
    ctx->pc = 0x1056F8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1056f8:
    // 0x1056f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1056F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1056F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105700u;
}
