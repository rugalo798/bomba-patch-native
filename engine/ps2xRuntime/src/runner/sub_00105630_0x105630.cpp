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

// Function: sub_00105630
// Address: 0x105630 - 0x105670
void sub_00105630_0x105630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105630_0x105630");
#endif

    switch (ctx->pc) {
        case 0x105638u: goto label_105638;
        case 0x105640u: goto label_105640;
        case 0x105648u: goto label_105648;
        case 0x105650u: goto label_105650;
        case 0x105658u: goto label_105658;
        case 0x105660u: goto label_105660;
        case 0x105668u: goto label_105668;
        default: break;
    }

    ctx->pc = 0x105630u;

    // 0x105630: 0x2403006b  addiu       $v1, $zero, 0x6B
    ctx->pc = 0x105630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    // 0x105634: 0xc  syscall     0
    ctx->pc = 0x105634u;
    ctx->pc = 0x105638u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105638:
    // 0x105638: 0x3e00008  jr          $ra
    ctx->pc = 0x105638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105640u;
label_105640:
    // 0x105640: 0x2403006c  addiu       $v1, $zero, 0x6C
    ctx->pc = 0x105640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x105644: 0xc  syscall     0
    ctx->pc = 0x105644u;
    ctx->pc = 0x105648u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105648:
    // 0x105648: 0x3e00008  jr          $ra
    ctx->pc = 0x105648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105650u;
label_105650:
    // 0x105650: 0x2403006d  addiu       $v1, $zero, 0x6D
    ctx->pc = 0x105650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    // 0x105654: 0xc  syscall     0
    ctx->pc = 0x105654u;
    ctx->pc = 0x105658u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105658:
    // 0x105658: 0x3e00008  jr          $ra
    ctx->pc = 0x105658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105660u;
label_105660:
    // 0x105660: 0x2403006e  addiu       $v1, $zero, 0x6E
    ctx->pc = 0x105660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x105664: 0xc  syscall     0
    ctx->pc = 0x105664u;
    ctx->pc = 0x105668u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105668:
    // 0x105668: 0x3e00008  jr          $ra
    ctx->pc = 0x105668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105670u;
}
