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

// Function: sub_001055E0
// Address: 0x1055e0 - 0x105630
void sub_001055E0_0x1055e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001055E0_0x1055e0");
#endif

    switch (ctx->pc) {
        case 0x1055e8u: goto label_1055e8;
        case 0x1055f0u: goto label_1055f0;
        case 0x1055f8u: goto label_1055f8;
        case 0x105600u: goto label_105600;
        case 0x105608u: goto label_105608;
        case 0x105610u: goto label_105610;
        case 0x105618u: goto label_105618;
        case 0x105620u: goto label_105620;
        case 0x105628u: goto label_105628;
        default: break;
    }

    ctx->pc = 0x1055e0u;

    // 0x1055e0: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x1055e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1055e4: 0xc  syscall     0
    ctx->pc = 0x1055e4u;
    ctx->pc = 0x1055E8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1055e8:
    // 0x1055e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1055E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1055E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1055F0u;
label_1055f0:
    // 0x1055f0: 0x24030066  addiu       $v1, $zero, 0x66
    ctx->pc = 0x1055f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x1055f4: 0xc  syscall     0
    ctx->pc = 0x1055f4u;
    ctx->pc = 0x1055F8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1055f8:
    // 0x1055f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1055F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1055F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105600u;
label_105600:
    // 0x105600: 0x2403ff99  addiu       $v1, $zero, -0x67
    ctx->pc = 0x105600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967193));
    // 0x105604: 0xc  syscall     0
    ctx->pc = 0x105604u;
    ctx->pc = 0x105608u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105608:
    // 0x105608: 0x3e00008  jr          $ra
    ctx->pc = 0x105608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105610u;
label_105610:
    // 0x105610: 0x2403ff98  addiu       $v1, $zero, -0x68
    ctx->pc = 0x105610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967192));
    // 0x105614: 0xc  syscall     0
    ctx->pc = 0x105614u;
    ctx->pc = 0x105618u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105618:
    // 0x105618: 0x3e00008  jr          $ra
    ctx->pc = 0x105618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105620u;
label_105620:
    // 0x105620: 0x2403ff96  addiu       $v1, $zero, -0x6A
    ctx->pc = 0x105620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967190));
    // 0x105624: 0xc  syscall     0
    ctx->pc = 0x105624u;
    ctx->pc = 0x105628u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105628:
    // 0x105628: 0x3e00008  jr          $ra
    ctx->pc = 0x105628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105630u;
}
