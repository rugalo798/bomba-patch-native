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

// Function: sub_00105340
// Address: 0x105340 - 0x105360
void sub_00105340_0x105340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105340_0x105340");
#endif

    switch (ctx->pc) {
        case 0x105348u: goto label_105348;
        case 0x105350u: goto label_105350;
        case 0x105358u: goto label_105358;
        default: break;
    }

    ctx->pc = 0x105340u;

    // 0x105340: 0x2403003e  addiu       $v1, $zero, 0x3E
    ctx->pc = 0x105340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x105344: 0xc  syscall     0
    ctx->pc = 0x105344u;
    ctx->pc = 0x105348u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105348:
    // 0x105348: 0x3e00008  jr          $ra
    ctx->pc = 0x105348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105350u;
label_105350:
    // 0x105350: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x105350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x105354: 0xc  syscall     0
    ctx->pc = 0x105354u;
    ctx->pc = 0x105358u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105358:
    // 0x105358: 0x3e00008  jr          $ra
    ctx->pc = 0x105358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105360u;
}
