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

// Function: sub_001051F0
// Address: 0x1051f0 - 0x105210
void sub_001051F0_0x1051f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001051F0_0x1051f0");
#endif

    switch (ctx->pc) {
        case 0x1051f8u: goto label_1051f8;
        case 0x105200u: goto label_105200;
        case 0x105208u: goto label_105208;
        default: break;
    }

    ctx->pc = 0x1051f0u;

    // 0x1051f0: 0x24030029  addiu       $v1, $zero, 0x29
    ctx->pc = 0x1051f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x1051f4: 0xc  syscall     0
    ctx->pc = 0x1051f4u;
    ctx->pc = 0x1051F8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1051f8:
    // 0x1051f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1051F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1051F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105200u;
label_105200:
    // 0x105200: 0x2403ffd6  addiu       $v1, $zero, -0x2A
    ctx->pc = 0x105200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967254));
    // 0x105204: 0xc  syscall     0
    ctx->pc = 0x105204u;
    ctx->pc = 0x105208u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105208:
    // 0x105208: 0x3e00008  jr          $ra
    ctx->pc = 0x105208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105210u;
}
