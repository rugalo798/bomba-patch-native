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

// Function: sub_00105020
// Address: 0x105020 - 0x105040
void sub_00105020_0x105020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105020_0x105020");
#endif

    switch (ctx->pc) {
        case 0x105028u: goto label_105028;
        case 0x105030u: goto label_105030;
        case 0x105038u: goto label_105038;
        default: break;
    }

    ctx->pc = 0x105020u;

    // 0x105020: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x105020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x105024: 0xc  syscall     0
    ctx->pc = 0x105024u;
    ctx->pc = 0x105028u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105028:
    // 0x105028: 0x3e00008  jr          $ra
    ctx->pc = 0x105028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105030u;
label_105030:
    // 0x105030: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x105030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x105034: 0xc  syscall     0
    ctx->pc = 0x105034u;
    ctx->pc = 0x105038u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105038:
    // 0x105038: 0x3e00008  jr          $ra
    ctx->pc = 0x105038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105040u;
}
