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

// Function: sub_00104FB0
// Address: 0x104fb0 - 0x105010
void sub_00104FB0_0x104fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00104FB0_0x104fb0");
#endif

    switch (ctx->pc) {
        case 0x104fb8u: goto label_104fb8;
        case 0x104fc0u: goto label_104fc0;
        case 0x104fc8u: goto label_104fc8;
        case 0x104fd0u: goto label_104fd0;
        case 0x104fd8u: goto label_104fd8;
        case 0x104fe0u: goto label_104fe0;
        case 0x104fe8u: goto label_104fe8;
        case 0x104ff0u: goto label_104ff0;
        case 0x104ff8u: goto label_104ff8;
        case 0x105000u: goto label_105000;
        case 0x105008u: goto label_105008;
        default: break;
    }

    ctx->pc = 0x104fb0u;

    // 0x104fb0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x104fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x104fb4: 0xc  syscall     0
    ctx->pc = 0x104fb4u;
    ctx->pc = 0x104FB8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_104fb8:
    // 0x104fb8: 0x3e00008  jr          $ra
    ctx->pc = 0x104FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104FC0u;
label_104fc0:
    // 0x104fc0: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x104fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x104fc4: 0xc  syscall     0
    ctx->pc = 0x104fc4u;
    ctx->pc = 0x104FC8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_104fc8:
    // 0x104fc8: 0x3e00008  jr          $ra
    ctx->pc = 0x104FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104FD0u;
label_104fd0:
    // 0x104fd0: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x104fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x104fd4: 0xc  syscall     0
    ctx->pc = 0x104fd4u;
    ctx->pc = 0x104FD8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_104fd8:
    // 0x104fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x104FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104FE0u;
label_104fe0:
    // 0x104fe0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x104fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x104fe4: 0xc  syscall     0
    ctx->pc = 0x104fe4u;
    ctx->pc = 0x104FE8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_104fe8:
    // 0x104fe8: 0x3e00008  jr          $ra
    ctx->pc = 0x104FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104FF0u;
label_104ff0:
    // 0x104ff0: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x104ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x104ff4: 0xc  syscall     0
    ctx->pc = 0x104ff4u;
    ctx->pc = 0x104FF8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_104ff8:
    // 0x104ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x104FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105000u;
label_105000:
    // 0x105000: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x105000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x105004: 0xc  syscall     0
    ctx->pc = 0x105004u;
    ctx->pc = 0x105008u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105008:
    // 0x105008: 0x3e00008  jr          $ra
    ctx->pc = 0x105008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105010u;
}
