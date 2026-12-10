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

// Function: sub_00105410
// Address: 0x105410 - 0x1055e0
void sub_00105410_0x105410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105410_0x105410");
#endif

    switch (ctx->pc) {
        case 0x105418u: goto label_105418;
        case 0x105420u: goto label_105420;
        case 0x105428u: goto label_105428;
        case 0x105430u: goto label_105430;
        case 0x105438u: goto label_105438;
        case 0x105440u: goto label_105440;
        case 0x105448u: goto label_105448;
        case 0x105450u: goto label_105450;
        case 0x105458u: goto label_105458;
        case 0x105460u: goto label_105460;
        case 0x105468u: goto label_105468;
        case 0x105470u: goto label_105470;
        case 0x105478u: goto label_105478;
        case 0x105480u: goto label_105480;
        case 0x105488u: goto label_105488;
        case 0x105490u: goto label_105490;
        case 0x105498u: goto label_105498;
        case 0x1054a0u: goto label_1054a0;
        case 0x1054a8u: goto label_1054a8;
        case 0x1054b0u: goto label_1054b0;
        case 0x1054b8u: goto label_1054b8;
        case 0x1054c0u: goto label_1054c0;
        case 0x1054c8u: goto label_1054c8;
        case 0x1054d0u: goto label_1054d0;
        case 0x1054d8u: goto label_1054d8;
        case 0x1054e0u: goto label_1054e0;
        case 0x1054e8u: goto label_1054e8;
        case 0x1054f0u: goto label_1054f0;
        case 0x1054f8u: goto label_1054f8;
        case 0x105500u: goto label_105500;
        case 0x105508u: goto label_105508;
        case 0x105510u: goto label_105510;
        case 0x105518u: goto label_105518;
        case 0x105520u: goto label_105520;
        case 0x105528u: goto label_105528;
        case 0x105530u: goto label_105530;
        case 0x105538u: goto label_105538;
        case 0x105540u: goto label_105540;
        case 0x105548u: goto label_105548;
        case 0x105550u: goto label_105550;
        case 0x105558u: goto label_105558;
        case 0x105560u: goto label_105560;
        case 0x105568u: goto label_105568;
        case 0x105570u: goto label_105570;
        case 0x105578u: goto label_105578;
        case 0x105580u: goto label_105580;
        case 0x105588u: goto label_105588;
        case 0x105590u: goto label_105590;
        case 0x105598u: goto label_105598;
        case 0x1055a0u: goto label_1055a0;
        case 0x1055a8u: goto label_1055a8;
        case 0x1055b0u: goto label_1055b0;
        case 0x1055b8u: goto label_1055b8;
        case 0x1055c0u: goto label_1055c0;
        case 0x1055c8u: goto label_1055c8;
        case 0x1055d0u: goto label_1055d0;
        case 0x1055d8u: goto label_1055d8;
        default: break;
    }

    ctx->pc = 0x105410u;

    // 0x105410: 0x2403004b  addiu       $v1, $zero, 0x4B
    ctx->pc = 0x105410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x105414: 0xc  syscall     0
    ctx->pc = 0x105414u;
    ctx->pc = 0x105418u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105418:
    // 0x105418: 0x3e00008  jr          $ra
    ctx->pc = 0x105418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105420u;
label_105420:
    // 0x105420: 0x2403004c  addiu       $v1, $zero, 0x4C
    ctx->pc = 0x105420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x105424: 0xc  syscall     0
    ctx->pc = 0x105424u;
    ctx->pc = 0x105428u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105428:
    // 0x105428: 0x3e00008  jr          $ra
    ctx->pc = 0x105428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105430u;
label_105430:
    // 0x105430: 0x2403004d  addiu       $v1, $zero, 0x4D
    ctx->pc = 0x105430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x105434: 0xc  syscall     0
    ctx->pc = 0x105434u;
    ctx->pc = 0x105438u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105438:
    // 0x105438: 0x3e00008  jr          $ra
    ctx->pc = 0x105438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105440u;
label_105440:
    // 0x105440: 0x2403004e  addiu       $v1, $zero, 0x4E
    ctx->pc = 0x105440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x105444: 0xc  syscall     0
    ctx->pc = 0x105444u;
    ctx->pc = 0x105448u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105448:
    // 0x105448: 0x3e00008  jr          $ra
    ctx->pc = 0x105448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105450u;
