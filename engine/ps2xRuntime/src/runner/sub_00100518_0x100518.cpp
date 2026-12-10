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

// Function: sub_00100518
// Address: 0x100518 - 0x100528
void sub_00100518_0x100518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00100518_0x100518");
#endif

    switch (ctx->pc) {
        case 0x100520u: goto label_100520;
        default: break;
    }

    ctx->pc = 0x100518u;

    // 0x100518: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x100518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x10051c: 0xc  syscall     0
    ctx->pc = 0x10051cu;
    ctx->pc = 0x100520u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_100520:
    // 0x100520: 0x3e00008  jr          $ra
    ctx->pc = 0x100520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x100520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x100528u;
}
