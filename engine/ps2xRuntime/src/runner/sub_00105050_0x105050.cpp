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

// Function: sub_00105050
// Address: 0x105050 - 0x105060
void sub_00105050_0x105050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105050_0x105050");
#endif

    switch (ctx->pc) {
        case 0x105058u: goto label_105058;
        default: break;
    }

    ctx->pc = 0x105050u;

    // 0x105050: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x105050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x105054: 0xc  syscall     0
    ctx->pc = 0x105054u;
    ctx->pc = 0x105058u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_105058:
    // 0x105058: 0x3e00008  jr          $ra
    ctx->pc = 0x105058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105060u;
}
