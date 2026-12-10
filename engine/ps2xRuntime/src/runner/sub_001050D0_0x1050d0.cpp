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

// Function: sub_001050D0
// Address: 0x1050d0 - 0x105100
void sub_001050D0_0x1050d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001050D0_0x1050d0");
#endif

    switch (ctx->pc) {
        case 0x1050d8u: goto label_1050d8;
        case 0x1050e0u: goto label_1050e0;
        case 0x1050e8u: goto label_1050e8;
        case 0x1050f0u: goto label_1050f0;
        case 0x1050f8u: goto label_1050f8;
        default: break;
    }

    ctx->pc = 0x1050d0u;

    // 0x1050d0: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x1050d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1050d4: 0xc  syscall     0
    ctx->pc = 0x1050d4u;
    ctx->pc = 0x1050D8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1050d8:
    // 0x1050d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1050D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1050D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1050E0u;
label_1050e0:
    // 0x1050e0: 0x240300fc  addiu       $v1, $zero, 0xFC
    ctx->pc = 0x1050e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x1050e4: 0xc  syscall     0
    ctx->pc = 0x1050e4u;
    ctx->pc = 0x1050E8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1050e8:
    // 0x1050e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1050E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1050E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1050F0u;
label_1050f0:
    // 0x1050f0: 0x240300fd  addiu       $v1, $zero, 0xFD
    ctx->pc = 0x1050f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x1050f4: 0xc  syscall     0
    ctx->pc = 0x1050f4u;
    ctx->pc = 0x1050F8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1050f8:
    // 0x1050f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1050F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1050F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105100u;
}
