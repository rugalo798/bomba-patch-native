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

// Function: sub_00105700
// Address: 0x105700 - 0x105720
void sub_00105700_0x105700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105700_0x105700");
#endif

    switch (ctx->pc) {
        case 0x105708u: goto label_105708;
        case 0x105710u: goto label_105710;
        case 0x105718u: goto label_105718;
        default: break;
    }

    ctx->pc = 0x105700u;

    // 0x105700: 0x24030076  addiu       $v1, $zero, 0x76
    ctx->pc = 0x105700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    // 0x105704: 0xc  syscall     0
    ctx->pc = 0x105704u;
    ctx->pc = 0x105708u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105708:
    // 0x105708: 0x3e00008  jr          $ra
    ctx->pc = 0x105708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105710u;
label_105710:
    // 0x105710: 0x2403ff8a  addiu       $v1, $zero, -0x76
    ctx->pc = 0x105710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967178));
    // 0x105714: 0xc  syscall     0
    ctx->pc = 0x105714u;
    ctx->pc = 0x105718u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105718:
    // 0x105718: 0x3e00008  jr          $ra
    ctx->pc = 0x105718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105720u;
}
