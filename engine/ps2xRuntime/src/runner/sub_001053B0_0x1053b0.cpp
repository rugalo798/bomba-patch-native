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

// Function: sub_001053B0
// Address: 0x1053b0 - 0x1053c0
void sub_001053B0_0x1053b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001053B0_0x1053b0");
#endif

    switch (ctx->pc) {
        case 0x1053b8u: goto label_1053b8;
        default: break;
    }

    ctx->pc = 0x1053b0u;

    // 0x1053b0: 0x24030045  addiu       $v1, $zero, 0x45
    ctx->pc = 0x1053b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x1053b4: 0xc  syscall     0
    ctx->pc = 0x1053b4u;
    ctx->pc = 0x1053B8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_1053b8:
    // 0x1053b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1053B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1053B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1053C0u;
}
