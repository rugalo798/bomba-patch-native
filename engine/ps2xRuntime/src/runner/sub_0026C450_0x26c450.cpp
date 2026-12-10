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

// Function: sub_0026C450
// Address: 0x26c450 - 0x26c460
void sub_0026C450_0x26c450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026C450_0x26c450");
#endif

    ctx->pc = 0x26c450u;

    // 0x26c450: 0x3e00008  jr          $ra
    ctx->pc = 0x26C450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26C454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C450u;
        // 0x26c454: 0x90820001  lbu         $v0, 0x1($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C458u;
    // 0x26c458: 0x0  nop
    ctx->pc = 0x26c458u;
    // NOP
    // 0x26c45c: 0x0  nop
    ctx->pc = 0x26c45cu;
    // NOP
    ctx->pc = 0x26c460u;
}
