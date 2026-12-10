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

// Function: sub_00105770
// Address: 0x105770 - 0x105790
void sub_00105770_0x105770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105770_0x105770");
#endif

    switch (ctx->pc) {
        case 0x105778u: goto label_105778;
        case 0x105780u: goto label_105780;
        case 0x105788u: goto label_105788;
        default: break;
    }

    ctx->pc = 0x105770u;

    // 0x105770: 0x2403007a  addiu       $v1, $zero, 0x7A
    ctx->pc = 0x105770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    // 0x105774: 0xc  syscall     0
    ctx->pc = 0x105774u;
    ctx->pc = 0x105778u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105778:
    // 0x105778: 0x3e00008  jr          $ra
    ctx->pc = 0x105778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105780u;
label_105780:
    // 0x105780: 0x2403007b  addiu       $v1, $zero, 0x7B
    ctx->pc = 0x105780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
    // 0x105784: 0xc  syscall     0
    ctx->pc = 0x105784u;
    ctx->pc = 0x105788u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105788:
    // 0x105788: 0x3e00008  jr          $ra
    ctx->pc = 0x105788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105790u;
}