label_105450:
    // 0x105450: 0x2403004f  addiu       $v1, $zero, 0x4F
    ctx->pc = 0x105450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x105454: 0xc  syscall     0
    ctx->pc = 0x105454u;
    ctx->pc = 0x105458u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105458:
    // 0x105458: 0x3e00008  jr          $ra
    ctx->pc = 0x105458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105460u;
label_105460:
    // 0x105460: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x105460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x105464: 0xc  syscall     0
    ctx->pc = 0x105464u;
    ctx->pc = 0x105468u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105468:
    // 0x105468: 0x3e00008  jr          $ra
    ctx->pc = 0x105468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105470u;
label_105470:
    // 0x105470: 0x24030051  addiu       $v1, $zero, 0x51
    ctx->pc = 0x105470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x105474: 0xc  syscall     0
    ctx->pc = 0x105474u;
    ctx->pc = 0x105478u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105478:
    // 0x105478: 0x3e00008  jr          $ra
    ctx->pc = 0x105478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105480u;
label_105480:
    // 0x105480: 0x24030052  addiu       $v1, $zero, 0x52
    ctx->pc = 0x105480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x105484: 0xc  syscall     0
    ctx->pc = 0x105484u;
    ctx->pc = 0x105488u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105488:
    // 0x105488: 0x3e00008  jr          $ra
    ctx->pc = 0x105488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105490u;
label_105490:
    // 0x105490: 0x2403ffad  addiu       $v1, $zero, -0x53
    ctx->pc = 0x105490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967213));
    // 0x105494: 0xc  syscall     0
    ctx->pc = 0x105494u;
    ctx->pc = 0x105498u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105498:
    // 0x105498: 0x3e00008  jr          $ra
    ctx->pc = 0x105498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1054A0u;
label_1054a0:
    // 0x1054a0: 0x24030054  addiu       $v1, $zero, 0x54
    ctx->pc = 0x1054a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x1054a4: 0xc  syscall     0
    ctx->pc = 0x1054a4u;
    ctx->pc = 0x1054A8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1054a8:
    // 0x1054a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1054A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1054A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1054B0u;
label_1054b0:
    // 0x1054b0: 0x2403ffab  addiu       $v1, $zero, -0x55
    ctx->pc = 0x1054b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967211));
    // 0x1054b4: 0xc  syscall     0
    ctx->pc = 0x1054b4u;
    ctx->pc = 0x1054B8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1054b8:
    // 0x1054b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1054B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1054B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1054C0u;
label_1054c0:
    // 0x1054c0: 0x24030056  addiu       $v1, $zero, 0x56
    ctx->pc = 0x1054c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x1054c4: 0xc  syscall     0
    ctx->pc = 0x1054c4u;
    ctx->pc = 0x1054C8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1054c8:
    // 0x1054c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1054C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1054C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1054D0u;
label_1054d0:
    // 0x1054d0: 0x24030057  addiu       $v1, $zero, 0x57
    ctx->pc = 0x1054d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x1054d4: 0xc  syscall     0
    ctx->pc = 0x1054d4u;
    ctx->pc = 0x1054D8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1054d8:
    // 0x1054d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1054D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1054D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1054E0u;
label_1054e0:
    // 0x1054e0: 0x2403ffa8  addiu       $v1, $zero, -0x58
    ctx->pc = 0x1054e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967208));
    // 0x1054e4: 0xc  syscall     0
    ctx->pc = 0x1054e4u;
    ctx->pc = 0x1054E8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1054e8:
    // 0x1054e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1054E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1054E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1054F0u;
label_1054f0:
    // 0x1054f0: 0x24030059  addiu       $v1, $zero, 0x59
    ctx->pc = 0x1054f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x1054f4: 0xc  syscall     0
    ctx->pc = 0x1054f4u;
    ctx->pc = 0x1054F8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1054f8:
    // 0x1054f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1054F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1054F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105500u;
label_105500:
    // 0x105500: 0x2403ffa6  addiu       $v1, $zero, -0x5A
    ctx->pc = 0x105500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967206));
    // 0x105504: 0xc  syscall     0
    ctx->pc = 0x105504u;
    ctx->pc = 0x105508u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105508:
    // 0x105508: 0x3e00008  jr          $ra
    ctx->pc = 0x105508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105510u;
label_105510:
    // 0x105510: 0x2403005b  addiu       $v1, $zero, 0x5B
    ctx->pc = 0x105510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x105514: 0xc  syscall     0
    ctx->pc = 0x105514u;
    ctx->pc = 0x105518u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105518:
    // 0x105518: 0x3e00008  jr          $ra
    ctx->pc = 0x105518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105520u;
