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

// Function: sub_00105070
// Address: 0x105070 - 0x105090
void sub_00105070_0x105070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105070_0x105070");
#endif

    switch (ctx->pc) {
        case 0x105078u: goto label_105078;
        case 0x105080u: goto label_105080;
        case 0x105088u: goto label_105088;
        default: break;
    }

    ctx->pc = 0x105070u;

    // 0x105070: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x105070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x105074: 0xc  syscall     0
    ctx->pc = 0x105074u;
    ctx->pc = 0x105078u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105078:
    // 0x105078: 0x3e00008  jr          $ra
    ctx->pc = 0x105078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105080u;
label_105080:
    // 0x105080: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x105080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x105084: 0xc  syscall     0
    ctx->pc = 0x105084u;
    ctx->pc = 0x105088u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105088:
    // 0x105088: 0x3e00008  jr          $ra
    ctx->pc = 0x105088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105090u;
}
