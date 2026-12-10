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

// Function: sub_00105210
// Address: 0x105210 - 0x105250
void sub_00105210_0x105210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105210_0x105210");
#endif

    switch (ctx->pc) {
        case 0x105218u: goto label_105218;
        case 0x105220u: goto label_105220;
        case 0x105228u: goto label_105228;
        case 0x105230u: goto label_105230;
        case 0x105238u: goto label_105238;
        case 0x105240u: goto label_105240;
        case 0x105248u: goto label_105248;
        default: break;
    }

    ctx->pc = 0x105210u;

    // 0x105210: 0x2403002b  addiu       $v1, $zero, 0x2B
    ctx->pc = 0x105210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x105214: 0xc  syscall     0
    ctx->pc = 0x105214u;
    ctx->pc = 0x105218u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105218:
    // 0x105218: 0x3e00008  jr          $ra
    ctx->pc = 0x105218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105220u;
label_105220:
    // 0x105220: 0x2403ffd4  addiu       $v1, $zero, -0x2C
    ctx->pc = 0x105220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967252));
    // 0x105224: 0xc  syscall     0
    ctx->pc = 0x105224u;
    ctx->pc = 0x105228u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105228:
    // 0x105228: 0x3e00008  jr          $ra
    ctx->pc = 0x105228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105230u;
label_105230:
    // 0x105230: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x105230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x105234: 0xc  syscall     0
    ctx->pc = 0x105234u;
    ctx->pc = 0x105238u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105238:
    // 0x105238: 0x3e00008  jr          $ra
    ctx->pc = 0x105238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105240u;
label_105240:
    // 0x105240: 0x2403ffd2  addiu       $v1, $zero, -0x2E
    ctx->pc = 0x105240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967250));
    // 0x105244: 0xc  syscall     0
    ctx->pc = 0x105244u;
    ctx->pc = 0x105248u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105248:
    // 0x105248: 0x3e00008  jr          $ra
    ctx->pc = 0x105248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105250u;
}
