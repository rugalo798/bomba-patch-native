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

// Function: sub_00105180
// Address: 0x105180 - 0x1051a0
void sub_00105180_0x105180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105180_0x105180");
#endif

    switch (ctx->pc) {
        case 0x105188u: goto label_105188;
        case 0x105190u: goto label_105190;
        case 0x105198u: goto label_105198;
        default: break;
    }

    ctx->pc = 0x105180u;

    // 0x105180: 0x24030022  addiu       $v1, $zero, 0x22
    ctx->pc = 0x105180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x105184: 0xc  syscall     0
    ctx->pc = 0x105184u;
    ctx->pc = 0x105188u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105188:
    // 0x105188: 0x3e00008  jr          $ra
    ctx->pc = 0x105188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105190u;
label_105190:
    // 0x105190: 0x24030023  addiu       $v1, $zero, 0x23
    ctx->pc = 0x105190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x105194: 0xc  syscall     0
    ctx->pc = 0x105194u;
    ctx->pc = 0x105198u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105198:
    // 0x105198: 0x3e00008  jr          $ra
    ctx->pc = 0x105198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1051A0u;
}
