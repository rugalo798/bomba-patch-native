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

// Function: sub_0026C430
// Address: 0x26c430 - 0x26c440
void sub_0026C430_0x26c430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026C430_0x26c430");
#endif

    ctx->pc = 0x26c430u;

    // 0x26c430: 0x3e00008  jr          $ra
    ctx->pc = 0x26C430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26C434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C430u;
        // 0x26c434: 0x90820006  lbu         $v0, 0x6($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C438u;
    // 0x26c438: 0x0  nop
    ctx->pc = 0x26c438u;
    // NOP
    // 0x26c43c: 0x0  nop
    ctx->pc = 0x26c43cu;
    // NOP
    ctx->pc = 0x26c440u;
}
