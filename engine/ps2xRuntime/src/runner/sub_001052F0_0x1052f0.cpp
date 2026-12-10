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

// Function: sub_001052F0
// Address: 0x1052f0 - 0x105340
void sub_001052F0_0x1052f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001052F0_0x1052f0");
#endif

    switch (ctx->pc) {
        case 0x1052f8u: goto label_1052f8;
        case 0x105300u: goto label_105300;
        case 0x105308u: goto label_105308;
        case 0x105310u: goto label_105310;
        case 0x105318u: goto label_105318;
        case 0x105320u: goto label_105320;
        case 0x105328u: goto label_105328;
        case 0x105330u: goto label_105330;
        case 0x105338u: goto label_105338;
        default: break;
    }

    ctx->pc = 0x1052f0u;

    // 0x1052f0: 0x24030039  addiu       $v1, $zero, 0x39
    ctx->pc = 0x1052f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x1052f4: 0xc  syscall     0
    ctx->pc = 0x1052f4u;
    ctx->pc = 0x1052F8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1052f8:
    // 0x1052f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1052F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1052F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105300u;
label_105300:
    // 0x105300: 0x2403ffc6  addiu       $v1, $zero, -0x3A
    ctx->pc = 0x105300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967238));
    // 0x105304: 0xc  syscall     0
    ctx->pc = 0x105304u;
    ctx->pc = 0x105308u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105308:
    // 0x105308: 0x3e00008  jr          $ra
    ctx->pc = 0x105308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105310u;
label_105310:
    // 0x105310: 0x2403003b  addiu       $v1, $zero, 0x3B
    ctx->pc = 0x105310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x105314: 0xc  syscall     0
    ctx->pc = 0x105314u;
    ctx->pc = 0x105318u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105318:
    // 0x105318: 0x3e00008  jr          $ra
    ctx->pc = 0x105318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105320u;
label_105320:
    // 0x105320: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x105320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x105324: 0xc  syscall     0
    ctx->pc = 0x105324u;
    ctx->pc = 0x105328u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105328:
    // 0x105328: 0x3e00008  jr          $ra
    ctx->pc = 0x105328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105330u;
label_105330:
    // 0x105330: 0x2403003d  addiu       $v1, $zero, 0x3D
    ctx->pc = 0x105330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x105334: 0xc  syscall     0
    ctx->pc = 0x105334u;
    ctx->pc = 0x105338u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105338:
    // 0x105338: 0x3e00008  jr          $ra
    ctx->pc = 0x105338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105340u;
}