label_105520:
    // 0x105520: 0x2403005c  addiu       $v1, $zero, 0x5C
    ctx->pc = 0x105520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x105524: 0xc  syscall     0
    ctx->pc = 0x105524u;
    ctx->pc = 0x105528u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105528:
    // 0x105528: 0x3e00008  jr          $ra
    ctx->pc = 0x105528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105530u;
label_105530:
    // 0x105530: 0x2403ffa4  addiu       $v1, $zero, -0x5C
    ctx->pc = 0x105530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967204));
    // 0x105534: 0xc  syscall     0
    ctx->pc = 0x105534u;
    ctx->pc = 0x105538u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105538:
    // 0x105538: 0x3e00008  jr          $ra
    ctx->pc = 0x105538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105540u;
label_105540:
    // 0x105540: 0x2403005d  addiu       $v1, $zero, 0x5D
    ctx->pc = 0x105540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    // 0x105544: 0xc  syscall     0
    ctx->pc = 0x105544u;
    ctx->pc = 0x105548u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105548:
    // 0x105548: 0x3e00008  jr          $ra
    ctx->pc = 0x105548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105550u;
label_105550:
    // 0x105550: 0x2403ffa3  addiu       $v1, $zero, -0x5D
    ctx->pc = 0x105550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967203));
    // 0x105554: 0xc  syscall     0
    ctx->pc = 0x105554u;
    ctx->pc = 0x105558u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105558:
    // 0x105558: 0x3e00008  jr          $ra
    ctx->pc = 0x105558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105560u;
label_105560:
    // 0x105560: 0x2403005e  addiu       $v1, $zero, 0x5E
    ctx->pc = 0x105560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    // 0x105564: 0xc  syscall     0
    ctx->pc = 0x105564u;
    ctx->pc = 0x105568u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105568:
    // 0x105568: 0x3e00008  jr          $ra
    ctx->pc = 0x105568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105570u;
label_105570:
    // 0x105570: 0x2403ffa2  addiu       $v1, $zero, -0x5E
    ctx->pc = 0x105570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967202));
    // 0x105574: 0xc  syscall     0
    ctx->pc = 0x105574u;
    ctx->pc = 0x105578u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105578:
    // 0x105578: 0x3e00008  jr          $ra
    ctx->pc = 0x105578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105580u;
label_105580:
    // 0x105580: 0x2403005f  addiu       $v1, $zero, 0x5F
    ctx->pc = 0x105580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x105584: 0xc  syscall     0
    ctx->pc = 0x105584u;
    ctx->pc = 0x105588u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105588:
    // 0x105588: 0x3e00008  jr          $ra
    ctx->pc = 0x105588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105590u;
label_105590:
    // 0x105590: 0x2403ffa1  addiu       $v1, $zero, -0x5F
    ctx->pc = 0x105590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967201));
    // 0x105594: 0xc  syscall     0
    ctx->pc = 0x105594u;
    ctx->pc = 0x105598u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105598:
    // 0x105598: 0x3e00008  jr          $ra
    ctx->pc = 0x105598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1055A0u;
label_1055a0:
    // 0x1055a0: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x1055a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1055a4: 0xc  syscall     0
    ctx->pc = 0x1055a4u;
    ctx->pc = 0x1055A8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1055a8:
    // 0x1055a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1055A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1055A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1055B0u;
label_1055b0:
    // 0x1055b0: 0x24030061  addiu       $v1, $zero, 0x61
    ctx->pc = 0x1055b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x1055b4: 0xc  syscall     0
    ctx->pc = 0x1055b4u;
    ctx->pc = 0x1055B8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1055b8:
    // 0x1055b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1055B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1055B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1055C0u;
label_1055c0:
    // 0x1055c0: 0x24030062  addiu       $v1, $zero, 0x62
    ctx->pc = 0x1055c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x1055c4: 0xc  syscall     0
    ctx->pc = 0x1055c4u;
    ctx->pc = 0x1055C8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1055c8:
    // 0x1055c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1055C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1055C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1055D0u;
label_1055d0:
    // 0x1055d0: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x1055d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1055d4: 0xc  syscall     0
    ctx->pc = 0x1055d4u;
    ctx->pc = 0x1055D8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1055d8:
    // 0x1055d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1055D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1055D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1055E0u;
}
