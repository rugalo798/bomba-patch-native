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

// Function: sub_00105370
// Address: 0x105370 - 0x105380
void sub_00105370_0x105370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105370_0x105370");
#endif

    switch (ctx->pc) {
        case 0x105378u: goto label_105378;
        default: break;
    }

    ctx->pc = 0x105370u;

    // 0x105370: 0x24030041  addiu       $v1, $zero, 0x41
    ctx->pc = 0x105370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x105374: 0xc  syscall     0
    ctx->pc = 0x105374u;
    ctx->pc = 0x105378u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105378:
    // 0x105378: 0x3e00008  jr          $ra
    ctx->pc = 0x105378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105380u;
}
