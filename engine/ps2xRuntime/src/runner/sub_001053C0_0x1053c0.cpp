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

// Function: sub_001053C0
// Address: 0x1053c0 - 0x105400
void sub_001053C0_0x1053c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001053C0_0x1053c0");
#endif

    switch (ctx->pc) {
        case 0x1053c8u: goto label_1053c8;
        case 0x1053d0u: goto label_1053d0;
        case 0x1053d8u: goto label_1053d8;
        case 0x1053e0u: goto label_1053e0;
        case 0x1053e8u: goto label_1053e8;
        case 0x1053f0u: goto label_1053f0;
        case 0x1053f8u: goto label_1053f8;
        default: break;
    }

    ctx->pc = 0x1053c0u;

    // 0x1053c0: 0x2403ffba  addiu       $v1, $zero, -0x46
    ctx->pc = 0x1053c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967226));
    // 0x1053c4: 0xc  syscall     0
    ctx->pc = 0x1053c4u;
    ctx->pc = 0x1053C8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1053c8:
    // 0x1053c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1053C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1053C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1053D0u;
label_1053d0:
    // 0x1053d0: 0x24030047  addiu       $v1, $zero, 0x47
    ctx->pc = 0x1053d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x1053d4: 0xc  syscall     0
    ctx->pc = 0x1053d4u;
    ctx->pc = 0x1053D8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1053d8:
    // 0x1053d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1053D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1053D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1053E0u;
label_1053e0:
    // 0x1053e0: 0x2403ffb8  addiu       $v1, $zero, -0x48
    ctx->pc = 0x1053e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967224));
    // 0x1053e4: 0xc  syscall     0
    ctx->pc = 0x1053e4u;
    ctx->pc = 0x1053E8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1053e8:
    // 0x1053e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1053E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1053E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1053F0u;
label_1053f0:
    // 0x1053f0: 0x24030049  addiu       $v1, $zero, 0x49
    ctx->pc = 0x1053f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x1053f4: 0xc  syscall     0
    ctx->pc = 0x1053f4u;
    ctx->pc = 0x1053F8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1053f8:
    // 0x1053f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1053F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1053F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105400u;
}
