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

// Function: sub_00105130
// Address: 0x105130 - 0x105160
void sub_00105130_0x105130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105130_0x105130");
#endif

    switch (ctx->pc) {
        case 0x105138u: goto label_105138;
        case 0x105140u: goto label_105140;
        case 0x105148u: goto label_105148;
        case 0x105150u: goto label_105150;
        case 0x105158u: goto label_105158;
        default: break;
    }

    ctx->pc = 0x105130u;

    // 0x105130: 0x2403ffe3  addiu       $v1, $zero, -0x1D
    ctx->pc = 0x105130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967267));
    // 0x105134: 0xc  syscall     0
    ctx->pc = 0x105134u;
    ctx->pc = 0x105138u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105138:
    // 0x105138: 0x3e00008  jr          $ra
    ctx->pc = 0x105138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105140u;
label_105140:
    // 0x105140: 0x2403ff02  addiu       $v1, $zero, -0xFE
    ctx->pc = 0x105140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967042));
    // 0x105144: 0xc  syscall     0
    ctx->pc = 0x105144u;
    ctx->pc = 0x105148u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105148:
    // 0x105148: 0x3e00008  jr          $ra
    ctx->pc = 0x105148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105150u;
label_105150:
    // 0x105150: 0x2403ff01  addiu       $v1, $zero, -0xFF
    ctx->pc = 0x105150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967041));
    // 0x105154: 0xc  syscall     0
    ctx->pc = 0x105154u;
    ctx->pc = 0x105158u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105158:
    // 0x105158: 0x3e00008  jr          $ra
    ctx->pc = 0x105158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105160u;
}
