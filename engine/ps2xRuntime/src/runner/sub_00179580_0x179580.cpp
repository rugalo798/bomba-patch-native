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

// Function: sub_00179580
// Address: 0x179580 - 0x179590
void sub_00179580_0x179580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00179580_0x179580");
#endif

    ctx->pc = 0x179580u;

    // 0x179580: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x179580u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x179584: 0x3e00008  jr          $ra
    ctx->pc = 0x179584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179584u;
        // 0x179588: 0xac641094  sw          $a0, 0x1094($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4244), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17958Cu;
    // 0x17958c: 0x0  nop
    ctx->pc = 0x17958cu;
    // NOP
    ctx->pc = 0x179590u;
}
